/*
 * XREFs of ?_Subscribe@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ @ 0x1800ACEE0
 * Callers:
 *     ?OnSingletonInit@CDirectAccessListener@DataModel@SystemSettings@@MEAAJXZ @ 0x1800AA720 (-OnSingletonInit@CDirectAccessListener@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?_HandleNCAEvent@CDirectAccessListener@DataModel@SystemSettings@@AEAAXAEBUNCA_STATUS_EVENT_@@@Z @ 0x1800AB910 (-_HandleNCAEvent@CDirectAccessListener@DataModel@SystemSettings@@AEAAXAEBUNCA_STATUS_EVENT_@@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     WPP_SF_D @ 0x1800AD1FC (WPP_SF_D.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CDirectAccessListener::_Subscribe(
        SystemSettings::DataModel::CDirectAccessListener *this)
{
  int *Value; // rbx
  unsigned int v3; // ecx
  int v4; // eax
  unsigned int v5; // edi
  PVOID *v6; // rcx
  unsigned int v7; // edx
  __int64 v8; // rsi
  unsigned int v10; // [rsp+28h] [rbp-40h]
  DWORD v11; // [rsp+70h] [rbp+8h] BYREF
  int TlsValue; // [rsp+78h] [rbp+10h] BYREF
  int *v13; // [rsp+80h] [rbp+18h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v11 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v11 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v13 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x26u,
        &WPP_759f311162cf36ec5e3b0a91666de848_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x26u,
        &WPP_759f311162cf36ec5e3b0a91666de848_Traceguids,
        &asc_180391470[479LL - v3],
        this);
  }
  v4 = NcaStatusEventSubscribe(
         *((void **)this + 37),
         (void (*)(void *, const struct NCA_STATUS_EVENT_ *))SystemSettings::DataModel::CDirectAccessListener::s_OnNCAEvent,
         this,
         (void **)this + 38);
  v5 = v4;
  if ( v4 > 0 )
    v5 = (unsigned __int16)v4 | 0x80070000;
  if ( (v5 & 0x80000000) == 0 )
    goto LABEL_16;
  v6 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_23;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 39LL, &WPP_759f311162cf36ec5e3b0a91666de848_Traceguids, v5);
LABEL_16:
    v6 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v6 != &WPP_GLOBAL_Control && *((char *)v6 + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    v10 = v5;
    WPP_SF_sqd(
      (TRACEHANDLE)v6[2],
      0x28u,
      &WPP_759f311162cf36ec5e3b0a91666de848_Traceguids,
      &asc_180391470[v8],
      this,
      v10,
      -2LL);
  }
LABEL_23:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v11);
  return v5;
}
