/*
 * XREFs of ?Hide@TouchKeyboardExperienceManager@@UEAAJXZ @ 0x18041A900
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?NotifyCurrentVisibilityState@TouchKeyboardExperienceManager@@AEAAJ_N0@Z @ 0x18041A968 (-NotifyCurrentVisibilityState@TouchKeyboardExperienceManager@@AEAAJ_N0@Z.c)
 */

__int64 __fastcall TouchKeyboardExperienceManager::Hide(TouchKeyboardExperienceManager *this)
{
  int v1; // eax
  TouchKeyboardExperienceManager *v2; // rcx
  unsigned int v3; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 24) + 40LL))(*((_QWORD *)this + 24), 1LL);
  v3 = v1;
  if ( v1 < 0 )
  {
    v4 = 447LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v1);
    return v3;
  }
  v1 = TouchKeyboardExperienceManager::NotifyCurrentVisibilityState(v2, 0, 0);
  v3 = v1;
  if ( v1 < 0 )
  {
    v4 = 449LL;
    goto LABEL_3;
  }
  return 0LL;
}
