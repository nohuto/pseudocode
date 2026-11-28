/*
 * XREFs of ?_GetThumbnailHandlerAndStreamFromUrl@@YAJPEAUIShellItem@@PEBGPEAPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1804182C0
 * Callers:
 *     ?CreateHBITMAPFromParsingNames@@YAJPEAUIPropertyStore@@PEAUIShellItem@@AEBUtagPROPVARIANT@@PEBUtagSIZE@@W4IMAGEPARSINGNAMEHANDLINGFLAGS@@PEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x180001D84 (-CreateHBITMAPFromParsingNames@@YAJPEAUIPropertyStore@@PEAUIShellItem@@AEBUtagPROPVARIANT@@PEBUt.c)
 *     ?Extract@CPropertyThumbnailHandler@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x1804179F0 (-Extract@CPropertyThumbnailHandler@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateItemFromParsingName @ 0x1800FC530 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     BindCtx_AddObjectParam_17 @ 0x180417070 (BindCtx_AddObjectParam_17.c)
 */

__int64 __fastcall _GetThumbnailHandlerAndStreamFromUrl(
        struct IShellItem *a1,
        const unsigned __int16 *a2,
        struct IStream **a3,
        const struct _GUID *a4,
        void **a5)
{
  int v8; // ebx
  __int64 v9; // rdx
  void *v10; // rbx
  LPBC ppbc; // [rsp+40h] [rbp-30h] BYREF
  __int64 v13; // [rsp+48h] [rbp-28h] BYREF
  void *ppv; // [rsp+50h] [rbp-20h] BYREF
  IUri *ppURI; // [rsp+58h] [rbp-18h] BYREF

  *a3 = 0LL;
  ppbc = 0LL;
  *a5 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppbc);
  v8 = CreateBindCtx(0, &ppbc);
  if ( v8 >= 0 )
  {
    ppURI = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppURI);
    if ( CreateUri(a2, 4u, 0LL, &ppURI) < 0 )
      v8 = BindCtx_AddObjectParam_17((__int64)ppbc, v9, (__int64)a1);
    if ( v8 >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&ppv);
      v8 = SHCreateItemFromParsingName(a2, ppbc, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
      if ( v8 >= 0 )
      {
        v13 = 0LL;
        v10 = ppv;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
        v8 = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, GUID *, __int64 *))(*(_QWORD *)v10 + 24LL))(
               v10,
               0LL,
               &GUID_021003e9_aac0_4975_979f_14b5d4e717f8,
               &GUID_d5ab5937_4a2a_4c16_85b3_56bbed37487b,
               &v13);
        if ( v8 >= 0 )
          v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, struct IStream **, GUID *, void **))(*(_QWORD *)v13 + 32LL))(
                 v13,
                 0LL,
                 &BHID_ThumbnailHandler,
                 a3,
                 &GUID_e357fccd_a995_4576_b01f_234630154e96,
                 a5);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
      }
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&ppv);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppURI);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppbc);
  return (unsigned int)v8;
}
