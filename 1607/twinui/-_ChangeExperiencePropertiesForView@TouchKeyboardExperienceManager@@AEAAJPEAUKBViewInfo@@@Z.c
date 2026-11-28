/*
 * XREFs of ?_ChangeExperiencePropertiesForView@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@@Z @ 0x18041B318
 * Callers:
 *     ?_CreateModalExperienceAsync@TouchKeyboardExperienceManager@@AEAAJXZ @ 0x18041B398 (-_CreateModalExperienceAsync@TouchKeyboardExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_SetWindowTitle@TouchKeyboardExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@PEBG@Z @ 0x18041BD30 (-_SetWindowTitle@TouchKeyboardExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@PEBG@Z.c)
 */

__int64 __fastcall TouchKeyboardExperienceManager::_ChangeExperiencePropertiesForView(
        TouchKeyboardExperienceManager *this,
        struct IApplicationFrameWrapper **a2,
        const unsigned __int16 *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = TouchKeyboardExperienceManager::_SetWindowTitle(this, a2[1], a3);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 1010LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  v5 = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *, char *))(*(_QWORD *)a2[1] + 64LL))(
         a2[1],
         (char *)this + 360);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 1033LL;
    goto LABEL_3;
  }
  return 0LL;
}
