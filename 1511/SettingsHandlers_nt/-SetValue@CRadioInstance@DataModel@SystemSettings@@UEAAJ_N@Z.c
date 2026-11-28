/*
 * XREFs of ?SetValue@CRadioInstance@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1801A4A10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?_SetValue@CRadioInstance@DataModel@SystemSettings@@QEAAJ_NW4RadioUxEntryPoint@23@@Z @ 0x1801A5900 (-_SetValue@CRadioInstance@DataModel@SystemSettings@@QEAAJ_NW4RadioUxEntryPoint@23@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CRadioInstance::SetValue(PVOID pv, unsigned __int8 a2)
{
  int *Value; // rbx
  const char *v5; // rdx
  unsigned int v6; // ecx
  __int64 v7; // rcx
  unsigned int v8; // edi
  _TP_WORK *ThreadpoolWork; // rax
  signed int LastError; // eax
  unsigned int v11; // edx
  __int64 v12; // rsi
  __int64 v14; // [rsp+28h] [rbp-40h]
  int v15; // [rsp+28h] [rbp-40h]
  DWORD v16; // [rsp+70h] [rbp+8h] BYREF
  int TlsValue; // [rsp+80h] [rbp+18h] BYREF
  int *v18; // [rsp+88h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v16 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v16 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v18 = Value;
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
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    v15 = a2;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x28u,
      &WPP_72d51a237b522dc05eb93151658e32c7_Traceguids,
      &asc_180322FB0[v7],
      pv,
      v15,
      -2LL);
  }
  v8 = 0;
  if ( *((_BYTE *)pv + 200) )
  {
    ThreadpoolWork = CreateThreadpoolWork(
                       (PTP_WORK_CALLBACK)SystemSettings::DataModel::CRadioAirplaneMode::CallOnValueChanged,
                       pv,
                       0LL);
    if ( ThreadpoolWork )
    {
      SubmitThreadpoolWork(ThreadpoolWork);
    }
    else
    {
      LastError = GetLastError();
      v8 = LastError;
      if ( LastError > 0 )
        v8 = (unsigned __int16)LastError | 0x80070000;
    }
  }
  else
  {
    LOBYTE(v5) = a2;
    v8 = SystemSettings::DataModel::CRadioInstance::_SetValue(pv, v5, 0LL);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *Value;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    LODWORD(v14) = v8;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x29u,
      &WPP_72d51a237b522dc05eb93151658e32c7_Traceguids,
      &asc_180322FB0[v12],
      pv,
      v14);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v16);
  return v8;
}
