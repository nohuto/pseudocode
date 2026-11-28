/*
 * XREFs of ?_RestartRequired@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@AEAA_NXZ @ 0x1801B8914
 * Callers:
 *     ??0CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@QEAA@XZ @ 0x1801B3DA0 (--0CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x180216654 (SHRegGetDWORDW.c)
 */

char __fastcall SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds::_RestartRequired(
        SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds *this)
{
  char v2; // bl
  int v3; // eax
  int v4; // [rsp+30h] [rbp+8h] BYREF
  int v5; // [rsp+34h] [rbp+Ch]
  int SystemInformation; // [rsp+38h] [rbp+10h] BYREF
  int v7; // [rsp+3Ch] [rbp+14h]

  v5 = HIDWORD(this);
  v4 = 0;
  if ( (int)SHRegGetDWORDW(-2147483647LL, L"Software\\Microsoft\\WindowsSelfhost\\Applicability", L"BootMgrBcd", &v4) < 0 )
    return 0;
  v7 = 0;
  SystemInformation = 8;
  v2 = 1;
  v3 = NtQuerySystemInformation(SystemCodeIntegrityInformation, &SystemInformation, 8u, 0LL) >= 0 && (v7 & 0x200) != 0;
  if ( v4 == v3 )
  {
    v2 = 0;
    SHDeleteValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\WindowsSelfhost\\Applicability", L"BootMgrBcd");
  }
  return v2;
}
