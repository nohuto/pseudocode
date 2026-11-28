/*
 * XREFs of ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800445A8
 * Callers:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180088D64 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CAX_N.c)
 * Callees:
 *     ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x180044AF8 (-reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?WilApiImpl_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@@Z @ 0x180044BF0 (-WilApiImpl_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_T.c)
 *     ?wil_details_SetEnabledAndHasNotificationStateCallback@@YAHPEATwil_details_FeaturePropertyCache@@PEAX@Z @ 0x1800457D0 (-wil_details_SetEnabledAndHasNotificationStateCallback@@YAHPEATwil_details_FeaturePropertyCache@.c)
 *     ?wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z @ 0x180079AC0 (-wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?WilApi_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x1801A5D44 (-WilApi_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBS.c)
 *     ?wil_HasFeatureTestState@@YAHIPEAW4wil_FeatureEnabledState@@@Z @ 0x1801A7808 (-wil_HasFeatureTestState@@YAHIPEAW4wil_FeatureEnabledState@@@Z.c)
 *     ?wil_details_HasTestState@@YAHIW4wil_details_FeatureTestStateKind@@PEAUwil_details_FeatureTestState@@@Z @ 0x1801A7838 (-wil_details_HasTestState@@YAHIW4wil_details_FeatureTestStateKind@@PEAUwil_details_FeatureTestSt.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::GetCachedFeatureEnabledState(
        __int64 a1,
        __int64 a2,
        enum FEATURE_CHANGE_TIME a3)
{
  int v3; // edi
  unsigned int v4; // esi
  enum FEATURE_ENABLED_STATE (*v5)(unsigned int, enum FEATURE_CHANGE_TIME); // rax
  enum FEATURE_ENABLED_STATE FeatureEnabledState; // eax
  enum FEATURE_ENABLED_STATE v7; // ecx
  unsigned int v8; // ebx
  unsigned int v9; // ecx
  bool v10; // al
  int v11; // eax
  void *v12; // r10
  unsigned __int64 v13; // rdx
  __int64 v14; // r8
  rsize_t v15; // rdx
  void *v16; // r9
  void *v17; // rdi
  signed __int32 v18; // ebx
  unsigned __int64 v20; // rdx
  enum FEATURE_ENABLED_STATE v21; // [rsp+24h] [rbp-4Ch] BYREF
  char v22[32]; // [rsp+28h] [rbp-48h] BYREF
  int Source; // [rsp+48h] [rbp-28h] BYREF
  void *v24; // [rsp+50h] [rbp-20h]
  signed __int32 v25; // [rsp+58h] [rbp-18h] BYREF

  v3 = `wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::GetFeaturePropertyCache'::`2'::data & 3;
  v4 = v3;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::GetFeaturePropertyCache'::`2'::data & 3) != 0
    && (`wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::GetFeaturePropertyCache'::`2'::data & 0x30) != 0 )
  {
    return v4;
  }
  v5 = g_wil_details_internalGetFeatureEnabledState;
  if ( g_wil_details_internalGetFeatureEnabledState )
  {
    if ( (char *)g_wil_details_internalGetFeatureEnabledState == (char *)wil::details::WilApiImpl_GetFeatureEnabledState )
    {
      FeatureEnabledState = wil::details::WilApiImpl_GetFeatureEnabledState((wil::details *)0x98CEB1, 0, a3);
LABEL_5:
      v7 = FeatureEnabledState;
      goto LABEL_6;
    }
LABEL_27:
    FeatureEnabledState = ((unsigned int (__fastcall *)(__int64, _QWORD))v5)(10014385LL, 0LL);
    goto LABEL_5;
  }
  if ( g_wil_details_apiGetFeatureEnabledState )
  {
    if ( !(unsigned int)wil_HasFeatureTestState(0x98CEB1u, (enum wil_FeatureEnabledState *)&v21) )
    {
      v5 = g_wil_details_apiGetFeatureEnabledState;
      goto LABEL_27;
    }
    v7 = v21;
  }
  else
  {
    v7 = FEATURE_ENABLED_STATE_DEFAULT;
  }
LABEL_6:
  v8 = ((v7 & 0x80u) != 0) + 1;
  v9 = v7 & 0xFFFFFF7F;
  if ( v9 )
    v10 = v9 == 2;
  else
    v10 = 1;
  v11 = v10 + 1;
  if ( !v3 )
    v4 = v11;
  if ( !wil::details::g_enabledStateManager )
    goto LABEL_18;
  AcquireSRWLockExclusive(&SRWLock);
  v12 = (void *)*(&::Source + 1);
  v13 = xmmword_1805F26F0;
  Source = 0;
  v14 = xmmword_1805F26F0 - ::Source;
  v24 = &`wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::GetFeaturePropertyCache'::`2'::data;
  if ( (unsigned __int64)(*(&::Source + 1) - ::Source + 16LL) >= (_QWORD)xmmword_1805F26F0 - ::Source )
  {
    v20 = 16LL;
    if ( (unsigned __int64)(2 * v14) > 0x10 )
      v20 = 2 * v14;
    if ( !wil::details_abi::heap_buffer::reserve((wil::details_abi::heap_buffer *)&::Source, v20) )
      goto LABEL_15;
    v13 = xmmword_1805F26F0;
    v12 = (void *)*(&::Source + 1);
  }
  if ( (unsigned __int64)v12 >= v13 )
    v15 = 0LL;
  else
    v15 = v13 - (_QWORD)v12;
  memcpy_s(v12, v15, &Source, 0x10uLL);
  *(&::Source + 1) += 16LL;
LABEL_15:
  if ( !xmmword_1805F26B0 )
  {
    xmmword_1805F26B0 = 0LL;
    wil::details::WilApi_SubscribeFeatureStateChangeNotification(
      (wil::details *)&xmmword_1805F26B0,
      (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **)lambda_42ed7cb8e6cd03c5242b9a63c40e80d6_::_lambda_invoker_cdecl_,
      (void (*)(void *))&wil::details::g_enabledStateManager,
      v16);
  }
  ReleaseSRWLockExclusive(&SRWLock);
LABEL_18:
  if ( !g_wil_details_testStates || !(unsigned int)wil_details_HasTestState(10014385LL, 0LL, v22) )
  {
    if ( v3 )
    {
      wil_details_ModifyFeatureData(
        (union wil_details_FeaturePropertyCache *)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::GetFeaturePropertyCache'::`2'::data,
        (int (*)(union wil_details_FeaturePropertyCache *, void *))wil_details_SetHasNotificationStateCallback,
        (void *)v8);
    }
    else
    {
      v17 = (void *)(v4 | (v8 << 8));
      do
      {
        v25 = `wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::GetFeaturePropertyCache'::`2'::data;
        v18 = `wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::GetFeaturePropertyCache'::`2'::data;
      }
      while ( (unsigned int)wil_details_SetEnabledAndHasNotificationStateCallback(
                              (union wil_details_FeaturePropertyCache *)&v25,
                              v17)
           && v18 != _InterlockedCompareExchange(
                       (volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::GetFeaturePropertyCache'::`2'::data,
                       v25,
                       v18) );
    }
  }
  return v4;
}
