/*
 * XREFs of ?SetWindowOwner@PrivilegedWindowOwnershipOperations@@EEAAJPEAUHWND__@@0@Z @ 0x1800C8DB0
 * Callers:
 *     ?SetWindowOwner@ViewWrapperBase@@UEAAJPEAUHWND__@@@Z @ 0x18011C6C0 (-SetWindowOwner@ViewWrapperBase@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?SetZOrderBandToMatch@PrivilegedWindowOwnershipOperations@@AEAAJPEAUHWND__@@0@Z @ 0x1800442F0 (-SetZOrderBandToMatch@PrivilegedWindowOwnershipOperations@@AEAAJPEAUHWND__@@0@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x1800C79C0 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

int __fastcall PrivilegedWindowOwnershipOperations::SetWindowOwner(
        PrivilegedWindowOwnershipOperations *this,
        HWND a2,
        HWND a3)
{
  wil::details *v6; // rcx
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( a3 )
    PrivilegedWindowOwnershipOperations::SetZOrderBandToMatch(this, a2, a3);
  SetLastError(0);
  if ( !SetWindowLongPtrW(a2, -8, (LONG_PTR)a3) && GetLastError() )
  {
    if ( GetLastError() == 1400 )
      return wil::details::GetLastErrorFailHr(v6);
    else
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x1B4,
               (unsigned int)"shell\\twinui\\privilegedoperations\\lib\\privilegedoperations.cpp",
               v7);
  }
  else
  {
    if ( a3 )
      SetWindowPos(a2, a3, 0, 0, 0, 0, 0x13u);
    return 0;
  }
}
