/*
 * XREFs of ?Invoke@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1802009A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?_IsRetailDemoSupported@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x180200B68 (-_IsRetailDemoSupported@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@AEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::RetailDemoSecretTapActionSetting::Invoke(
        SystemSettings::DataModel::RetailDemoSecretTapActionSetting *this,
        HWND a2)
{
  int *Value; // rax
  SystemSettings::DataModel::RetailDemoSecretTapActionSetting *v5; // rcx
  int *p_TlsValue; // rsi
  unsigned int v7; // ecx
  ULONGLONG TickCount64; // rax
  __int64 v9; // rax
  unsigned int v10; // edx
  __int64 v11; // r14
  int v13; // [rsp+28h] [rbp-20h]
  DWORD v14; // [rsp+50h] [rbp+8h] BYREF
  int TlsValue; // [rsp+60h] [rbp+18h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v14 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v14 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *p_TlsValue;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_7dce93a2fcc881acb6bb11f1f02bb729_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_7dce93a2fcc881acb6bb11f1f02bb729_Traceguids,
        &asc_18032C250[479LL - v7],
        this);
  }
  if ( *((_DWORD *)this + 48) || SystemSettings::DataModel::RetailDemoSecretTapActionSetting::_IsRetailDemoSupported(v5) )
  {
    TickCount64 = GetTickCount64();
    if ( *((_DWORD *)this + 48) && TickCount64 - *((_QWORD *)this + 25) > *((_QWORD *)this + 28) )
    {
      *((_DWORD *)this + 48) = 0;
      *((_QWORD *)this + 25) = 0LL;
    }
    ++*((_DWORD *)this + 48);
    *((_QWORD *)this + 25) = TickCount64;
    if ( *((_DWORD *)this + 48) == *((_DWORD *)this + 54) )
    {
      *((_DWORD *)this + 48) = 0;
      *((_QWORD *)this + 25) = 0LL;
      if ( !*((_QWORD *)this + 26) )
      {
        v9 = *(_QWORD *)this;
        *((_QWORD *)this + 26) = a2;
        (*(void (__fastcall **)(SystemSettings::DataModel::RetailDemoSecretTapActionSetting *, SystemSettings::DataModel::RetailDemoSecretTapActionSetting *))(v9 + 192))(
          this,
          this);
      }
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *p_TlsValue;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    v13 = 0;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      &WPP_7dce93a2fcc881acb6bb11f1f02bb729_Traceguids,
      &asc_18032C250[v11],
      this,
      v13);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v14);
  return 0LL;
}
