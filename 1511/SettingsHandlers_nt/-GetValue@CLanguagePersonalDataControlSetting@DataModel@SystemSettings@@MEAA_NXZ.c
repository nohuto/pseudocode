/*
 * XREFs of ?GetValue@CLanguagePersonalDataControlSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x1801057C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?_ReadRegistry@CLanguagePersonalDataControlSetting@DataModel@SystemSettings@@AEAAJQEAUHKEY__@@PEBG1PEA_NPEAK@Z @ 0x180105E28 (-_ReadRegistry@CLanguagePersonalDataControlSetting@DataModel@SystemSettings@@AEAAJQEAUHKEY__@@PE.c)
 */

// Hidden C++ exception states: #wind=2
unsigned __int8 __fastcall SystemSettings::DataModel::CLanguagePersonalDataControlSetting::GetValue(
        SystemSettings::DataModel::CLanguagePersonalDataControlSetting *this)
{
  __int64 v2; // rcx
  int *Value; // rbx
  unsigned __int8 v4; // di
  const char *v5; // rdx
  unsigned int v6; // ecx
  char v7; // r14
  const unsigned __int16 *v8; // r8
  const unsigned __int16 *v9; // r9
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v11; // r9
  bool v12; // zf
  unsigned int v13; // edx
  __int64 v14; // rsi
  unsigned int *v16; // [rsp+28h] [rbp-20h]
  bool v17; // [rsp+80h] [rbp+38h] BYREF
  unsigned int v18; // [rsp+88h] [rbp+40h] BYREF
  DWORD v19; // [rsp+90h] [rbp+48h] BYREF
  int TlsValue; // [rsp+98h] [rbp+50h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v19 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v19 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v4 = 1;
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
        0xAu,
        &WPP_23d2853d1d0a7132cd89df56ba275dac_Traceguids,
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
        &WPP_23d2853d1d0a7132cd89df56ba275dac_Traceguids,
        &asc_18030A370[479LL - v6],
        this);
  }
  v7 = *(_BYTE *)(*((_QWORD *)this + 8) + 16LL);
  if ( (unsigned int)CeipIsOptedIn(v2, v5) != 1 )
    goto LABEL_20;
  v17 = 0;
  v18 = 0;
  if ( SystemSettings::DataModel::CLanguagePersonalDataControlSetting::_ReadRegistry(
         this,
         HKEY_CURRENT_USER,
         v8,
         v9,
         &v17,
         &v18) >= 0 )
  {
    if ( v17 )
    {
      v12 = v18 == 0;
      goto LABEL_19;
    }
    if ( SystemSettings::DataModel::CLanguagePersonalDataControlSetting::_ReadRegistry(
           this,
           HKEY_LOCAL_MACHINE,
           v10,
           v11,
           &v17,
           &v18) >= 0
      && v17 )
    {
      if ( v18 )
        goto LABEL_21;
      v7 = 0;
    }
  }
  v12 = v7 == 0;
LABEL_19:
  if ( v12 )
LABEL_20:
    v4 = 0;
LABEL_21:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v13 = 5 * *Value;
    if ( v13 > 0x1E1 )
      v14 = 0LL;
    else
      v14 = 479LL - v13;
    LODWORD(v16) = v4;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      &WPP_23d2853d1d0a7132cd89df56ba275dac_Traceguids,
      &asc_18030A370[v14],
      this,
      v16,
      -2LL,
      Value);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v19);
  return v4;
}
