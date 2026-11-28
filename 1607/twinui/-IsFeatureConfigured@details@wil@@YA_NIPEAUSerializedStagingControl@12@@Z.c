/*
 * XREFs of ?IsFeatureConfigured@details@wil@@YA_NIPEAUSerializedStagingControl@12@@Z @ 0x1801328A0
 * Callers:
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@@Z @ 0x180132844 (-WilApi_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@.c)
 * Callees:
 *     ?ReadControls@SerializedControlsStore@details@wil@@AEAAXXZ @ 0x1800D6354 (-ReadControls@SerializedControlsStore@details@wil@@AEAAXXZ.c)
 *     ?EnsureSubscribedToStateChangesUnderLock@EnabledStateManager@details@wil@@AEAAXXZ @ 0x1800D89B4 (-EnsureSubscribedToStateChangesUnderLock@EnabledStateManager@details@wil@@AEAAXXZ.c)
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z @ 0x1800D9A38 (-push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18011ECAC (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ??1SerializedStagingControls@details@wil@@QEAA@XZ @ 0x1801329E0 (--1SerializedStagingControls@details@wil@@QEAA@XZ.c)
 *     ?SetEnabledStateProperty@details@wil@@YAXAEATFeaturePropertyCache@12@W4CachedFeatureEnabledState@12@@Z @ 0x180132A2C (-SetEnabledStateProperty@details@wil@@YAXAEATFeaturePropertyCache@12@W4CachedFeatureEnabledState.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1801D8F60 (_alloca_probe.c)
 *     ?FindApplicableControl@SerializedControlsStore@details@wil@@QEAA_NIPEAUSerializedStagingControl@23@@Z @ 0x1803FB924 (-FindApplicableControl@SerializedControlsStore@details@wil@@QEAA_NIPEAUSerializedStagingControl@.c)
 */

bool __fastcall wil::details::IsFeatureConfigured(
        wil::details *this,
        const struct __WIL__WNF_TYPE_ID *a2,
        struct wil::details::SerializedStagingControl *a3)
{
  unsigned int v4; // edi
  bool ApplicableControl; // bl
  __int64 v7; // rdx
  int *v8; // [rsp+20h] [rbp-E0h] BYREF
  PSRWLOCK SRWLock; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v10[4096]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+1030h] [rbp+F30h]
  __int16 v12; // [rsp+1038h] [rbp+F38h]
  int v13; // [rsp+103Ch] [rbp+F3Ch]
  char v14; // [rsp+1040h] [rbp+F40h]
  __int64 v15; // [rsp+2040h] [rbp+1F40h]
  __int16 v16; // [rsp+2048h] [rbp+1F48h]
  int v17; // [rsp+204Ch] [rbp+1F4Ch]

  v4 = (unsigned int)this;
  if ( (((unsigned int)`wil::details::IsFeatureConfigured'::`2'::storeProbe >> 13) & 3) == 1 )
    return 0;
  ApplicableControl = 0;
  v10[0] = 1;
  v11 = 0LL;
  v12 = 0;
  v13 = 0;
  v15 = 0LL;
  v16 = 0;
  v17 = 1;
  v14 = 1;
  wil::details::SerializedControlsStore::ReadControls((wil::details::SerializedControlsStore *)v10, a2, a3);
  if ( v11 )
  {
    ApplicableControl = wil::details::SerializedControlsStore::FindApplicableControl(
                          (wil::details::SerializedControlsStore *)v10,
                          v4,
                          a2);
  }
  else
  {
    LOBYTE(v7) = 1;
    wil::details::SetEnabledStateProperty(&`wil::details::IsFeatureConfigured'::`2'::storeProbe, v7);
    if ( wil::details::g_enabledStateManager )
    {
      wil::srwlock::lock_exclusive((RTL_SRWLOCK *)&qword_180787BC8, &SRWLock);
      v8 = &`wil::details::IsFeatureConfigured'::`2'::storeProbe;
      wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)(&xmmword_180787C00 + 1), &v8, 8uLL);
      wil::details::EnabledStateManager::EnsureSubscribedToStateChangesUnderLock((wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager);
      if ( SRWLock )
        ReleaseSRWLockExclusive(SRWLock);
    }
  }
  wil::details::SerializedStagingControls::~SerializedStagingControls((wil::details::SerializedStagingControls *)v10);
  return ApplicableControl;
}
