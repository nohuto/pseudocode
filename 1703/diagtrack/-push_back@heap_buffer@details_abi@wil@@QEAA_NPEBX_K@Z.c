/*
 * XREFs of ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z @ 0x1800617EC
 * Callers:
 *     ?SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeaturePropertyCache@@W4wil_FeatureChangeTime@@@Z @ 0x1800602F4 (-SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwi.c)
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIAEATwil_details_FeaturePropertyCache@@@Z @ 0x18006036C (-QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIAEATwil_details_FeaturePro.c)
 *     ?SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x180060514 (-SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANG.c)
 * Callees:
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x180061844 (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     memcpy_s_0 @ 0x180061870 (memcpy_s_0.c)
 */

char __fastcall wil::details_abi::heap_buffer::push_back(wil::details_abi::heap_buffer *this, const void *a2)
{
  bool v4; // al
  rsize_t v5; // rdx
  void *v6; // rcx

  v4 = wil::details_abi::heap_buffer::ensure(this, 0x10uLL);
  v5 = 0LL;
  if ( !v4 )
    return 0;
  v6 = (void *)*((_QWORD *)this + 1);
  if ( (unsigned __int64)v6 < *((_QWORD *)this + 2) )
    v5 = *((_QWORD *)this + 2) - (_QWORD)v6;
  memcpy_s_0(v6, v5, a2, 0x10uLL);
  *((_QWORD *)this + 1) += 16LL;
  return 1;
}
