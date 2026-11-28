/*
 * XREFs of ?GetValue@CUATrackingEnabled@DataModel@SystemSettings@@UEAA_NXZ @ 0x1801C6130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall SystemSettings::DataModel::CUATrackingEnabled::GetValue(
        SystemSettings::DataModel::CUATrackingEnabled *this)
{
  __int64 v1; // rax
  char v2; // bl
  int v4; // [rsp+40h] [rbp+8h] BYREF
  DWORD v5; // [rsp+48h] [rbp+10h] BYREF

  v1 = *((_QWORD *)this + 8);
  v2 = 0;
  v4 = 0;
  v5 = 4;
  if ( SHRegGetValueFromHKCUHKLM(
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         *(PCWSTR *)(v1 + 24),
         24,
         0LL,
         &v4,
         &v5)
    || v4 )
  {
    return 1;
  }
  return v2;
}
