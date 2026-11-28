/*
 * XREFs of ?GetLastError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IJ@Z @ 0x1800E6F50
 * Callers:
 *     ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosticsInfo@3@JPEAX@Z @ 0x1800E6B40 (-GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosti.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801A0188 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 * Callees:
 *     ?Get@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEAUFailureInfo@3@@Z @ 0x1800E6838 (-Get@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEAUFailureInfo@3@@Z.c)
 */

char __fastcall wil::details_abi::ThreadLocalData::GetLastError(
        wil::details_abi::ThreadLocalData *this,
        struct wil::FailureInfo *a2,
        unsigned int a3,
        int a4)
{
  unsigned int *v6; // rdx
  wil::details_abi::ThreadLocalFailureInfo *v8; // rcx
  unsigned int *v10; // r8
  unsigned int *v11; // rdx

  v6 = (unsigned int *)*((_QWORD *)this + 3);
  if ( !v6 )
    return 0;
  v8 = (wil::details_abi::ThreadLocalFailureInfo *)&v6[22 * *((unsigned __int16 *)this + 17)];
  if ( a3 >= *((_DWORD *)v8 + 1) )
    return 0;
  if ( a4 )
  {
    v8 = 0LL;
    v10 = &v6[22 * *((unsigned __int16 *)this + 16)];
    if ( v6 == v10 )
      return 0;
    v11 = v6 + 1;
    do
    {
      if ( v11[1] == a4 && *v11 > a3 && (!v8 || *v11 < *((_DWORD *)v8 + 1)) )
        v8 = (wil::details_abi::ThreadLocalFailureInfo *)(v11 - 1);
      v11 += 22;
    }
    while ( v11 - 1 != v10 );
    if ( !v8 )
      return 0;
  }
  wil::details_abi::ThreadLocalFailureInfo::Get(v8, a2);
  return 1;
}
