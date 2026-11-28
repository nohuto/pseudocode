/*
 * XREFs of ?WilApiImpl_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@@Z @ 0x18006DEE0
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18006DD30 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wi.c)
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@@Z @ 0x1800D336C (-WilApi_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@.c)
 * Callees:
 *     ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x18006E1C0 (-WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_.c)
 *     ?wil_details_SetEnabledAndHasNotificationStateCallback@@YAHPEATwil_details_FeaturePropertyCache@@PEAX@Z @ 0x18006E3B0 (-wil_details_SetEnabledAndHasNotificationStateCallback@@YAHPEATwil_details_FeaturePropertyCache@.c)
 *     ?wil_QueryFeatureState@@YAHPEAUwil_FeatureState@@IHW4wil_FeatureStore@@PEAH@Z @ 0x18006E3F0 (-wil_QueryFeatureState@@YAHPEAUwil_FeatureState@@IHW4wil_FeatureStore@@PEAH@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18009C864 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::WilApiImpl_GetFeatureEnabledState(
        wil::details *this,
        int a2,
        enum FEATURE_CHANGE_TIME a3)
{
  unsigned int v3; // esi
  __int64 v4; // rbp
  volatile signed __int32 *v5; // rbx
  int v6; // eax
  bool v7; // di
  bool v8; // r15
  signed __int32 v9; // edi
  unsigned __int128 v10; // kr00_16
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rdi
  HANDLE ProcessHeap; // rax
  DirectUI *v15; // rax
  void *v16; // r9
  DirectUI *v17; // rbx
  signed __int64 v18; // r14
  void *v19; // rdx
  void (*v20)(struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **, void (*)(void *), void *); // rax
  _QWORD v22[2]; // [rsp+30h] [rbp-58h] BYREF
  int v23; // [rsp+40h] [rbp-48h]
  int Source; // [rsp+48h] [rbp-40h] BYREF
  volatile signed __int32 *v25; // [rsp+50h] [rbp-38h]
  volatile signed __int32 v26; // [rsp+58h] [rbp-30h] BYREF
  int v27; // [rsp+5Ch] [rbp-2Ch]

  v3 = 0;
  v4 = 1LL;
  v5 = (volatile signed __int32 *)&`wil::details::IsFeatureConfigured'::`2'::userStoreProbe;
  v22[0] = 0LL;
  v22[1] = 0LL;
  v23 = 0;
  if ( (a2 & 0x80u) == 0 )
    v5 = (volatile signed __int32 *)&`wil::details::IsFeatureConfigured'::`2'::machineStoreProbe;
  v6 = *v5 & 3;
  if ( v6 != 1 )
  {
    v7 = !g_wil_details_testStates && !v6;
    v27 = 1;
    v8 = (unsigned int)wil_QueryFeatureState(v22, (unsigned int)this, (a2 & 0xFFFFFF7F) - 2 <= 1) != 0;
    if ( !v7 )
      goto LABEL_30;
    if ( v27 )
      v4 = 2LL;
    do
    {
      v26 = *v5;
      v26 = *v5;
      v9 = v26;
    }
    while ( (unsigned int)wil_details_SetEnabledAndHasNotificationStateCallback(
                            (union wil_details_FeaturePropertyCache *)&v26,
                            (void *)v4)
         && v9 != _InterlockedCompareExchange(v5, v26, v9) );
    if ( v27 || !wil::details::g_enabledStateManager )
      goto LABEL_30;
    AcquireSRWLockExclusive(&stru_1805EF8A8);
    v10 = *(_OWORD *)&xmmword_1805EF8F0;
    v11 = (_BYTE *)*(&xmmword_1805EF8F0 + 1) - (_BYTE *)*(&xmmword_1805EF8E0 + 1);
    Source = 0;
    v25 = v5;
    if ( (_BYTE *)xmmword_1805EF8F0 - (_BYTE *)*(&xmmword_1805EF8E0 + 1) + 16 >= (unsigned __int64)((_BYTE *)*(&xmmword_1805EF8F0 + 1)
                                                                                                  - (_BYTE *)*(&xmmword_1805EF8E0 + 1)) )
    {
      v12 = 16LL;
      if ( 2 * v11 > 0x10 )
        v12 = 2 * v11;
      if ( v11 < v12 )
      {
        v13 = (v12 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
        ProcessHeap = GetProcessHeap();
        v15 = (DirectUI *)HeapAlloc(ProcessHeap, 0, v13);
        v17 = v15;
        if ( !v15 )
          goto LABEL_25;
        v18 = (_BYTE *)xmmword_1805EF8F0 - (_BYTE *)*(&xmmword_1805EF8E0 + 1);
        memcpy_s(v15, v13, *(&xmmword_1805EF8E0 + 1), (_BYTE *)xmmword_1805EF8F0 - (_BYTE *)*(&xmmword_1805EF8E0 + 1));
        if ( v17 != qword_1805EF900 )
        {
          if ( qword_1805EF900 )
            DirectUI::HFree(qword_1805EF900, v19);
          qword_1805EF900 = v17;
        }
        *(&xmmword_1805EF8E0 + 1) = v17;
        xmmword_1805EF8F0 = (char *)v17 + v18;
        *(&xmmword_1805EF8F0 + 1) = (char *)v17 + v13;
        v10 = __PAIR128__((unsigned __int64)v17 + v13, (unsigned __int64)v17 + v18);
      }
    }
    memcpy_s((void *const)v10, *((const rsize_t *)&v10 + 1), &Source, 0x10uLL);
    xmmword_1805EF8F0 = (char *)xmmword_1805EF8F0 + 16;
LABEL_25:
    if ( !xmmword_1805EF8C0 )
    {
      v20 = g_wil_details_internalSubscribeFeatureStateChangeNotification;
      xmmword_1805EF8C0 = 0LL;
      if ( g_wil_details_internalSubscribeFeatureStateChangeNotification )
      {
        if ( (char *)g_wil_details_internalSubscribeFeatureStateChangeNotification == (char *)wil::details::WilApiImpl_SubscribeFeatureStateChangeNotification )
        {
          wil::details::WilApiImpl_SubscribeFeatureStateChangeNotification(
            (wil::details *)&xmmword_1805EF8C0,
            (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **)lambda_42ed7cb8e6cd03c5242b9a63c40e80d6_::_lambda_invoker_cdecl_,
            (void (*)(void *))&wil::details::g_enabledStateManager,
            v16);
          goto LABEL_29;
        }
      }
      else
      {
        v20 = g_wil_details_apiSubscribeFeatureStateChangeNotification;
        if ( !g_wil_details_apiSubscribeFeatureStateChangeNotification )
          goto LABEL_29;
      }
      ((void (__fastcall *)(void *, __int64 (__fastcall *)(), char *))v20)(
        &xmmword_1805EF8C0,
        lambda_42ed7cb8e6cd03c5242b9a63c40e80d6_::_lambda_invoker_cdecl_,
        &wil::details::g_enabledStateManager);
    }
LABEL_29:
    ReleaseSRWLockExclusive(&stru_1805EF8A8);
LABEL_30:
    if ( v8 )
      v3 = v22[0];
  }
  if ( v23 )
    v3 |= 0x80u;
  return v3;
}
