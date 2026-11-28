/*
 * XREFs of ?IsIconTextEqual@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAA_NPEBUtagNOTIFYITEM@@@Z @ 0x1800EA484
 * Callers:
 *     ?IsEqual@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAA_NPEBUtagNOTIFYITEM@@@Z @ 0x1800EA3A8 (-IsEqual@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAA_NPEBUtagNOTIFYITEM@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall SystemSettings::NotificationsDataModel::CTrayAppInfo::IsIconTextEqual(
        SystemSettings::NotificationsDataModel::CTrayAppInfo *this,
        PCWSTR *a2)
{
  char v3; // di
  const WCHAR *v4; // rcx
  __int64 v6; // rbx
  PWSTR v7; // rax

  v3 = 0;
  v4 = (const WCHAR *)*((_QWORD *)this + 5);
  if ( v4 && a2[1] )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( v4[v6] );
    v7 = StrChrW(v4, 10);
    if ( v7 )
      v6 = ((__int64)v7 - *((_QWORD *)this + 5)) >> 1;
    return StrCmpNIW(*((PCWSTR *)this + 5), a2[1], v6) == 0;
  }
  return v3;
}
