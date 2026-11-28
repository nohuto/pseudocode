/*
 * XREFs of ?WilApiImpl_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@@Z @ 0x180044BF0
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800445A8 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wi.c)
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@@Z @ 0x180062D0C (-WilApi_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@.c)
 * Callees:
 *     ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x180044ED0 (-WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_.c)
 *     ?wil_details_SetEnabledAndHasNotificationStateCallback@@YAHPEATwil_details_FeaturePropertyCache@@PEAX@Z @ 0x1800457D0 (-wil_details_SetEnabledAndHasNotificationStateCallback@@YAHPEATwil_details_FeaturePropertyCache@.c)
 *     ?wil_QueryFeatureState@@YAHPEAUwil_FeatureState@@IHW4wil_FeatureStore@@PEAH@Z @ 0x18004581C (-wil_QueryFeatureState@@YAHPEAUwil_FeatureState@@IHW4wil_FeatureStore@@PEAH@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800798BC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::WilApiImpl_GetFeatureEnabledState(
        wil::details *this,
        int a2,
        enum FEATURE_CHANGE_TIME a3)
{
  unsigned int v3; // esi
  __int64 v4; // rdi
  volatile signed __int32 *v5; // rbx
  int v6; // eax
  bool v7; // bp
  bool v8; // r15
  signed __int32 v9; // ebp
  char *v10; // r10
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // rdi
  HANDLE ProcessHeap; // rax
  char *v16; // rax
  void *v17; // r9
  char *v18; // rbx
  __int64 v19; // r14
  void *v20; // rdx
  rsize_t v21; // rdx
  void (*v22)(struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **, void (*)(void *), void *); // rax
  _QWORD v24[2]; // [rsp+30h] [rbp-58h] BYREF
  int v25; // [rsp+40h] [rbp-48h]
  int Source; // [rsp+48h] [rbp-40h] BYREF
  volatile signed __int32 *v27; // [rsp+50h] [rbp-38h]
  volatile signed __int32 v28; // [rsp+58h] [rbp-30h] BYREF
  int v29; // [rsp+5Ch] [rbp-2Ch]

  v3 = 0;
  v4 = 1LL;
  v5 = (volatile signed __int32 *)&`wil::details::IsFeatureConfigured'::`2'::userStoreProbe;
  v24[0] = 0LL;
  v24[1] = 0LL;
  v25 = 0;
  if ( (a2 & 0x80u) == 0 )
    v5 = (volatile signed __int32 *)&`wil::details::IsFeatureConfigured'::`2'::machineStoreProbe;
  v6 = *v5 & 3;
  if ( v6 != 1 )
  {
    v7 = !g_wil_details_testStates && !v6;
    v29 = 1;
    v8 = (unsigned int)wil_QueryFeatureState(v24, (unsigned int)this, (a2 & 0xFFFFFF7F) - 2 <= 1) != 0;
    if ( !v7 )
      goto LABEL_32;
    if ( v29 )
      v4 = 2LL;
    do
    {
      v28 = *v5;
      v28 = *v5;
      v9 = v28;
    }
    while ( (unsigned int)wil_details_SetEnabledAndHasNotificationStateCallback(
                            (union wil_details_FeaturePropertyCache *)&v28,
                            (void *)v4)
         && v9 != _InterlockedCompareExchange(v5, v28, v9) );
    if ( v29 || !wil::details::g_enabledStateManager )
      goto LABEL_32;
    AcquireSRWLockExclusive(&SRWLock);
    v10 = (char *)*(&::Source + 1);
    v11 = xmmword_1805F26F0;
    v12 = xmmword_1805F26F0 - ::Source;
    Source = 0;
    v27 = v5;
    if ( (unsigned __int64)(*(&::Source + 1) - ::Source + 16LL) >= (_QWORD)xmmword_1805F26F0 - ::Source )
    {
      v13 = 16LL;
      if ( 2 * v12 > 0x10 )
        v13 = 2 * v12;
      if ( v12 < v13 )
      {
        v14 = (v13 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
        ProcessHeap = GetProcessHeap();
        v16 = (char *)HeapAlloc(ProcessHeap, 0, v14);
        v18 = v16;
        if ( !v16 )
          goto LABEL_27;
        v19 = *(&::Source + 1) - ::Source;
        memcpy_s(v16, v14, ::Source, *(&::Source + 1) - ::Source);
        if ( v18 != *((char **)&xmmword_1805F26F0 + 1) )
        {
          if ( *((_QWORD *)&xmmword_1805F26F0 + 1) )
            DirectUI::HFree(*((DirectUI **)&xmmword_1805F26F0 + 1), v20);
          *((_QWORD *)&xmmword_1805F26F0 + 1) = v18;
        }
        v10 = &v18[v19];
        ::Source = v18;
        v11 = (unsigned __int64)&v18[v14];
        *(&::Source + 1) = &v18[v19];
        *(_QWORD *)&xmmword_1805F26F0 = &v18[v14];
      }
    }
    if ( (unsigned __int64)v10 >= v11 )
      v21 = 0LL;
    else
      v21 = v11 - (_QWORD)v10;
    memcpy_s(v10, v21, &Source, 0x10uLL);
    *(&::Source + 1) += 16LL;
LABEL_27:
    if ( !xmmword_1805F26B0 )
    {
      v22 = g_wil_details_internalSubscribeFeatureStateChangeNotification;
      xmmword_1805F26B0 = 0LL;
      if ( g_wil_details_internalSubscribeFeatureStateChangeNotification )
      {
        if ( (char *)g_wil_details_internalSubscribeFeatureStateChangeNotification == (char *)wil::details::WilApiImpl_SubscribeFeatureStateChangeNotification )
        {
          wil::details::WilApiImpl_SubscribeFeatureStateChangeNotification(
            (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **)&xmmword_1805F26B0,
            (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **)lambda_42ed7cb8e6cd03c5242b9a63c40e80d6_::_lambda_invoker_cdecl_,
            (void (*)(void *))&wil::details::g_enabledStateManager,
            v17);
          goto LABEL_31;
        }
      }
      else
      {
        v22 = g_wil_details_apiSubscribeFeatureStateChangeNotification;
        if ( !g_wil_details_apiSubscribeFeatureStateChangeNotification )
          goto LABEL_31;
      }
      ((void (__fastcall *)(void *, __int64 (__fastcall *)(), char *))v22)(
        &xmmword_1805F26B0,
        lambda_42ed7cb8e6cd03c5242b9a63c40e80d6_::_lambda_invoker_cdecl_,
        &wil::details::g_enabledStateManager);
    }
LABEL_31:
    ReleaseSRWLockExclusive(&SRWLock);
LABEL_32:
    if ( v8 )
      v3 = v24[0];
  }
  if ( v25 )
    v3 |= 0x80u;
  return v3;
}
