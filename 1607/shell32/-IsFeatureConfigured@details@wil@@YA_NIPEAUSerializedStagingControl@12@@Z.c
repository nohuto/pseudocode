/*
 * XREFs of ?IsFeatureConfigured@details@wil@@YA_NIPEAUSerializedStagingControl@12@@Z @ 0x18003EAA4
 * Callers:
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@@Z @ 0x18003EA48 (-WilApi_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@.c)
 * Callees:
 *     ?SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x18003AE8C (-SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANG.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003B1B0 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z @ 0x18003C1C0 (-push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z.c)
 *     ?ReadControls@SerializedControlsStore@details@wil@@AEAAXXZ @ 0x18003E94C (-ReadControls@SerializedControlsStore@details@wil@@AEAAXXZ.c)
 *     ??1SerializedStagingControls@details@wil@@QEAA@XZ @ 0x18003E9FC (--1SerializedStagingControls@details@wil@@QEAA@XZ.c)
 *     ?SetEnabledStateProperty@details@wil@@YAXAEATFeaturePropertyCache@12@W4CachedFeatureEnabledState@12@@Z @ 0x18003EC08 (-SetEnabledStateProperty@details@wil@@YAXAEATFeaturePropertyCache@12@W4CachedFeatureEnabledState.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1801B2190 (_alloca_probe.c)
 *     ?FindApplicableControl@SerializedControlsStore@details@wil@@QEAA_NIPEAUSerializedStagingControl@23@@Z @ 0x1802AC0DC (-FindApplicableControl@SerializedControlsStore@details@wil@@QEAA_NIPEAUSerializedStagingControl@.c)
 */

bool __fastcall wil::details::IsFeatureConfigured(
        wil::details *this,
        const struct __WIL__WNF_TYPE_ID *a2,
        struct wil::details::SerializedStagingControl *a3)
{
  unsigned int v4; // edi
  bool ApplicableControl; // bl
  __int64 v6; // rdx
  __int64 v7; // rdx
  int *v9; // [rsp+20h] [rbp-E0h] BYREF
  PSRWLOCK SRWLock; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v11[4096]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+1030h] [rbp+F30h]
  __int16 v13; // [rsp+1038h] [rbp+F38h]
  int v14; // [rsp+103Ch] [rbp+F3Ch]
  char v15; // [rsp+1040h] [rbp+F40h]
  __int64 v16; // [rsp+2040h] [rbp+1F40h]
  __int16 v17; // [rsp+2048h] [rbp+1F48h]
  int v18; // [rsp+204Ch] [rbp+1F4Ch]

  v4 = (unsigned int)this;
  if ( (((unsigned int)`wil::details::IsFeatureConfigured'::`2'::storeProbe >> 13) & 3) == 1 )
    return 0;
  ApplicableControl = 0;
  v11[0] = 1;
  v12 = 0LL;
  v13 = 0;
  v14 = 0;
  v16 = 0LL;
  v17 = 0;
  v18 = 1;
  v15 = 1;
  wil::details::SerializedControlsStore::ReadControls((wil::details::SerializedControlsStore *)v11, a2, a3);
  if ( v12 )
  {
    ApplicableControl = wil::details::SerializedControlsStore::FindApplicableControl(
                          (wil::details::SerializedControlsStore *)v11,
                          v4,
                          a2);
  }
  else
  {
    LOBYTE(v6) = 1;
    wil::details::SetEnabledStateProperty(&`wil::details::IsFeatureConfigured'::`2'::storeProbe, v6);
    if ( wil::details::g_enabledStateManager )
    {
      wil::srwlock::lock_exclusive((RTL_SRWLOCK *)&qword_1806BE258, &SRWLock);
      v9 = &`wil::details::IsFeatureConfigured'::`2'::storeProbe;
      wil::details_abi::heap_buffer::push_back(
        (wil::details_abi::heap_buffer *)((char *)&xmmword_1806BE290 + 8),
        &v9,
        8uLL);
      if ( !xmmword_1806BE270 )
      {
        xmmword_1806BE270 = 0LL;
        wil::details::FeatureStateManager::SubscribeToEnabledStateChanges(
          (wil::details::FeatureStateManager *)&wil::details::g_featureStateManager,
          &xmmword_1806BE270,
          lambda_42ed7cb8e6cd03c5242b9a63c40e80d6_::_lambda_invoker_cdecl_,
          &wil::details::g_enabledStateManager);
      }
      if ( SRWLock )
        ReleaseSRWLockExclusive(SRWLock);
    }
  }
  wil::details::SerializedStagingControls::~SerializedStagingControls(
    (wil::details::SerializedStagingControls *)v11,
    v7);
  return ApplicableControl;
}
