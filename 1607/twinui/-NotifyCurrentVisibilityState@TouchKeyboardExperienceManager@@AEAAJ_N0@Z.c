/*
 * XREFs of ?NotifyCurrentVisibilityState@TouchKeyboardExperienceManager@@AEAAJ_N0@Z @ 0x18041A968
 * Callers:
 *     ?Hide@TouchKeyboardExperienceManager@@UEAAJXZ @ 0x18041A900 (-Hide@TouchKeyboardExperienceManager@@UEAAJXZ.c)
 *     ?OnCommand@TouchKeyboardExperienceManager@@UEAAJPEAUIApplicationFrame@@PEBU_GUID@@@Z @ 0x18041AB60 (-OnCommand@TouchKeyboardExperienceManager@@UEAAJPEAUIApplicationFrame@@PEBU_GUID@@@Z.c)
 *     ?Show@TouchKeyboardExperienceManager@@UEAAJXZ @ 0x18041B0C0 (-Show@TouchKeyboardExperienceManager@@UEAAJXZ.c)
 *     ?_DismissView@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@@Z @ 0x18041B740 (-_DismissView@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18035CE58 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?BoolToQword@QwordHelpers@@YA_K_N@Z @ 0x18057CCB4 (-BoolToQword@QwordHelpers@@YA_K_N@Z.c)
 */

__int64 __fastcall TouchKeyboardExperienceManager::NotifyCurrentVisibilityState(
        TouchKeyboardExperienceManager *this,
        bool a2,
        char a3)
{
  unsigned __int64 v4; // rax
  QwordHelpers *v5; // rcx
  bool v6; // dl
  NTSTATUS v7; // eax
  _QWORD Buffer[2]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  LOBYTE(this) = a2;
  v4 = QwordHelpers::BoolToQword(this, a2);
  LOBYTE(v5) = a3;
  Buffer[0] = v4;
  Buffer[1] = QwordHelpers::BoolToQword(v5, v6);
  v7 = RtlPublishWnfStateData(WNF_TKBN_KEYBOARD_SET_VISIBLE_NOTIFICATION, 0LL, Buffer, 0x10u, 0LL);
  if ( v7 >= 0 )
    return 0LL;
  else
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x1EA,
             (__int64)"shell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
             (const char *)(unsigned int)v7);
}
