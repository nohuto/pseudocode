/*
 * XREFs of ?GetLastError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IJ@Z @ 0x180101E6C
 * Callers:
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180101844 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosticsInfo@3@JPEAX@Z @ 0x1803251A8 (-GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosti.c)
 * Callees:
 *     ?Get@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEAUFailureInfo@3@@Z @ 0x180101EF4 (-Get@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEAUFailureInfo@3@@Z.c)
 */

char __fastcall wil::details_abi::ThreadLocalData::GetLastError(
        wil::details_abi::ThreadLocalData *this,
        struct wil::FailureInfo *a2,
        unsigned int a3,
        int a4)
{
  unsigned int *v6; // rdx
  wil::details_abi::ThreadLocalFailureInfo *v8; // rcx
  unsigned int *v9; // r8
  unsigned int *v10; // rdx

  v6 = (unsigned int *)*((_QWORD *)this + 3);
  if ( !v6 )
    return 0;
  v8 = (wil::details_abi::ThreadLocalFailureInfo *)&v6[22 * *((unsigned __int16 *)this + 17)];
  if ( a3 >= *((_DWORD *)v8 + 1) )
    return 0;
  if ( a4 )
  {
    v8 = 0LL;
    v9 = &v6[22 * *((unsigned __int16 *)this + 16)];
    if ( v6 == v9 )
      return 0;
    v10 = v6 + 1;
    do
    {
      if ( v10[1] == a4 && *v10 > a3 && (!v8 || *v10 < *((_DWORD *)v8 + 1)) )
        v8 = (wil::details_abi::ThreadLocalFailureInfo *)(v10 - 1);
      v10 += 22;
    }
    while ( v10 - 1 != v9 );
    if ( !v8 )
      return 0;
  }
  wil::details_abi::ThreadLocalFailureInfo::Get(v8, a2);
  return 1;
}
