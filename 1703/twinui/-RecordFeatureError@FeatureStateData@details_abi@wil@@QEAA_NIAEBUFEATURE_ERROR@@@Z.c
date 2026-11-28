/*
 * XREFs of ?RecordFeatureError@FeatureStateData@details_abi@wil@@QEAA_NIAEBUFEATURE_ERROR@@@Z @ 0x1801A09EC
 * Callers:
 *     ?RecordFeatureError@FeatureStateManager@details@wil@@QEAAXIAEBUFEATURE_ERROR@@@Z @ 0x1801A0B48 (-RecordFeatureError@FeatureStateManager@details@wil@@QEAAXIAEBUFEATURE_ERROR@@@Z.c)
 * Callees:
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x18003ABEC (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18004F120 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18005911C (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800C271C (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x180188F30 (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 *     ?Serialize@SerializedFailure@details_abi@wil@@SA_NAEBUFEATURE_ERROR@@PEA_KPEAX_K@Z @ 0x1801A0D5C (-Serialize@SerializedFailure@details_abi@wil@@SA_NAEBUFEATURE_ERROR@@PEA_KPEAX_K@Z.c)
 */

char __fastcall wil::details_abi::FeatureStateData::RecordFeatureError(
        wil::details_abi::FeatureStateData *this,
        unsigned int featureId,
        const FEATURE_ERROR *failure)
{
  unsigned __int8 *v4; // rdi
  unsigned __int8 *bufferEnd; // rsi
  void *Myptr; // rbx
  unsigned __int8 *bufferAllocEnd; // r14
  char v10; // di
  unsigned __int64 required; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int indexData; // [rsp+38h] [rbp-C8h] BYREF
  wil::details_abi::heap_buffer buffer; // [rsp+40h] [rbp-C0h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int8 bufferStack[256]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v17[8]; // [rsp+170h] [rbp+70h] BYREF

  v4 = bufferStack;
  buffer.buffer = bufferStack;
  bufferEnd = bufferStack;
  Myptr = 0LL;
  buffer.bufferEnd = bufferStack;
  required = 0LL;
  bufferAllocEnd = (unsigned __int8 *)v17;
  buffer.bufferAllocEnd = (unsigned __int8 *)v17;
  buffer.allocation._Myptr = 0LL;
  if ( !wil::details_abi::SerializedFailure::Serialize(failure, &required, bufferStack, 0x100uLL) )
  {
    if ( !wil::details_abi::heap_buffer::ensure(&buffer, required)
      || (v4 = buffer.buffer,
          bufferAllocEnd = buffer.bufferAllocEnd,
          !wil::details_abi::SerializedFailure::Serialize(
             failure,
             &required,
             buffer.buffer,
             buffer.bufferAllocEnd - buffer.buffer)) )
    {
      Myptr = buffer.allocation._Myptr;
      v10 = 0;
      goto LABEL_8;
    }
    Myptr = buffer.allocation._Myptr;
    bufferEnd = buffer.bufferEnd;
  }
  if ( &v4[required] <= bufferAllocEnd )
    bufferEnd = &v4[required];
  wil::srwlock::lock_exclusive((Microsoft::WRL::Wrappers::SRWLock *)this, &lock);
  indexData = featureId;
  v10 = wil::details_abi::RawUsageIndex::RecordUsage(&this->m_usage.error, &indexData, 4uLL, v4, bufferEnd - v4, 1u);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&lock);
LABEL_8:
  if ( Myptr )
    DirectUI::HFree(Myptr);
  return v10;
}
