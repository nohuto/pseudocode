/*
 * XREFs of ?SetValue@CLanguagePersonalDataControlSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180105B30
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?_WriteRegistry@CLanguagePersonalDataControlSetting@DataModel@SystemSettings@@AEAAJQEAUHKEY__@@PEBG1_N@Z @ 0x180106048 (-_WriteRegistry@CLanguagePersonalDataControlSetting@DataModel@SystemSettings@@AEAAJQEAUHKEY__@@P.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CLanguagePersonalDataControlSetting::SetValue(__int64 dwOptions, bool a2)
{
  HKEY v4; // rdx
  int *Value; // rbx
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v7; // r9
  unsigned int v8; // ecx
  __int64 v9; // rcx
  unsigned int v10; // esi
  unsigned int v11; // edx
  __int64 v12; // rdi
  __int64 v14; // [rsp+28h] [rbp-40h]
  BOOL v15; // [rsp+28h] [rbp-40h]
  DWORD v16; // [rsp+80h] [rbp+18h] BYREF
  int TlsValue; // [rsp+88h] [rbp+20h] BYREF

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
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    v15 = a2;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xCu,
      &WPP_23d2853d1d0a7132cd89df56ba275dac_Traceguids,
      &asc_18030A370[v9],
      dwOptions,
      v15,
      -2LL,
      Value);
  }
  v10 = SystemSettings::DataModel::CLanguagePersonalDataControlSetting::_WriteRegistry(dwOptions, v4, v6, v7, a2);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *Value;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    LODWORD(v14) = v10;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xDu,
      &WPP_23d2853d1d0a7132cd89df56ba275dac_Traceguids,
      &asc_18030A370[v12],
      dwOptions,
      v14);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v16);
  return v10;
}
