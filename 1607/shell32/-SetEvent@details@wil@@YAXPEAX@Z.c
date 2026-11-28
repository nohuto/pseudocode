/*
 * XREFs of ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18007BECC
 * Callers:
 *     _lambda_2f59d4bb1b871df7f4311e9432259db9_::operator() @ 0x18007BDF8 (_lambda_2f59d4bb1b871df7f4311e9432259db9_--operator().c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180263420 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::SetEvent(wil::details *this, void *a2)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !SetEvent(this) )
  {
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x61D,
      (unsigned int)"internal\\sdk\\inc\\wil\\Resource.h",
      v2);
    JUMPOUT(0x1801F8676LL);
  }
}
