/*
 * XREFs of ?DoGenericAsyncWork@CKeyboardLayoutSelection@DataModel@SystemSettings@@MEAAXXZ @ 0x180021040
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000C644 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CEE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x18007EB44 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CKeyboardLayoutSelection::DoGenericAsyncWork(
        SystemSettings::DataModel::CKeyboardLayoutSelection *this)
{
  int v2; // eax
  SystemSettings::DataModel *ForegroundWindow; // rax
  const unsigned __int16 *v4; // r8
  const char *v5; // r9
  int v6; // [rsp+20h] [rbp-248h]
  HWND__ Buffer[132]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  try
  {
    memset_0(Buffer, 0, 0x20AuLL);
    v6 = *(_DWORD *)(*((_QWORD *)this + 33) + 48LL);
    v2 = StringCchPrintfW((wchar_t *)Buffer, 261LL, L"%s %d", L"ChangeKeyboardLayout", v6);
    if ( v2 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        820LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
        (const char *)(unsigned int)v2);
    ForegroundWindow = (SystemSettings::DataModel *)GetForegroundWindow();
    SystemSettings::DataModel::ExecuteAdminFlowWait(ForegroundWindow, Buffer, v4);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x337,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
      v5);
  }
}
