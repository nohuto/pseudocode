/*
 * XREFs of ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@@Z @ 0x18003EA48
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_StateRepoFileLookup@@@wil@@CA?AW4CachedFeatureEnabledState@details@2@_N@Z @ 0x18003C604 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_StateRepoFileLookup@@@wil@@C.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_WindowsLicenseAgreementContentDialog@@@wil@@SA_NXZ @ 0x18054A2F4 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_WindowsLicenseAgreementContentDialog@.c)
 * Callees:
 *     ?IsFeatureConfigured@details@wil@@YA_NIPEAUSerializedStagingControl@12@@Z @ 0x18003EAA4 (-IsFeatureConfigured@details@wil@@YA_NIPEAUSerializedStagingControl@12@@Z.c)
 *     ?AcquireSRWLockShared@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x1802ABC28 (-AcquireSRWLockShared@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRW.c)
 */

__int64 __fastcall wil::details::WilApi_GetFeatureEnabledState(
        wil::details *this,
        __int64 a2,
        struct wil::details::SerializedStagingControl *a3)
{
  unsigned int v3; // ebx
  unsigned int v4; // esi
  unsigned int v5; // edi
  struct wil::details::TestFeatureState *i; // rax
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  v4 = (unsigned int)this;
  if ( wil::details::g_testStates )
  {
    wil::AcquireSRWLockShared(&SRWLock, &wil::details::g_testLock, a3);
    for ( i = wil::details::g_testStates; ; i = (struct wil::details::TestFeatureState *)*((_QWORD *)i + 1) )
    {
      if ( !i )
      {
        if ( SRWLock )
          ReleaseSRWLockShared(SRWLock);
        goto LABEL_2;
      }
      if ( *(_DWORD *)i == v4 )
        break;
    }
    v5 = *((unsigned __int8 *)i + 4);
    if ( SRWLock )
      ReleaseSRWLockShared(SRWLock);
  }
  else
  {
LABEL_2:
    v5 = 0;
  }
  if ( v5 )
    return v5;
  if ( wil::details::IsFeatureConfigured((wil::details *)v4, (unsigned int)&SRWLock, a3) )
    return BYTE4(SRWLock);
  return v3;
}
