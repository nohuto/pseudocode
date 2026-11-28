/*
 * XREFs of ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ @ 0x18004CC64
 * Callers:
 *     ??1?$shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAA@XZ @ 0x1800089F0 (--1-$shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAA@XZ.c)
 *     ??_GEnabledStateManager@details@wil@@QEAAPEAXI@Z @ 0x180008A14 (--_GEnabledStateManager@details@wil@@QEAAPEAXI@Z.c)
 *     _lambda_3a8e20f2e77891984b45453b80f2a737_::_lambda_invoker_cdecl_ @ 0x1800CD8E0 (_lambda_3a8e20f2e77891984b45453b80f2a737_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _lambda_a6162ed205bf533298d20564adf5c8f3_::_lambda_invoker_cdecl_ @ 0x18004CEB8 (_lambda_a6162ed205bf533298d20564adf5c8f3_--_lambda_invoker_cdecl_.c)
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x18004D0E0 (-WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x1800C9760 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::EnabledStateManager::RecordCachedUsageUnderLock(
        wil::details::EnabledStateManager *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  unsigned __int8 *buffer; // rbx
  unsigned __int64 v6; // rax
  wil_details_FeaturePropertyCache *v7; // rdi
  signed __int32 v8; // r14d
  wil::details::EnabledStateManager::RecordCachedUsageUnderLock::__l9::Change *v9; // rdi
  __int64 v10; // r8
  void (__fastcall *v11)(unsigned int, unsigned int, unsigned int, const char *); // rax
  __int64 kind; // rdx
  __int64 v13; // rcx
  wil_details_FeaturePropertyCache cache; // [rsp+30h] [rbp-39h] BYREF
  char v15; // [rsp+34h] [rbp-35h]
  unsigned __int64 count; // [rsp+38h] [rbp-31h] BYREF
  _QWORD context[3]; // [rsp+40h] [rbp-29h] BYREF
  unsigned __int8 *v18; // [rsp+58h] [rbp-11h]
  wil::details::EnabledStateManager::RecordCachedUsageUnderLock::__l9::Change changes[8]; // [rsp+60h] [rbp-9h] BYREF
  __int64 v20; // [rsp+A0h] [rbp+37h] BYREF

  if ( (unsigned __int8 *)(this->m_cachedUsageTrackingData.m_data.bufferEnd
                         - this->m_cachedUsageTrackingData.m_data.buffer) >= (unsigned __int8 *)0x10 )
  {
    buffer = this->m_cachedUsageTrackingData.m_data.buffer;
    v6 = this->m_cachedUsageTrackingData.m_data.bufferEnd - buffer;
    context[2] = buffer;
    v18 = &buffer[v6 & 0xFFFFFFFFFFFFFFF0uLL];
    if ( buffer == v18 )
      goto LABEL_10;
    while ( 1 )
    {
      memset_0(changes, 0, sizeof(changes));
      count = 0LL;
      v7 = (wil_details_FeaturePropertyCache *)*((_QWORD *)buffer + 1);
      context[0] = &count;
      context[1] = changes;
      v15 = 0;
      do
      {
        cache.cache = v7->cache;
        cache.cache = v7->cache;
        v8 = (signed __int32)cache.cache;
      }
      while ( lambda_a6162ed205bf533298d20564adf5c8f3_::_lambda_invoker_cdecl_(&cache, context)
           && v8 != _InterlockedCompareExchange((volatile signed __int32 *)v7, cache.var, v8) );
      v9 = changes;
      do
      {
        v10 = v9->count;
        if ( !(_DWORD)v10 )
          goto LABEL_8;
        v11 = g_wil_details_internalRecordFeatureUsage;
        if ( g_wil_details_internalRecordFeatureUsage )
        {
          kind = (unsigned int)v9->kind;
          v13 = *(unsigned int *)buffer;
          if ( g_wil_details_internalRecordFeatureUsage == wil::details::WilApiImpl_RecordFeatureUsage )
          {
            wil::details::WilApiImpl_RecordFeatureUsage(v13, kind, v10, 0LL);
            goto LABEL_8;
          }
        }
        else
        {
          v11 = g_wil_details_apiRecordFeatureUsage;
          if ( !g_wil_details_apiRecordFeatureUsage )
            goto LABEL_8;
          kind = (unsigned int)v9->kind;
          v13 = *(unsigned int *)buffer;
        }
        v11(v13, kind, v10, 0LL);
LABEL_8:
        ++v9;
      }
      while ( v9 != (wil::details::EnabledStateManager::RecordCachedUsageUnderLock::__l9::Change *)&v20 );
      buffer += 16;
      if ( buffer == v18 )
      {
LABEL_10:
        this->m_cachedUsageTrackingData.m_data.bufferEnd = this->m_cachedUsageTrackingData.m_data.buffer;
        wil::details::WilApi_RecordFeatureUsage(0, 0xFEu, 0, a4);
        return;
      }
    }
  }
}
