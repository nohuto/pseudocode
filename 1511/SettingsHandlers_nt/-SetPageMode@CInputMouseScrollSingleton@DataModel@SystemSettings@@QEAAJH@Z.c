/*
 * XREFs of ?SetPageMode@CInputMouseScrollSingleton@DataModel@SystemSettings@@QEAAJH@Z @ 0x180189698
 * Callers:
 *     ?SetValue@CInputMouseSetScrollPage@DataModel@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180189CB0 (-SetValue@CInputMouseSetScrollPage@DataModel@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ??$_Notify@V_lambda_8c25cdabcb585520728ad38435a3ad89_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_8c25cdabcb585520728ad38435a3ad89_@@@Z @ 0x180030164 (--$_Notify@V_lambda_8c25cdabcb585520728ad38435a3ad89_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 *     ?_ApplyMouseWheelState@CInputMouseScrollSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x180189FCC (-_ApplyMouseWheelState@CInputMouseScrollSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInputMouseScrollSingleton::SetPageMode(
        SystemSettings::DataModel::CInputMouseScrollSingleton *this,
        int a2)
{
  SystemSettings::DataModel::CInputMouseScrollSingleton **Value; // rax
  SystemSettings::DataModel::CInputMouseScrollSingleton *v4; // rcx
  SystemSettings::DataModel::CInputMouseScrollSingleton **p_TlsValue; // rbx
  unsigned int v6; // ecx
  int v7; // esi
  unsigned int v8; // edx
  __int64 v9; // rdi
  int v11; // [rsp+28h] [rbp-30h]
  SystemSettings::DataModel::CInputMouseScrollSingleton *TlsValue; // [rsp+60h] [rbp+8h] BYREF
  DWORD v13; // [rsp+68h] [rbp+10h] BYREF

  TlsValue = this;
  Value = (SystemSettings::DataModel::CInputMouseScrollSingleton **)TlsGetValue(__g_tracingTlsSlot);
  v13 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    LODWORD(TlsValue) = 0;
    p_TlsValue = &TlsValue;
    v13 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*(_DWORD *)p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *(_DWORD *)p_TlsValue;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Eu,
        &WPP_12673a5cb0134be1ae458f066632f7a5_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        &SystemSettings::DataModel::g_InputMouseScrollSingleton);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Eu,
        &WPP_12673a5cb0134be1ae458f066632f7a5_Traceguids,
        &asc_18031FE70[479LL - v6],
        &SystemSettings::DataModel::g_InputMouseScrollSingleton);
  }
  dword_1803A464C = a2;
  v7 = SystemSettings::DataModel::CInputMouseScrollSingleton::_ApplyMouseWheelState(v4);
  if ( v7 >= 0 )
    SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_8c25cdabcb585520728ad38435a3ad89_>((__int64)&SystemSettings::DataModel::g_InputMouseScrollSingleton);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *(_DWORD *)p_TlsValue;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    v11 = v7;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Fu,
      &WPP_12673a5cb0134be1ae458f066632f7a5_Traceguids,
      &asc_18031FE70[v9],
      &SystemSettings::DataModel::g_InputMouseScrollSingleton,
      v11);
  }
  --*(_DWORD *)p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
  return (unsigned int)v7;
}
