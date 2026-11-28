/*
 * XREFs of ?NotifyUpdatedPositionAndSize@TouchKeyboardExperienceManager@@AEAAJXZ @ 0x18041A9F4
 * Callers:
 *     ?WorkAreaChanged@TouchKeyboardExperienceManager@@UEAAJKPEBUtagRECT@@@Z @ 0x1800D14D0 (-WorkAreaChanged@TouchKeyboardExperienceManager@@UEAAJKPEBUtagRECT@@@Z.c)
 *     ?OnChromeOffsetsChanged@TouchKeyboardExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z @ 0x18041AA90 (-OnChromeOffsetsChanged@TouchKeyboardExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z.c)
 *     ?OnPositionChanged@TouchKeyboardExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z @ 0x18041AD90 (-OnPositionChanged@TouchKeyboardExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z.c)
 *     ?SetPositionAndSize@TouchKeyboardExperienceManager@@UEAAJUTextRect@@@Z @ 0x18041AFE0 (-SetPositionAndSize@TouchKeyboardExperienceManager@@UEAAJUTextRect@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TouchKeyboardExperienceManager::NotifyUpdatedPositionAndSize(TouchKeyboardExperienceManager *this)
{
  int v1; // eax
  __int64 v2; // rcx
  int v3; // eax
  unsigned int v4; // ebx
  int v6[4]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6[0] = *((_DWORD *)this + 90);
  v6[1] = *((_DWORD *)this + 91);
  v6[2] = *((_DWORD *)this + 92);
  v1 = *((_DWORD *)this + 93);
  v2 = *((_QWORD *)this + 30);
  v6[3] = v1;
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v2 + 96LL))(v2, 0LL, v6);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x31A,
    (__int64)"shell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
