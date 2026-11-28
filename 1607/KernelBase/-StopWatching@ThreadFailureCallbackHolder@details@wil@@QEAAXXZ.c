/*
 * XREFs of ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800B6F14
 * Callers:
 *     ?DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x1800B6434 (-DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 * Callees:
 *     GetCurrentThreadId @ 0x18005A560 (GetCurrentThreadId.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800B69E0 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

void __fastcall wil::details::ThreadFailureCallbackHolder::StopWatching(
        wil::details::ThreadFailureCallbackHolder *this)
{
  void *v2; // rdx
  __int64 v3; // r8
  _QWORD *v4; // rax
  _QWORD *v5; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_DWORD *)this + 6) != GetCurrentThreadId() )
    wil::details::in1diag3::Log_Hr(retaddr, v2, v3, (const char *)0x8007029CLL);
  v4 = *(_QWORD **)this;
  *((_DWORD *)this + 6) = 0;
  if ( *v4 )
  {
    while ( **(wil::details::ThreadFailureCallbackHolder ***)this != this )
    {
      v5 = (_QWORD *)(**(_QWORD **)this + 16LL);
      *(_QWORD *)this = v5;
      if ( !*v5 )
        goto LABEL_8;
    }
    **(_QWORD **)this = *((_QWORD *)this + 2);
  }
LABEL_8:
  *(_QWORD *)this = 0LL;
}
