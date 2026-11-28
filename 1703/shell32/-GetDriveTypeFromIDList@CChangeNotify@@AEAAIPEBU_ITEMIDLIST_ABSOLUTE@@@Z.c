/*
 * XREFs of ?GetDriveTypeFromIDList@CChangeNotify@@AEAAIPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18005D5AC
 * Callers:
 *     ?_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x18005D414 (-_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180045840 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CChangeNotify::GetDriveTypeFromIDList(CChangeNotify *this, const ITEMIDLIST *a2)
{
  int v2; // ebx
  __int64 v3; // rdx
  UINT DriveTypeW; // ebx
  void *ppv; // [rsp+20h] [rbp-28h] BYREF
  PWSTR pszPath; // [rsp+28h] [rbp-20h] BYREF

  pszPath = 0LL;
  if ( SHCreateItemFromIDList(a2, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv) < 0 )
    goto LABEL_10;
  v2 = (*(__int64 (__fastcall **)(void *, __int64, PWSTR *))(*(_QWORD *)ppv + 40LL))(ppv, 2147844096LL, &pszPath);
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  if ( v2 < 0 )
    goto LABEL_10;
  v3 = -1LL;
  do
    ++v3;
  while ( pszPath[v3] );
  if ( PathCchStripToRoot(pszPath, v3 + 1) < 0 )
LABEL_10:
    DriveTypeW = 0;
  else
    DriveTypeW = GetDriveTypeW(pszPath);
  if ( pszPath )
    CoTaskMemFree(pszPath);
  return DriveTypeW;
}
