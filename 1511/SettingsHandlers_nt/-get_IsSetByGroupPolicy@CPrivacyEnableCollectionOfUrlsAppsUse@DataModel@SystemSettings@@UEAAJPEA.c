/*
 * XREFs of ?get_IsSetByGroupPolicy@CPrivacyEnableCollectionOfUrlsAppsUse@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800E1D20
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqdl @ 0x1800300C8 (WPP_SF_sqdl.c)
 *     ?_InitializeValue@CPrivacyEnableCollectionOfUrlsAppsUse@DataModel@SystemSettings@@AEAAXXZ @ 0x1800E1774 (-_InitializeValue@CPrivacyEnableCollectionOfUrlsAppsUse@DataModel@SystemSettings@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CPrivacyEnableCollectionOfUrlsAppsUse::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CPrivacyEnableCollectionOfUrlsAppsUse *this,
        bool *a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  bool v6; // dl
  unsigned int v7; // ecx
  __int64 v8; // rdi
  int v10; // [rsp+28h] [rbp-50h]
  BOOL v11; // [rsp+30h] [rbp-48h]
  DWORD v12; // [rsp+80h] [rbp+8h] BYREF
  int TlsValue; // [rsp+88h] [rbp+10h] BYREF
  int *v14; // [rsp+90h] [rbp+18h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v12 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v12 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v14 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x14u,
        &WPP_4dee3e2e1f975fff39a5498036f916aa_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x14u,
        &WPP_4dee3e2e1f975fff39a5498036f916aa_Traceguids,
        &asc_1803055D0[479LL - v5],
        this);
  }
  if ( !*((_BYTE *)this + 185) )
    SystemSettings::DataModel::CPrivacyEnableCollectionOfUrlsAppsUse::_InitializeValue(this);
  v6 = *((_BYTE *)this + 184) != 0;
  *a2 = v6;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    v11 = v6;
    v10 = 0;
    WPP_SF_sqdl(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x15u,
      &WPP_4dee3e2e1f975fff39a5498036f916aa_Traceguids,
      &asc_1803055D0[v8],
      this,
      v10,
      v11);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v12);
  return 0LL;
}
