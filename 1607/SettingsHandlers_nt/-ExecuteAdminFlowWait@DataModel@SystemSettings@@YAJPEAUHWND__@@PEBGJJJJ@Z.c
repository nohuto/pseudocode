/*
 * XREFs of ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGJJJJ@Z @ 0x1801D707C
 * Callers:
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGJJJJ1@Z @ 0x1801D6F9C (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGJJJJ1@Z.c)
 *     SystemSettings::DataModel::SetLocationSyncProc @ 0x18023BBB0 (SystemSettings--DataModel--SetLocationSyncProc.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180012958 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x180092854 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::ExecuteAdminFlowWait(
        SystemSettings::DataModel *this,
        HWND a2,
        const unsigned __int16 *a3,
        int a4,
        int a5,
        int a6)
{
  int v6; // edi
  int v10; // ebx
  const unsigned __int16 *v11; // r8
  int v13; // [rsp+20h] [rbp-268h]
  int v14; // [rsp+28h] [rbp-260h]
  wchar_t Buffer[264]; // [rsp+40h] [rbp-248h] BYREF

  v6 = (int)a3;
  memset_0(Buffer, 0, 0x20AuLL);
  v14 = a4;
  v13 = v6;
  v10 = StringCchPrintfW(Buffer, 261LL, L"%s %u %u %u %u", a2, v13, v14, a5, a6);
  if ( v10 >= 0 )
    SystemSettings::DataModel::ExecuteAdminFlowWait(this, (const WCHAR *)Buffer, v11);
  return (unsigned int)v10;
}
