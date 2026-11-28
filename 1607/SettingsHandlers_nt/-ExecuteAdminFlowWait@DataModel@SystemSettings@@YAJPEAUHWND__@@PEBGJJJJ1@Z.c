/*
 * XREFs of ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGJJJJ1@Z @ 0x1801D6F9C
 * Callers:
 *     ?Invoke@CLockdownAppSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801D7DB0 (-Invoke@CLockdownAppSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CLockdownUserSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801D8C50 (-Invoke@CLockdownUserSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180012958 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x180092854 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGJJJJ@Z @ 0x1801D707C (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGJJJJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::ExecuteAdminFlowWait(
        SystemSettings::DataModel *this,
        HWND a2,
        const unsigned __int16 *a3,
        int a4,
        int a5,
        int a6,
        __int64 a7)
{
  int v8; // esi
  int v11; // ebx
  const unsigned __int16 *v12; // r8
  int v14; // [rsp+30h] [rbp-268h]
  wchar_t Buffer[264]; // [rsp+50h] [rbp-248h] BYREF

  v8 = (int)a3;
  if ( a7 )
  {
    memset_0(Buffer, 0, 0x20AuLL);
    v11 = StringCchPrintfW(Buffer, 261LL, L"%s %u %u %u %u %s", a2, v8, a4, a5, a6, a7);
    if ( v11 >= 0 )
      SystemSettings::DataModel::ExecuteAdminFlowWait(this, (const WCHAR *)Buffer, v12);
  }
  else
  {
    return (unsigned int)SystemSettings::DataModel::ExecuteAdminFlowWait(this, a2, a3, a4, a5, a6, v14);
  }
  return (unsigned int)v11;
}
