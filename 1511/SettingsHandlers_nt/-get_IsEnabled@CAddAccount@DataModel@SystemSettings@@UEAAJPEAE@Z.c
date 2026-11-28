/*
 * XREFs of ?get_IsEnabled@CAddAccount@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801EF010
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqdl @ 0x1800300C8 (WPP_SF_sqdl.c)
 *     SHRegGetFILETIME @ 0x180216698 (SHRegGetFILETIME.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CAddAccount::get_IsEnabled(
        SystemSettings::DataModel::CAddAccount *this,
        unsigned __int8 *a2)
{
  __int64 v4; // rcx
  int *Value; // rbx
  unsigned __int8 v6; // di
  unsigned int v7; // ecx
  __int64 v8; // rcx
  unsigned int v9; // edx
  __int64 v10; // rsi
  int v12; // [rsp+28h] [rbp-38h]
  int v13; // [rsp+30h] [rbp-30h]
  FILETIME FileTime1; // [rsp+40h] [rbp-20h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h]
  int *v16; // [rsp+50h] [rbp-10h]
  DWORD v17; // [rsp+A8h] [rbp+48h] BYREF
  int TlsValue; // [rsp+B0h] [rbp+50h] BYREF
  FILETIME FileTime2; // [rsp+B8h] [rbp+58h] BYREF

  v15 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v17 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v17 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v16 = Value;
  v6 = 1;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x58u,
        &WPP_448dd73828f06caffe1488d82050e5c3_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x58u,
        &WPP_448dd73828f06caffe1488d82050e5c3_Traceguids,
        &asc_18032A0F0[479LL - v7],
        this);
  }
  FileTime1 = 0LL;
  if ( (int)SHRegGetFILETIME(v4, L"SYSTEM\\CurrentControlSet\\Control\\Windows", L"ShutdownTime", &FileTime1) >= 0 )
  {
    FileTime2 = 0LL;
    if ( (int)SHRegGetFILETIME(
                v8,
                L"System\\CurrentControlSet\\Services\\Tcpip\\Parameters",
                L"ShutDownTimeAtLastDomainLeave",
                &FileTime2) >= 0
      && !CompareFileTime(&FileTime1, &FileTime2) )
    {
      v6 = 0;
    }
  }
  *a2 = v6;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    v13 = v6;
    v12 = 0;
    WPP_SF_sqdl(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x59u,
      &WPP_448dd73828f06caffe1488d82050e5c3_Traceguids,
      &asc_18032A0F0[v10],
      this,
      v12,
      v13);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v17);
  return 0LL;
}
