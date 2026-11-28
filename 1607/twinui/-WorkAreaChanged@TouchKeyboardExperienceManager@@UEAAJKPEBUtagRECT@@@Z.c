/*
 * XREFs of ?WorkAreaChanged@TouchKeyboardExperienceManager@@UEAAJKPEBUtagRECT@@@Z @ 0x1800D14D0
 * Callers:
 *     ?_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z @ 0x1800E4E68 (-_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z.c)
 * Callees:
 *     ?ScaleRectFromRegistry@@YAXPEAUtagRECT@@@Z @ 0x1800D1FFC (-ScaleRectFromRegistry@@YAXPEAUtagRECT@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?NotifyUpdatedPositionAndSize@TouchKeyboardExperienceManager@@AEAAJXZ @ 0x18041A9F4 (-NotifyUpdatedPositionAndSize@TouchKeyboardExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall TouchKeyboardExperienceManager::WorkAreaChanged(
        struct tagRECT *this,
        __int64 a2,
        const struct tagRECT *a3)
{
  struct tagRECT *v3; // rbx
  __int64 v5; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = this + 16;
  this[16] = *a3;
  ScaleRectFromRegistry(this + 16);
  v5 = *(_QWORD *)&this[13].right;
  if ( !v5 )
    return 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, struct tagRECT *))(*(_QWORD *)v5 + 64LL))(v5, v3);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v7 = TouchKeyboardExperienceManager::NotifyUpdatedPositionAndSize((TouchKeyboardExperienceManager *)&this[-7].right);
    v8 = v7;
    if ( v7 >= 0 )
      return 0LL;
    v9 = 783LL;
  }
  else
  {
    v9 = 781LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (unsigned int)"shell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
    (const char *)(unsigned int)v7,
    v10);
  return v8;
}
