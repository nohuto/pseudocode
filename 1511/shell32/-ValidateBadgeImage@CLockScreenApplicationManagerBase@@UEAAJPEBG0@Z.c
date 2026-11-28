/*
 * XREFs of ?ValidateBadgeImage@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z @ 0x18052CAC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     WPP_SF_Sd @ 0x18023A438 (WPP_SF_Sd.c)
 *     WPP_SF_d @ 0x18032319C (WPP_SF_d.c)
 *     ?LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitmapSource@@PEAU_GUID@@PEAPEAUIWICBitmapFrameDecode@@@Z @ 0x18051CB2C (-LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitma.c)
 *     ?_ValidateBadgeMonochrome@CLockScreenApplicationManagerBase@@IEAAJK_NPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@@Z @ 0x18052EBA8 (-_ValidateBadgeMonochrome@CLockScreenApplicationManagerBase@@IEAAJK_NPEAUIWICImagingFactory@@PEA.c)
 *     ?_ValidateBadgeSize@CLockScreenApplicationManagerBase@@IEAAJKPEAUIWICBitmapSource@@@Z @ 0x18052ED20 (-_ValidateBadgeSize@CLockScreenApplicationManagerBase@@IEAAJKPEAUIWICBitmapSource@@@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::ValidateBadgeImage(
        CLockScreenApplicationManagerBase *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int Instance; // esi
  __int64 v4; // r8
  CLockScreenApplicationManagerBase *v5; // rcx
  CLockScreenApplicationManagerBase *v6; // rcx
  __int64 v7; // rcx
  unsigned __int16 v8; // dx
  LPVOID *ppv; // [rsp+20h] [rbp-30h]
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  struct IWICBitmapSource *v12; // [rsp+38h] [rbp-18h] BYREF
  struct IWICImagingFactory *v13; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v14; // [rsp+70h] [rbp+20h] BYREF
  char v15; // [rsp+88h] [rbp+38h] BYREF

  Instance = (*(__int64 (__fastcall **)(CLockScreenApplicationManagerBase *, const unsigned __int16 *, const unsigned __int16 *, LPVOID *, char *, unsigned int *))(*(_QWORD *)this + 32LL))(
               this,
               a2,
               a3,
               &pv,
               &v15,
               &v14);
  if ( Instance >= 0 )
  {
    Instance = CoCreateInstance(
                 &CLSID_WICImagingFactory2,
                 0LL,
                 1u,
                 &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                 (LPVOID *)&v13);
    if ( Instance < 0 )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
        WPP_SF_d(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          0x23u,
          (__int64)&WPP_bae17acb7b85d48d907430d9616e108d_Traceguids,
          Instance);
      goto LABEL_21;
    }
    Instance = LoadImageWithWIC(v13, (__int64)pv, v4, &v12, (__int64)ppv);
    if ( Instance < 0 )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
        WPP_SF_Sd(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          0x22u,
          (__int64)&WPP_bae17acb7b85d48d907430d9616e108d_Traceguids,
          (const wchar_t *)pv);
      goto LABEL_17;
    }
    Instance = CLockScreenApplicationManagerBase::_ValidateBadgeSize(v5, v14, v12);
    if ( Instance < 0 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) == 0 )
        goto LABEL_13;
      v8 = 33;
    }
    else
    {
      Instance = CLockScreenApplicationManagerBase::_ValidateBadgeMonochrome(v6, v14, v15 & 1, v13, v12);
      if ( Instance >= 0 )
        goto LABEL_13;
      v7 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) == 0 )
        goto LABEL_13;
      v8 = 32;
    }
    WPP_SF_Sd(*(_QWORD *)(v7 + 16), v8, (__int64)&WPP_bae17acb7b85d48d907430d9616e108d_Traceguids, (const wchar_t *)pv);
LABEL_13:
    ((void (__fastcall *)(struct IWICBitmapSource *))v12->lpVtbl->Release)(v12);
LABEL_17:
    ((void (__fastcall *)(struct IWICImagingFactory *))v13->lpVtbl->Release)(v13);
LABEL_21:
    CoTaskMemFree(pv);
  }
  return (unsigned int)Instance;
}
