/*
 * XREFs of ?get_IsApplicable@CLUAMessage@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180042110
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x18003C508 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?IsAdmin@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEA_N@Z @ 0x18003F644 (-IsAdmin@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEA_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLUAMessage::get_IsApplicable(
        SystemSettings::DataModel::CLUAMessage *this,
        unsigned __int8 *a2)
{
  _DWORD *Value; // rax
  _DWORD *v5; // rbx
  unsigned __int8 v6; // si
  unsigned int v7; // ecx
  bool v8; // bp
  unsigned int v9; // r14d
  SystemSettings::DataModel::CActivationStateSingleton *v10; // rcx
  unsigned int IsAdmin; // eax
  bool v12; // cl
  unsigned int v13; // ecx
  __int64 v14; // rdi
  _DWORD TlsValue[18]; // [rsp+30h] [rbp-48h] BYREF
  bool v17; // [rsp+88h] [rbp+10h] BYREF
  DWORD v18; // [rsp+90h] [rbp+18h] BYREF
  int v19; // [rsp+98h] [rbp+20h] BYREF

  Value = TlsGetValue(__g_tracingTlsSlot);
  v18 = -1;
  v5 = Value;
  if ( !Value )
  {
    TlsValue[0] = 0;
    v5 = TlsValue;
    v18 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  v6 = 1;
  ++*v5;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *v5;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x84u,
        &WPP_2876bc074fa729a3805935b6019fe804_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x84u,
        &WPP_2876bc074fa729a3805935b6019fe804_Traceguids,
        &asc_1802F7840[479LL - v7],
        this);
  }
  v8 = 1;
  v17 = 1;
  v9 = -2147467259;
  if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
  {
    SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    IsAdmin = SystemSettings::DataModel::CActivationStateSingleton::IsAdmin(v10, &v17);
    v8 = v17;
    v9 = IsAdmin;
  }
  SLIsWindowsGenuineLocal(&v19);
  v12 = v19 && v19 != 3;
  if ( v8 || !v12 )
    v6 = 0;
  *a2 = v6;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v13 = 5 * *v5;
    if ( v13 > 0x1E1 )
      v14 = 0LL;
    else
      v14 = 479LL - v13;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x85u,
      &WPP_2876bc074fa729a3805935b6019fe804_Traceguids,
      &asc_1802F7840[v14],
      this,
      v9);
  }
  --*v5;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v18);
  return v9;
}
