/*
 * XREFs of ?Invoke@CActivationPhoneActivate@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180077070
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x180074450 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?OpenDialog@CLicensingPage@@QEAAJPEBG0PEAUHWND__@@@Z @ 0x18007FC0C (-OpenDialog@CLicensingPage@@QEAAJPEBG0PEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CActivationPhoneActivate::Invoke(
        SystemSettings::DataModel::CActivationPhoneActivate *this,
        HWND a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  unsigned int v6; // esi
  CLicensingPage *v7; // rcx
  unsigned int v8; // edx
  __int64 v9; // rdi
  unsigned int v11; // [rsp+28h] [rbp-40h]
  DWORD v12; // [rsp+80h] [rbp+18h] BYREF
  int TlsValue; // [rsp+88h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v12 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v12 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x32u,
        &WPP_1cd06cd90cb53e1ef9b3a0dc446fdb33_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x32u,
        &WPP_1cd06cd90cb53e1ef9b3a0dc446fdb33_Traceguids,
        &asc_180388EB0[479LL - v5],
        this);
  }
  v6 = -2147467259;
  if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
  {
    *((_BYTE *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 1936) = 0;
    v6 = CLicensingPage::OpenDialog(v7, L"PhoneActivate.exe", (const unsigned __int16 *)&PreviousValue, a2);
    WinSqmSetDWORD(0LL, 9405LL, 1LL);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    v11 = v6;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x33u,
      &WPP_1cd06cd90cb53e1ef9b3a0dc446fdb33_Traceguids,
      &asc_180388EB0[v9],
      this,
      v11,
      -2LL,
      Value);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v12);
  return v6;
}
