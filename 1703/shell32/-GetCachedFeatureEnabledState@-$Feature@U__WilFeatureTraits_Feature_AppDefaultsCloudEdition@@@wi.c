/*
 * XREFs of ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18006DD30
 * Callers:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800D33AC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CAX_N.c)
 * Callees:
 *     ?WilApiImpl_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@@Z @ 0x18006DEE0 (-WilApiImpl_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_T.c)
 *     ?wil_details_SetEnabledAndHasNotificationStateCallback@@YAHPEATwil_details_FeaturePropertyCache@@PEAX@Z @ 0x18006E3B0 (-wil_details_SetEnabledAndHasNotificationStateCallback@@YAHPEATwil_details_FeaturePropertyCache@.c)
 *     ?wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z @ 0x18006FDA4 (-wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x18019AA58 (-reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?wil_HasFeatureTestState@@YAHIPEAW4wil_FeatureEnabledState@@@Z @ 0x1801BCE30 (-wil_HasFeatureTestState@@YAHIPEAW4wil_FeatureEnabledState@@@Z.c)
 *     ?wil_details_HasTestState@@YAHIW4wil_details_FeatureTestStateKind@@PEAUwil_details_FeatureTestState@@@Z @ 0x1801BCE60 (-wil_details_HasTestState@@YAHIW4wil_details_FeatureTestStateKind@@PEAUwil_details_FeatureTestSt.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::GetCachedFeatureEnabledState(
        __int64 a1,
        __int64 a2,
        enum FEATURE_CHANGE_TIME a3)
{
  __int64 result; // rax
  char v4; // si
  enum FEATURE_ENABLED_STATE (*v5)(unsigned int, enum FEATURE_CHANGE_TIME); // rax
  enum FEATURE_ENABLED_STATE FeatureEnabledState; // eax
  unsigned int v7; // edi
  unsigned int v8; // ebx
  unsigned int v9; // eax
  __int128 v10; // kr00_16
  signed __int64 v11; // r8
  void *v12; // rsi
  signed __int32 v13; // ebx
  unsigned __int64 v14; // rdx
  void (*v15)(struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **, void (*)(void *), void *); // rax
  enum FEATURE_ENABLED_STATE v16; // [rsp+24h] [rbp-54h] BYREF
  _BYTE v17[32]; // [rsp+28h] [rbp-50h] BYREF
  int Source; // [rsp+48h] [rbp-30h] BYREF
  void *v19; // [rsp+50h] [rbp-28h]
  signed __int32 v20; // [rsp+58h] [rbp-20h] BYREF

  result = `wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::GetFeaturePropertyCache'::`2'::data & 3;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::GetFeaturePropertyCache'::`2'::data & 3) != 0 )
  {
    v4 = 0;
    if ( (`wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::GetFeaturePropertyCache'::`2'::data & 0x30) != 0 )
      return result;
  }
  else
  {
    v4 = 1;
  }
  v5 = g_wil_details_internalGetFeatureEnabledState;
  if ( g_wil_details_internalGetFeatureEnabledState )
  {
    if ( (char *)g_wil_details_internalGetFeatureEnabledState == (char *)wil::details::WilApiImpl_GetFeatureEnabledState )
    {
      FeatureEnabledState = wil::details::WilApiImpl_GetFeatureEnabledState((wil::details *)0x98CEB1, 0, a3);
      goto LABEL_6;
    }
LABEL_28:
    FeatureEnabledState = ((unsigned int (__fastcall *)(__int64, _QWORD))v5)(10014385LL, 0LL);
    goto LABEL_6;
  }
  if ( g_wil_details_apiGetFeatureEnabledState )
  {
    if ( (unsigned int)wil_HasFeatureTestState(0x98CEB1u, (enum wil_FeatureEnabledState *)&v16) )
    {
      FeatureEnabledState = v16;
      goto LABEL_6;
    }
    v5 = g_wil_details_apiGetFeatureEnabledState;
    goto LABEL_28;
  }
  FeatureEnabledState = FEATURE_ENABLED_STATE_DEFAULT;
LABEL_6:
  v7 = 1;
  v8 = 1;
  if ( (FeatureEnabledState & 0x80u) != 0 )
    v8 = 2;
  v9 = FeatureEnabledState & 0xFFFFFF7F;
  if ( !v9 || v9 == 2 )
    v7 = 2;
  if ( !wil::details::g_enabledStateManager )
    goto LABEL_15;
  AcquireSRWLockExclusive(&stru_1805EF8A8);
  v10 = *(_OWORD *)&xmmword_1805EF8F0;
  v11 = (_BYTE *)*(&xmmword_1805EF8F0 + 1) - (_BYTE *)*(&xmmword_1805EF8E0 + 1);
  Source = 0;
  v19 = &`wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::GetFeaturePropertyCache'::`2'::data;
  if ( (_BYTE *)xmmword_1805EF8F0 - (_BYTE *)*(&xmmword_1805EF8E0 + 1) + 16 >= (unsigned __int64)((_BYTE *)*(&xmmword_1805EF8F0 + 1)
                                                                                                - (_BYTE *)*(&xmmword_1805EF8E0 + 1)) )
  {
    v14 = 16LL;
    if ( (unsigned __int64)(2 * v11) > 0x10 )
      v14 = 2 * v11;
    if ( !wil::details_abi::heap_buffer::reserve((wil::details_abi::heap_buffer *)(&xmmword_1805EF8E0 + 1), v14) )
      goto LABEL_13;
    v10 = *(_OWORD *)&xmmword_1805EF8F0;
  }
  memcpy_s((void *const)v10, *((const rsize_t *)&v10 + 1), &Source, 0x10uLL);
  xmmword_1805EF8F0 = (char *)xmmword_1805EF8F0 + 16;
LABEL_13:
  if ( !xmmword_1805EF8C0 )
  {
    xmmword_1805EF8C0 = 0LL;
    v15 = g_wil_details_internalSubscribeFeatureStateChangeNotification;
    if ( g_wil_details_internalSubscribeFeatureStateChangeNotification
      || (v15 = g_wil_details_apiSubscribeFeatureStateChangeNotification) != 0LL )
    {
      ((void (__fastcall *)(void *, __int64 (__fastcall *)(), char *))v15)(
        &xmmword_1805EF8C0,
        lambda_42ed7cb8e6cd03c5242b9a63c40e80d6_::_lambda_invoker_cdecl_,
        &wil::details::g_enabledStateManager);
    }
  }
  ReleaseSRWLockExclusive(&stru_1805EF8A8);
LABEL_15:
  if ( !g_wil_details_testStates || !(unsigned int)wil_details_HasTestState(10014385LL, 0LL, v17) )
  {
    if ( v4 )
    {
      v12 = (void *)(v7 | (v8 << 8));
      do
      {
        v20 = `wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::GetFeaturePropertyCache'::`2'::data;
        v13 = `wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::GetFeaturePropertyCache'::`2'::data;
      }
      while ( (unsigned int)wil_details_SetEnabledAndHasNotificationStateCallback(
                              (union wil_details_FeaturePropertyCache *)&v20,
                              v12)
           && v13 != _InterlockedCompareExchange(
                       (volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::GetFeaturePropertyCache'::`2'::data,
                       v20,
                       v13) );
    }
    else
    {
      wil_details_ModifyFeatureData(
        (union wil_details_FeaturePropertyCache *)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::GetFeaturePropertyCache'::`2'::data,
        (int (*)(union wil_details_FeaturePropertyCache *, void *))wil_details_SetHasNotificationStateCallback,
        (void *)v8);
    }
  }
  return v7;
}
