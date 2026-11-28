/*
 * XREFs of ?SetValue@CTimeFormatSetting@DataModel@SystemSettings@@MEAAJPEAVCTimeDateFormat@23@@Z @ 0x1800D48D0
 * Callers:
 *     <none>
 * Callees:
 *     SystemSettings::DataModel::CSingletonHelper_bool_::_Notify__lambda_26cad52d00b42b52b92a839c277b834d___ @ 0x1800F22A8 (SystemSettings--DataModel--CSingletonHelper_bool_--_Notify__lambda_26cad52d00b42b52b92a839c277b8.c)
 */

__int64 __fastcall SystemSettings::DataModel::CTimeFormatSetting::SetValue(
        SystemSettings::DataModel::CTimeFormatSetting *this,
        HSTRING *a2)
{
  __int64 v2; // rbx
  unsigned int v3; // edi
  const WCHAR *StringRawBuffer; // rax
  signed int LastError; // eax

  v2 = *((_QWORD *)this + 10);
  v3 = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(*a2, 0LL);
  if ( SetLocaleInfoW(0x400u, *(_DWORD *)(v2 + 16), StringRawBuffer) )
  {
    SystemSettings::DataModel::CSingletonHelper_bool_::_Notify__lambda_26cad52d00b42b52b92a839c277b834d___(&SystemSettings::DataModel::g_RegionFormatNotificationSingleton);
    SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"intl");
  }
  else
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
    else
      return (unsigned int)LastError;
  }
  return v3;
}
