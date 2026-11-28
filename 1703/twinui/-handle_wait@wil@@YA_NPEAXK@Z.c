/*
 * XREFs of ?handle_wait@wil@@YA_NPEAXK@Z @ 0x180371AC8
 * Callers:
 *     ?ShutdownServices@PenWorkspaceDiscoverBroker@@UEAAJPEAUIProfferService@@@Z @ 0x18036D820 (-ShutdownServices@PenWorkspaceDiscoverBroker@@UEAAJPEAUIProfferService@@@Z.c)
 *     _lambda_a9bf3b995573ecb3f93bb8eee5258200_::operator() @ 0x1804357AC (_lambda_a9bf3b995573ecb3f93bb8eee5258200_--operator().c)
 *     _lambda_323f18872dc92eeba7466eb2d167d94e_::operator() @ 0x18043D7B0 (_lambda_323f18872dc92eeba7466eb2d167d94e_--operator().c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801A1248 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall wil::handle_wait(void *hEvent, DWORD dwMilliseconds)
{
  DWORD v2; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = WaitForSingleObjectEx(hEvent, dwMilliseconds, 0);
  if ( v2 == 258 )
    return 0LL;
  if ( v2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(retaddr, 0x90Fu, "internal\\sdk\\inc\\wil\\Resource.h");
    __debugbreak();
  }
  return 1LL;
}
