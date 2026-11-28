/*
 * XREFs of ?GetBestAppIDForAppPath@@YAJPEAUIApplicationResolver@@PEBGPEAPEAG@Z @ 0x1800928FC
 * Callers:
 *     ?_AddToRecentDocs@CRegistryVerbsContextMenu@@AEAAXI@Z @ 0x1800CFE44 (-_AddToRecentDocs@CRegistryVerbsContextMenu@@AEAAXI@Z.c)
 * Callees:
 *     ?GenerateAppID@@YAJPEBG00PEAPEAG@Z @ 0x18001A54C (-GenerateAppID@@YAJPEBG00PEAPEAG@Z.c)
 *     SHCreateItemFromParsingName @ 0x1800FC530 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetBestAppIDForAppPath(
        struct IApplicationResolver *a1,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  HRESULT AppID; // ebx
  void *ppv; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  AppID = (*(__int64 (__fastcall **)(struct IApplicationResolver *, const unsigned __int16 *, _QWORD, unsigned __int16 **))(*(_QWORD *)a1 + 72LL))(
            a1,
            a2,
            0LL,
            a3);
  if ( AppID < 0 )
  {
    AppID = SHCreateItemFromParsingName(a2, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( AppID >= 0 )
    {
      AppID = (*(__int64 (__fastcall **)(struct IApplicationResolver *, void *))(*(_QWORD *)a1 + 80LL))(a1, ppv);
      if ( AppID >= 0 )
        AppID = GenerateAppID(a2, 0LL, 0LL, a3);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)AppID;
}
