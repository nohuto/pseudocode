/*
 * XREFs of ?ValidateBadgeImage@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z @ 0x1805935B0
 * Callers:
 *     <none>
 * Callees:
 *     CoTaskMemFree_0 @ 0x1801CE102 (CoTaskMemFree_0.c)
 *     CoCreateInstance_0 @ 0x1801CE202 (CoCreateInstance_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1802967A0 (WPP_SF_d.c)
 *     WPP_SF_Sd @ 0x1802A9290 (WPP_SF_Sd_ea_1802A9290.c)
 *     ?LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitmapSource@@PEAU_GUID@@PEAPEAUIWICBitmapFrameDecode@@@Z @ 0x180577100 (-LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitma.c)
 *     ?_ValidateBadgeMonochrome@CLockScreenApplicationManagerBase@@IEAAJK_NPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@@Z @ 0x180595578 (-_ValidateBadgeMonochrome@CLockScreenApplicationManagerBase@@IEAAJK_NPEAUIWICImagingFactory@@PEA.c)
 *     ?_ValidateBadgeSize@CLockScreenApplicationManagerBase@@IEAAJKPEAUIWICBitmapSource@@@Z @ 0x1805956C4 (-_ValidateBadgeSize@CLockScreenApplicationManagerBase@@IEAAJKPEAUIWICBitmapSource@@@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::ValidateBadgeImage(
        CLockScreenApplicationManagerBase *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int Instance_0; // ebx
  CLockScreenApplicationManagerBase *v4; // rcx
  CLockScreenApplicationManagerBase *v5; // rcx
  _QWORD *v6; // rcx
  USHORT v7; // dx
  struct IWICBitmapDecoder *ppv; // [rsp+20h] [rbp-40h]
  LPVOID *ppva; // [rsp+20h] [rbp-40h]
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  struct IWICBitmapSource *v12; // [rsp+48h] [rbp-18h] BYREF
  struct IWICImagingFactory *v13; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v14; // [rsp+70h] [rbp+10h] BYREF
  char v15; // [rsp+88h] [rbp+28h] BYREF

  Instance_0 = (*(__int64 (__fastcall **)(CLockScreenApplicationManagerBase *, const unsigned __int16 *, const unsigned __int16 *, LPVOID *, char *, unsigned int *))(*(_QWORD *)this + 32LL))(
                 this,
                 a2,
                 a3,
                 &pv,
                 &v15,
                 &v14);
  if ( Instance_0 >= 0 )
  {
    Instance_0 = CoCreateInstance_0(
                   &CLSID_WICImagingFactory2,
                   0LL,
                   1u,
                   &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                   (LPVOID *)&v13);
    if ( Instance_0 < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x23u,
          &WPP_212cddef1e4330d5a6dcd32139d407af_Traceguids,
          Instance_0);
      goto LABEL_21;
    }
    Instance_0 = LoadImageWithWIC(v13, (__int64)pv, 0, &v12, ppv);
    if ( Instance_0 < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      {
        LODWORD(ppva) = Instance_0;
        WPP_SF_Sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x22u,
          &WPP_212cddef1e4330d5a6dcd32139d407af_Traceguids,
          (const wchar_t *)pv,
          ppva);
      }
      goto LABEL_17;
    }
    Instance_0 = CLockScreenApplicationManagerBase::_ValidateBadgeSize(v4, v14, v12);
    if ( Instance_0 < 0 )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
        goto LABEL_13;
      v7 = 33;
    }
    else
    {
      Instance_0 = CLockScreenApplicationManagerBase::_ValidateBadgeMonochrome(v5, v14, v15 & 1, v13, v12);
      if ( Instance_0 >= 0 )
        goto LABEL_13;
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
        goto LABEL_13;
      v7 = 32;
    }
    LODWORD(ppva) = Instance_0;
    WPP_SF_Sd(v6[2], v7, &WPP_212cddef1e4330d5a6dcd32139d407af_Traceguids, (const wchar_t *)pv, ppva);
LABEL_13:
    ((void (__fastcall *)(struct IWICBitmapSource *))v12->lpVtbl->Release)(v12);
LABEL_17:
    ((void (__fastcall *)(struct IWICImagingFactory *))v13->lpVtbl->Release)(v13);
LABEL_21:
    CoTaskMemFree_0(pv);
  }
  return (unsigned int)Instance_0;
}
