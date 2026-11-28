/*
 * XREFs of ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800EC1AC
 * Callers:
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800E87C8 (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1ThreadFailureCache@wil@@QEAA@XZ @ 0x1800E895C (--1ThreadFailureCache@wil@@QEAA@XZ.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180032250 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

void __fastcall wil::details::ThreadFailureCallbackHolder::StopWatching(
        wil::details::ThreadFailureCallbackHolder *this)
{
  _QWORD *v2; // rax
  wil::details::ThreadFailureCallbackHolder *v3; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_DWORD *)this + 6) != GetCurrentThreadId() )
    wil::details::in1diag3::Log_Hr(
      retaddr,
      945LL,
      (__int64)"internal\\sdk\\inc\\wil\\Result.h",
      (const char *)0x8007029CLL);
  v2 = *(_QWORD **)this;
  *((_DWORD *)this + 6) = 0;
  while ( *v2 )
  {
    v3 = **(wil::details::ThreadFailureCallbackHolder ***)this;
    if ( v3 == this )
    {
      **(_QWORD **)this = *((_QWORD *)this + 2);
      break;
    }
    v2 = (_QWORD *)((char *)v3 + 16);
    *(_QWORD *)this = v2;
  }
  *(_QWORD *)this = 0LL;
}
