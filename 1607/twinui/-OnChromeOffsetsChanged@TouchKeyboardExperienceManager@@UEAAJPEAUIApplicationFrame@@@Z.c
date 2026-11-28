/*
 * XREFs of ?OnChromeOffsetsChanged@TouchKeyboardExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z @ 0x18041AA90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GetFrameRect@KBViewInfo@@QEBAJPEAUtagRECT@@@Z @ 0x18041A640 (-GetFrameRect@KBViewInfo@@QEBAJPEAUtagRECT@@@Z.c)
 *     ?NotifyUpdatedPositionAndSize@TouchKeyboardExperienceManager@@AEAAJXZ @ 0x18041A9F4 (-NotifyUpdatedPositionAndSize@TouchKeyboardExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall TouchKeyboardExperienceManager::OnChromeOffsetsChanged(
        TouchKeyboardExperienceManager *this,
        struct IApplicationFrame *a2)
{
  __int64 v3; // rcx
  int FrameRect; // eax
  unsigned int v5; // edi
  __int64 v6; // rdx
  int v8; // eax
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *((_QWORD *)this + 28);
  if ( !v3 || !(*(unsigned int (__fastcall **)(__int64, struct IApplicationFrame *))(*(_QWORD *)v3 + 24LL))(v3, a2) )
    return 2147942487LL;
  FrameRect = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 28) + 96LL))(*((_QWORD *)this + 28));
  v5 = FrameRect;
  if ( FrameRect < 0 )
  {
    v6 = 762LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)FrameRect);
    return v5;
  }
  FrameRect = KBViewInfo::GetFrameRect(
                (TouchKeyboardExperienceManager *)((char *)this + 216),
                (struct tagRECT *)((char *)this + 264));
  v5 = FrameRect;
  if ( FrameRect < 0 )
  {
    v6 = 764LL;
    goto LABEL_5;
  }
  v8 = TouchKeyboardExperienceManager::NotifyUpdatedPositionAndSize((TouchKeyboardExperienceManager *)((char *)this - 96));
  v9 = v8;
  if ( v8 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2FE,
    (__int64)"shell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
    (const char *)(unsigned int)v8);
  return v9;
}
