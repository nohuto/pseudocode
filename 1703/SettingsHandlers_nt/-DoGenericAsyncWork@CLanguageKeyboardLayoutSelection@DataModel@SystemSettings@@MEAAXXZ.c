/*
 * XREFs of ?DoGenericAsyncWork@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@MEAAXXZ @ 0x1800F7FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800147CC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x180088308 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::DoGenericAsyncWork(
        SystemSettings::DataModel::CLanguageKeyboardLayoutSelection *this)
{
  SystemSettings::DataModel *ForegroundWindow; // rax
  const unsigned __int16 *v3; // r8
  wchar_t Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  memset_0(Buffer, 0, 0x20AuLL);
  if ( (int)StringCchPrintfW(Buffer, 261LL, L"%s %d", L"ChangeKeyboardLayout", *(int *)(*((_QWORD *)this + 31) + 48LL)) >= 0 )
  {
    ForegroundWindow = (SystemSettings::DataModel *)GetForegroundWindow();
    SystemSettings::DataModel::ExecuteAdminFlowWait(ForegroundWindow, (__int64)Buffer, v3);
  }
}
