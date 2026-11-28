/*
 * XREFs of ?OnMigrate@CSyncRootsProfileNotificationHandler@@UEAAJPEBG00K@Z @ 0x180389120
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSyncRootsProfileNotificationHandler::OnMigrate(
        CSyncRootsProfileNotificationHandler *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  if ( CoCreateInstance(&CLSID_SyncRootManager, 0LL, 1u, &GUID_a2ceecd8_bae5_49ed_939b_cd07bf7b02ad, &ppv) >= 0 )
    (*(void (__fastcall **)(LPVOID, const unsigned __int16 *, const unsigned __int16 *))(*(_QWORD *)ppv + 32LL))(
      ppv,
      a2,
      a3);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return 0LL;
}
