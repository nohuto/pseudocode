/*
 * XREFs of ?ValidateBadgeImage@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z @ 0x1804C8FD0
 * Callers:
 *     <none>
 * Callees:
 *     CoCreateInstance_0 @ 0x1800FF074 (CoCreateInstance_0.c)
 *     CoTaskMemFree_0 @ 0x1800FF09E (CoTaskMemFree_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801DEF90 (WPP_SF_d.c)
 *     WPP_SF_Sd @ 0x1801EB218 (WPP_SF_Sd.c)
 *     ?LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitmapSource@@PEAU_GUID@@PEAPEAUIWICBitmapFrameDecode@@@Z @ 0x1804ABA8C (-LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitma.c)
 *     ?_ValidateBadgeMonochrome@CLockScreenApplicationManagerBase@@IEAAJK_NPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@@Z @ 0x1804CAF50 (-_ValidateBadgeMonochrome@CLockScreenApplicationManagerBase@@IEAAJK_NPEAUIWICImagingFactory@@PEA.c)
 *     ?_ValidateBadgeSize@CLockScreenApplicationManagerBase@@IEAAJKPEAUIWICBitmapSource@@@Z @ 0x1804CB098 (-_ValidateBadgeSize@CLockScreenApplicationManagerBase@@IEAAJKPEAUIWICBitmapSource@@@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::ValidateBadgeImage(
        CLockScreenApplicationManagerBase *this,
        const wchar_t *pszAppId,
        const wchar_t *pszFileName)
{
  int Instance_0; // ebx
  CLockScreenApplicationManagerBase *v4; // rcx
  CLockScreenApplicationManagerBase *v5; // rcx
  _QWORD *v6; // rcx
  USHORT v7; // dx
  IWICBitmapDecoder *ppv; // [rsp+20h] [rbp-40h]
  wchar_t *pszFullyQualifiedFilePath; // [rsp+40h] [rbp-20h] BYREF
  IWICBitmapSource *pBitmapSource; // [rsp+48h] [rbp-18h] BYREF
  IWICImagingFactory *pImagingFactory; // [rsp+50h] [rbp-10h] BYREF
  unsigned int ulScale; // [rsp+70h] [rbp+10h] BYREF
  LS_IMAGE_QUALIFIERS lsiq; // [rsp+88h] [rbp+28h] BYREF

  Instance_0 = this->SetRegisteredApp(
                 this,
                 (LOCK_SCREEN_APPLICATION_CAPABILITIES)pszAppId,
                 pszFileName,
                 (const wchar_t *)&pszFullyQualifiedFilePath,
                 (unsigned int)&lsiq,
                 (int)&ulScale);
  if ( Instance_0 >= 0 )
  {
    Instance_0 = CoCreateInstance_0(
                   &CLSID_WICImagingFactory2,
                   0LL,
                   1u,
                   &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                   (LPVOID *)&pImagingFactory);
    if ( Instance_0 < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x23u,
          WPP_212cddef1e4330d5a6dcd32139d407af_Traceguids,
          Instance_0);
      goto LABEL_21;
    }
    Instance_0 = LoadImageWithWIC(
                   pImagingFactory,
                   pszFullyQualifiedFilePath,
                   LIWW_NONE,
                   (IWICBitmapFlipRotator **)&pBitmapSource,
                   ppv);
    if ( Instance_0 < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        WPP_SF_Sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x22u,
          WPP_212cddef1e4330d5a6dcd32139d407af_Traceguids,
          pszFullyQualifiedFilePath,
          Instance_0);
      goto LABEL_17;
    }
    Instance_0 = CLockScreenApplicationManagerBase::_ValidateBadgeSize(v4, ulScale, pBitmapSource);
    if ( Instance_0 < 0 )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
        goto LABEL_13;
      v7 = 33;
    }
    else
    {
      Instance_0 = CLockScreenApplicationManagerBase::_ValidateBadgeMonochrome(
                     v5,
                     ulScale,
                     lsiq & 1,
                     pImagingFactory,
                     pBitmapSource);
      if ( Instance_0 >= 0 )
        goto LABEL_13;
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
        goto LABEL_13;
      v7 = 32;
    }
    WPP_SF_Sd(v6[2], v7, WPP_212cddef1e4330d5a6dcd32139d407af_Traceguids, pszFullyQualifiedFilePath, Instance_0);
LABEL_13:
    pBitmapSource->Release(pBitmapSource);
LABEL_17:
    pImagingFactory->Release(pImagingFactory);
LABEL_21:
    CoTaskMemFree_0(pszFullyQualifiedFilePath);
  }
  return (unsigned int)Instance_0;
}
