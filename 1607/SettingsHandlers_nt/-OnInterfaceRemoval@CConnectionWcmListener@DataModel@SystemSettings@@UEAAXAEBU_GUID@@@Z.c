/*
 * XREFs of ?OnInterfaceRemoval@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z @ 0x1800AEE10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     ??$_Notify@V_lambda_52fdfc7e8cc828c60ad6e3f9a5e3494b_@@@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_52fdfc7e8cc828c60ad6e3f9a5e3494b_@@@Z @ 0x1800ADCD8 (--$_Notify@V_lambda_52fdfc7e8cc828c60ad6e3f9a5e3494b_@@@-$CSingletonHelper@UListenerCallbackEven.c)
 *     ?GetNextValue@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@QEAAAEAUWCM_INTERFACE_PROPERTIES@@AEAPEAU__POSITION@@@Z @ 0x1800AE214 (-GetNextValue@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTraits@W4_WCM_M.c)
 *     ?GetStartPosition@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@QEBAPEAU__POSITION@@XZ @ 0x1800AE2F4 (-GetStartPosition@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTraits@W4_W.c)
 *     ?RemoveKey@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@QEAA_NAEBW4_WCM_MEDIA_TYPE@@@Z @ 0x1800AF988 (-RemoveKey@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTraits@W4_WCM_MEDI.c)
 *     ?_UpdateforMediaType@CConnectionWcmListener@DataModel@SystemSettings@@AEAA_NW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800B0514 (-_UpdateforMediaType@CConnectionWcmListener@DataModel@SystemSettings@@AEAA_NW4_WCM_MEDIA_TYPE@@P.c)
 *     WPP_SF_sq_guid_ @ 0x1800B0740 (WPP_SF_sq_guid_.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CConnectionWcmListener::OnInterfaceRemoval(
        SystemSettings::DataModel::CConnectionWcmListener *this,
        const struct _GUID *a2)
{
  _DWORD *Value; // rbx
  PVOID *v5; // r10
  _OWORD *NextValue; // rax
  _OWORD *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // esi
  RTL_SRWLOCK *v11; // rcx
  unsigned int v12; // ecx
  __int64 v13; // [rsp+38h] [rbp-D0h] BYREF
  int *StartPosition; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD TlsValue[3]; // [rsp+48h] [rbp-C0h] BYREF
  int v16; // [rsp+68h] [rbp-A0h] BYREF
  _DWORD v17[146]; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v18[2]; // [rsp+2B8h] [rbp+1B0h] BYREF
  _DWORD v19[144]; // [rsp+2C8h] [rbp+1C0h] BYREF

  TlsValue[1] = -2LL;
  Value = TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v13) = -1;
  if ( !Value )
  {
    Value = TlsValue;
    LODWORD(TlsValue[0]) = 0;
    LODWORD(v13) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  TlsValue[2] = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    WPP_SF_sq_guid_(*((_QWORD *)WPP_GLOBAL_Control + 2), (_BYTE)this + 88, (__int64)a2);
  StartPosition = (int *)ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::GetStartPosition((__int64 *)this + 8);
  if ( StartPosition )
  {
    while ( 1 )
    {
      NextValue = (_OWORD *)ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::GetNextValue(
                              (__int64)this + 64,
                              (__int64 *)&StartPosition);
      v7 = v18;
      v8 = 4LL;
      do
      {
        *v7 = *NextValue;
        v7[1] = NextValue[1];
        v7[2] = NextValue[2];
        v7[3] = NextValue[3];
        v7[4] = NextValue[4];
        v7[5] = NextValue[5];
        v7[6] = NextValue[6];
        v7 += 8;
        *(v7 - 1) = NextValue[7];
        NextValue += 8;
        --v8;
      }
      while ( v8 );
      *v7 = *NextValue;
      v7[1] = NextValue[1];
      v7[2] = NextValue[2];
      v7[3] = NextValue[3];
      *((_QWORD *)v7 + 8) = *((_QWORD *)NextValue + 8);
      v9 = v18[0] - *(_QWORD *)&a2->Data1;
      if ( v18[0] == *(_QWORD *)&a2->Data1 )
        v9 = v18[1] - *(_QWORD *)a2->Data4;
      if ( !v9 )
        break;
      if ( !StartPosition )
        goto LABEL_20;
    }
    ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::RemoveKey(
      (char *)this + 64,
      v19);
    memset_0(&v16, 0, 0x250uLL);
    v10 = v19[0];
    if ( (unsigned __int8)SystemSettings::DataModel::CConnectionWcmListener::_UpdateforMediaType(
                            (char *)this - 168,
                            v19[0],
                            v17) )
    {
      v16 = 2;
    }
    else
    {
      v17[4] = v10;
      v16 = 1;
    }
    StartPosition = &v16;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::_Notify<_lambda_52fdfc7e8cc828c60ad6e3f9a5e3494b_>(
      v11,
      (_OWORD **)&StartPosition);
LABEL_20:
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v5 != &WPP_GLOBAL_Control && *((char *)v5 + 28) < 0 )
  {
    v12 = 5 * *Value;
    if ( v12 > 0x1E1 )
      WPP_SF_sq(
        (TRACEHANDLE)v5[2],
        0xDu,
        &WPP_ffe588d4da0037acff1f53b9423cf15d_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        (char *)this - 168);
    else
      WPP_SF_sq(
        (TRACEHANDLE)v5[2],
        0xDu,
        &WPP_ffe588d4da0037acff1f53b9423cf15d_Traceguids,
        &asc_180391900[479LL - v12],
        (char *)this - 168);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v13);
}
