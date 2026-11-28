/*
 * XREFs of ?get_IsSetByGroupPolicy@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18021D300
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18005AF4C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqdl @ 0x180064F74 (WPP_SF_sqdl.c)
 *     ?GetCurrentUserConnectedState@@YAJPEA_N@Z @ 0x1802C84F8 (-GetCurrentUserConnectedState@@YAJPEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CConnectMSAccount::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CConnectMSAccount *this,
        unsigned __int8 *a2)
{
  int *Value; // rbx
  unsigned __int8 v5; // di
  unsigned int v6; // ecx
  unsigned int v7; // edx
  __int64 v8; // rsi
  int v10; // [rsp+28h] [rbp-28h]
  int v11; // [rsp+30h] [rbp-20h]
  unsigned int v12; // [rsp+88h] [rbp+38h] BYREF
  DWORD v13; // [rsp+90h] [rbp+40h] BYREF
  int TlsValue; // [rsp+98h] [rbp+48h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v13 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v13 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v5 = 1;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x20u,
        &WPP_8fae75ca9dd438a4f36bc6809fca4eb7_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x20u,
        &WPP_8fae75ca9dd438a4f36bc6809fca4eb7_Traceguids,
        &asc_1803BB160[479LL - v6],
        this);
  }
  v12 = 0;
  SHRegGetDWORD(
    HKEY_LOCAL_MACHINE,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    (const WCHAR *)L"NoConnectedUser",
    &v12);
  if ( (v12 & 1) == 0 || (GetCurrentUserConnectedState((bool *)&v12), (_BYTE)v12) )
    v5 = 0;
  *a2 = v5;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    v11 = v5;
    v10 = 0;
    WPP_SF_sqdl(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x21u,
      &WPP_8fae75ca9dd438a4f36bc6809fca4eb7_Traceguids,
      &asc_1803BB160[v8],
      this,
      v10,
      v11);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
  return 0LL;
}
