/*
 * XREFs of ?SetValue@CBluetoothQuickAction@DataModel@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801A8A60
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800C5B40 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??$WrapWithTask@V_lambda_789adba7d239d64cbbfee22f25038858_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEBV_lambda_789adba7d239d64cbbfee22f25038858_@@@Z @ 0x1801A6C30 (--$WrapWithTask@V_lambda_789adba7d239d64cbbfee22f25038858_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ?_EnumerateRadios@CBluetoothQuickAction@DataModel@SystemSettings@@AEAAJP6A_NPEAVCRadioInstance@23@PEAX@Z1@Z @ 0x1801A8C40 (-_EnumerateRadios@CBluetoothQuickAction@DataModel@SystemSettings@@AEAAJP6A_NPEAVCRadioInstance@2.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CBluetoothQuickAction::SetValue(
        SystemSettings::DataModel::CBluetoothQuickAction *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int *Value; // rdi
  const char *v5; // rdx
  unsigned int v6; // ecx
  __int64 v7; // rdx
  int v8; // ebx
  __int64 v9; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v11; // edx
  __int64 v12; // rsi
  int v14; // [rsp+28h] [rbp-18h]
  __int64 v15; // [rsp+80h] [rbp+40h] BYREF
  DWORD v16; // [rsp+90h] [rbp+50h] BYREF
  int TlsValue; // [rsp+98h] [rbp+58h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v16 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v16 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  v5 = "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                            ";
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        &WPP_455b97e6ef100255adc69c4c4dda8101_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        &WPP_455b97e6ef100255adc69c4c4dda8101_Traceguids,
        &asc_180323250[479LL - v6],
        this);
  }
  if ( (*(int (__fastcall **)(SystemSettings::DataModel::CBluetoothQuickAction *, const char *))(*(_QWORD *)this + 256LL))(
         this,
         v5) < 0
    || (LOBYTE(v15) = 0,
        (*(int (__fastcall **)(struct Windows::Foundation::IPropertyValue *, __int64 *))(*(_QWORD *)a2 + 144LL))(
          a2,
          &v15) < 0)
    || (v8 = SystemSettings::DataModel::CBluetoothQuickAction::_EnumerateRadios(
               this,
               (bool (*)(struct SystemSettings::DataModel::CRadioInstance *, void *))lambda_e499b9e7882e33f614d1b12db126208f_::_helper_func_cdecl_,
               &v15),
        v8 < 0) )
  {
    v9 = *Windows::Internal::ComTaskPool::WrapWithTask<_lambda_789adba7d239d64cbbfee22f25038858_>(&v15, v7);
    CurrentThreadId = GetCurrentThreadId();
    v8 = Windows::Internal::ComTaskPool::RunTask(0, 0, CurrentThreadId, 0, v9);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *Value;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    v14 = v8;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x11u,
      &WPP_455b97e6ef100255adc69c4c4dda8101_Traceguids,
      &asc_180323250[v12],
      this,
      v14,
      -2LL,
      Value);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v16);
  return (unsigned int)v8;
}
