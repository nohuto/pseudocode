/*
 * XREFs of _lambda_fcec8886f4f21ff0dfbf2ba7238427f7_::operator() @ 0x180025638
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fcec8886f4f21ff0dfbf2ba7238427f7___::Run @ 0x180025D60 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_fcec8886f4f21ff0dfbf2ba7238427f7___--Run.c)
 * Callees:
 *     ?_TrayLoadInProc@@YAJAEBU_GUID@@W4LIPF_FLAGS@@@Z @ 0x180025700 (-_TrayLoadInProc@@YAJAEBU_GUID@@W4LIPF_FLAGS@@@Z.c)
 *     ?ShowLegacyBalloonReminders@CPostBootReminder@@AEAAJXZ @ 0x180025AE0 (-ShowLegacyBalloonReminders@CPostBootReminder@@AEAAJXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ShowProfsvcReminders@CPostBootReminder@@AEAAJXZ @ 0x1802EAE84 (-ShowProfsvcReminders@CPostBootReminder@@AEAAJXZ.c)
 */

__int64 __fastcall lambda_fcec8886f4f21ff0dfbf2ba7238427f7_::operator()(__int64 a1)
{
  __int64 v2; // rbx
  CPostBootReminder *v3; // rcx
  int v4; // eax
  unsigned int v5; // edi
  __int64 v7; // rdx
  int v8; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  _TrayLoadInProc(&CLSID_PostBootReminder, 3LL);
  *(_BYTE *)(*(_QWORD *)(a1 + 8) + 552LL) = 1;
  v2 = *(_QWORD *)(a1 + 8);
  if ( !SHGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\PostBootReminders\\ProfileError",
          L"TempProfile",
          0LL,
          0LL,
          0LL) )
  {
    v4 = CPostBootReminder::ShowProfsvcReminders(v3);
    v5 = v4;
    if ( v4 < 0 )
    {
      v7 = 195LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v7,
        (unsigned int)"shell\\shell32\\reminder.cpp",
        (const char *)(unsigned int)v4,
        v8);
      goto LABEL_4;
    }
  }
  v4 = CPostBootReminder::ShowLegacyBalloonReminders(*(CPostBootReminder **)(a1 + 8));
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 198LL;
    goto LABEL_8;
  }
  v5 = 0;
LABEL_4:
  *(_BYTE *)(v2 + 552) = 0;
  _TrayLoadInProc(&CLSID_PostBootReminder, 2LL);
  return v5;
}
