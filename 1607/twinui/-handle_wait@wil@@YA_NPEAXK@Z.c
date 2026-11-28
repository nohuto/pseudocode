/*
 * XREFs of ?handle_wait@wil@@YA_NPEAXK@Z @ 0x1801A50BC
 * Callers:
 *     ?WaitForViewManagerConnection@ViewManagerBridge@@QEAAJXZ @ 0x180123DF0 (-WaitForViewManagerConnection@ViewManagerBridge@@QEAAJXZ.c)
 *     ?ShutdownServices@PenWorkspaceDiscoverBroker@@UEAAJPEAUIProfferService@@@Z @ 0x180454330 (-ShutdownServices@PenWorkspaceDiscoverBroker@@UEAAJPEAUIProfferService@@@Z.c)
 *     _lambda_c70b9dbdfdf4d09230d529d8caf38839_::operator() @ 0x1805118E0 (_lambda_c70b9dbdfdf4d09230d529d8caf38839_--operator().c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180278160 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall wil::handle_wait(wil *this, void *a2)
{
  DWORD v2; // eax
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = WaitForSingleObjectEx(this, (DWORD)a2, 0);
  if ( v2 == 258 )
    return 0LL;
  if ( v2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x6BD,
      (unsigned int)"internal\\sdk\\inc\\wil\\Resource.h",
      v3);
    JUMPOUT(0x18026C5C2LL);
  }
  return 1LL;
}
