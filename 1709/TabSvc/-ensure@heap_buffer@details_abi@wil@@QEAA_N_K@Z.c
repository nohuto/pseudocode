/*
 * XREFs of ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x180006FA0
 * Callers:
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x1800036F0 (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 *     ?SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeaturePropertyCache@@W4wil_FeatureChangeTime@@@Z @ 0x180006CF0 (-SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwi.c)
 *     ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x180006EB0 (-SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPT.c)
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z @ 0x180006F48 (-push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x18000FB5C (-MemoryFree@@YAXPEAX@Z.c)
 */

bool __fastcall wil::details_abi::heap_buffer::ensure(wil::details_abi::heap_buffer *this, unsigned __int64 a2)
{
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rbx
  HANDLE ProcessHeap; // rax
  char *v7; // rax
  char *v8; // rsi
  rsize_t v9; // r14
  char *v10; // rcx

  v3 = a2;
  v4 = *((_QWORD *)this + 2) - *(_QWORD *)this;
  if ( a2 + *((_QWORD *)this + 1) - *(_QWORD *)this < v4 )
  {
    LOBYTE(v7) = 1;
    return (char)v7;
  }
  if ( a2 < 2 * v4 )
    v3 = 2 * v4;
  if ( v4 >= v3 )
    goto LABEL_11;
  v5 = (v3 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
  ProcessHeap = GetProcessHeap();
  v7 = (char *)HeapAlloc(ProcessHeap, 0, v5);
  v8 = v7;
  if ( v7 )
  {
    v9 = *((_QWORD *)this + 1) - *(_QWORD *)this;
    memcpy_s(v7, v5, *(const void *const *)this, v9);
    v10 = (char *)*((_QWORD *)this + 3);
    if ( v8 != v10 )
    {
      if ( v10 )
        MemoryFree(v10);
      *((_QWORD *)this + 3) = v8;
    }
    *(_QWORD *)this = v8;
    *((_QWORD *)this + 1) = &v8[v9];
    *((_QWORD *)this + 2) = &v8[v5];
LABEL_11:
    LOBYTE(v7) = 1;
  }
  return (char)v7;
}
