/*
 * XREFs of ?OnPolicyDecisionShowOrHide@TouchKeyboardExperienceManager@@UEAAJ_N@Z @ 0x18041AD10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18035CE58 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall TouchKeyboardExperienceManager::OnPolicyDecisionShowOrHide(
        TouchKeyboardExperienceManager *this,
        char a2)
{
  __int64 *v2; // rcx
  NTSTATUS v3; // eax
  __int64 v5; // rax
  void (*v6)(void); // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  BOOL Buffer; // [rsp+40h] [rbp+8h] BYREF

  v2 = (__int64 *)*((_QWORD *)this + 33);
  if ( v2 )
  {
    v5 = *v2;
    if ( a2 )
      v6 = *(void (**)(void))(v5 + 64);
    else
      v6 = *(void (**)(void))(v5 + 72);
    v6();
  }
  else
  {
    Buffer = a2 != 0;
    v3 = RtlPublishWnfStateData(WNF_TKBN_KEYBOARD_SET_VISIBLE, 0LL, &Buffer, 4u, 0LL);
    if ( v3 < 0 )
      return wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)0x1A3,
               (__int64)"shell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
               (const char *)(unsigned int)v3);
  }
  return 0LL;
}
