/*
 * XREFs of ?GetLastError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IJ@Z @ 0x180178C2C
 * Callers:
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1800F854C (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosticsInfo@3@JPEAX@Z @ 0x180178ACC (-GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosti.c)
 * Callees:
 *     ?Get@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEAUFailureInfo@3@@Z @ 0x18017896C (-Get@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEAUFailureInfo@3@@Z.c)
 */

char __fastcall wil::details_abi::ThreadLocalData::GetLastError(
        wil::details_abi::ThreadLocalData *this,
        wil::FailureInfo *info,
        unsigned int minSequenceId,
        HRESULT matchRequirement)
{
  wil::details_abi::ThreadLocalFailureInfo *errors; // r10
  wil::FailureInfo *v5; // rbx
  wil::details_abi::ThreadLocalFailureInfo *v7; // rcx
  wil::details_abi::ThreadLocalFailureInfo *v9; // rdx
  unsigned int sequenceId; // eax

  errors = this->errors;
  v5 = info;
  if ( errors )
  {
    v7 = &errors[this->errorCurrentIndex];
    if ( minSequenceId < v7->sequenceId )
    {
      if ( !matchRequirement )
      {
LABEL_4:
        wil::details_abi::ThreadLocalFailureInfo::Get(v7, info);
        return 1;
      }
      v7 = 0LL;
      v9 = &errors[this->errorAllocCount];
      if ( errors != v9 )
      {
        do
        {
          if ( errors->hr == matchRequirement )
          {
            sequenceId = errors->sequenceId;
            if ( sequenceId > minSequenceId && (!v7 || sequenceId < v7->sequenceId) )
              v7 = errors;
          }
          ++errors;
        }
        while ( errors != v9 );
        if ( v7 )
        {
          info = v5;
          goto LABEL_4;
        }
      }
    }
  }
  return 0;
}
