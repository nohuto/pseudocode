/*
 * XREFs of ?GetLastError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IJ@Z @ 0x1801A027C
 * Callers:
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180127670 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosticsInfo@3@JPEAX@Z @ 0x1801A011C (-GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosti.c)
 * Callees:
 *     ?Get@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEAUFailureInfo@3@@Z @ 0x18019FFBC (-Get@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEAUFailureInfo@3@@Z.c)
 */

char __fastcall wil::details_abi::ThreadLocalData::GetLastError(
        wil::details_abi::ThreadLocalData *this,
        wil::FailureInfo *info,
        unsigned int minSequenceId,
        HRESULT matchRequirement)
{
  wil::details_abi::ThreadLocalFailureInfo *errors; // rdx
  wil::details_abi::ThreadLocalFailureInfo *v8; // rcx
  wil::details_abi::ThreadLocalFailureInfo *v10; // r8
  unsigned int *p_sequenceId; // rdx

  errors = this->errors;
  if ( !errors )
    return 0;
  v8 = &errors[this->errorCurrentIndex];
  if ( minSequenceId >= v8->sequenceId )
    return 0;
  if ( matchRequirement )
  {
    v8 = 0LL;
    v10 = &errors[this->errorAllocCount];
    if ( errors == v10 )
      return 0;
    p_sequenceId = &errors->sequenceId;
    do
    {
      if ( p_sequenceId[1] == matchRequirement
        && *p_sequenceId > minSequenceId
        && (!v8 || *p_sequenceId < v8->sequenceId) )
      {
        v8 = (wil::details_abi::ThreadLocalFailureInfo *)(p_sequenceId - 1);
      }
      p_sequenceId += 22;
    }
    while ( p_sequenceId - 1 != (unsigned int *)v10 );
    if ( !v8 )
      return 0;
  }
  wil::details_abi::ThreadLocalFailureInfo::Get(v8, info);
  return 1;
}
