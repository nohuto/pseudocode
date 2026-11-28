/*
 * XREFs of ?SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z @ 0x180093B24
 * Callers:
 *     ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z @ 0x180049A50 (-LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z.c)
 *     ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z @ 0x1800938A0 (-GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z.c)
 *     ?SetLastError@wil@@YAXAEBUFailureInfo@1@@Z @ 0x18018C0F4 (-SetLastError@wil@@YAXAEBUFailureInfo@1@@Z.c)
 * Callees:
 *     ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z @ 0x180017214 (-Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z.c)
 */

void __fastcall wil::details_abi::ThreadLocalData::SetLastError(
        wil::details_abi::ThreadLocalData *this,
        const wil::FailureInfo *info)
{
  unsigned int latestSubscribedFailureSequenceId; // edi
  wil::details_abi::ThreadLocalFailureInfo *errors; // rcx
  volatile int *failureSequenceId; // rax
  HANDLE ProcessHeap; // rax
  wil::details_abi::ThreadLocalFailureInfo *v8; // rax
  wil::details_abi::ThreadLocalFailureInfo *v9; // rcx
  wil::details_abi::ThreadLocalFailureInfo *v10; // rdx
  HRESULT *p_hr; // rcx

  latestSubscribedFailureSequenceId = this->latestSubscribedFailureSequenceId;
  if ( !this->errors )
  {
    if ( latestSubscribedFailureSequenceId )
    {
      ProcessHeap = GetProcessHeap();
      v8 = (wil::details_abi::ThreadLocalFailureInfo *)HeapAlloc(ProcessHeap, 8u, 0x1B8uLL);
      this->errors = v8;
      if ( v8 )
      {
        v9 = v8 + 5;
        *(_DWORD *)&this->errorAllocCount = 5;
        while ( v8 != v9 )
        {
          v8->size = 88;
          ++v8;
        }
      }
    }
  }
  errors = this->errors;
  if ( errors )
  {
    if ( !latestSubscribedFailureSequenceId || (v10 = &errors[this->errorAllocCount], errors == v10) )
    {
LABEL_6:
      failureSequenceId = this->failureSequenceId;
      this->errorCurrentIndex = ((unsigned int)this->errorCurrentIndex + 1) % this->errorAllocCount;
      wil::details_abi::ThreadLocalFailureInfo::Set(
        &this->errors[this->errorCurrentIndex],
        info,
        _InterlockedIncrement(failureSequenceId));
    }
    else
    {
      p_hr = &errors->hr;
      while ( *(p_hr - 1) <= this->latestSubscribedFailureSequenceId || *p_hr != info->hr )
      {
        p_hr += 22;
        if ( p_hr - 2 == (HRESULT *)v10 )
          goto LABEL_6;
      }
    }
  }
}
