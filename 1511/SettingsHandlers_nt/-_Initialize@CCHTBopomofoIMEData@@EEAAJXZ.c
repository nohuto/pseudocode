/*
 * XREFs of ?_Initialize@CCHTBopomofoIMEData@@EEAAJXZ @ 0x180113790
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?_CreateIMESettingsInstance@CCHTBopomofoIMEData@@AEAAJXZ @ 0x1801114E4 (-_CreateIMESettingsInstance@CCHTBopomofoIMEData@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCHTBopomofoIMEData::_Initialize(CCHTBopomofoIMEData *this)
{
  int *Value; // r14
  PVOID *v3; // rcx
  unsigned int v4; // edx
  int IMESettingsInstance; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rsi
  unsigned int v9; // eax
  unsigned int v10; // edx
  __int64 v11; // r15
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  DWORD v14; // [rsp+80h] [rbp+8h] BYREF
  unsigned int v15; // [rsp+88h] [rbp+10h] BYREF
  int TlsValue; // [rsp+90h] [rbp+18h] BYREF
  int *v17; // [rsp+98h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v14 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v14 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v17 = Value;
  if ( Value )
    ++*Value;
  v3 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x7Cu,
        &WPP_2218bf1adf1fa551a9f1d33e09735793_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x7Cu,
        &WPP_2218bf1adf1fa551a9f1d33e09735793_Traceguids,
        &asc_180294020[479LL - v4],
        this);
    v3 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( !*((_QWORD *)this + 3) )
  {
    IMESettingsInstance = CCHTBopomofoIMEData::_CreateIMESettingsInstance(this);
    v6 = IMESettingsInstance;
    if ( IMESettingsInstance < 0 )
    {
      v7 = 2368LL;
LABEL_24:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v7,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
        (const char *)(unsigned int)IMESettingsInstance);
      goto LABEL_39;
    }
    v3 = (PVOID *)WPP_GLOBAL_Control;
  }
  v8 = *((_QWORD *)this + 3);
  if ( v8 )
  {
    IMESettingsInstance = (*(__int64 (__fastcall **)(_QWORD, __int64, char *))(*(_QWORD *)v8 + 24LL))(
                            *((_QWORD *)this + 3),
                            281LL,
                            (char *)this + 32);
    v6 = IMESettingsInstance;
    if ( IMESettingsInstance < 0 )
    {
      v7 = 2374LL;
      goto LABEL_24;
    }
    IMESettingsInstance = (*(__int64 (__fastcall **)(_QWORD, __int64, char *))(**((_QWORD **)this + 3) + 24LL))(
                            *((_QWORD *)this + 3),
                            307LL,
                            (char *)this + 40);
    v6 = IMESettingsInstance;
    if ( IMESettingsInstance < 0 )
    {
      v7 = 2375LL;
      goto LABEL_24;
    }
    IMESettingsInstance = (*(__int64 (__fastcall **)(_QWORD, __int64, char *))(**((_QWORD **)this + 3) + 24LL))(
                            *((_QWORD *)this + 3),
                            280LL,
                            (char *)this + 36);
    v6 = IMESettingsInstance;
    if ( IMESettingsInstance < 0 )
    {
      v7 = 2376LL;
      goto LABEL_24;
    }
    IMESettingsInstance = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned int *))(**((_QWORD **)this + 3) + 24LL))(
                            *((_QWORD *)this + 3),
                            331LL,
                            &v15);
    v6 = IMESettingsInstance;
    if ( IMESettingsInstance < 0 )
    {
      v7 = 2377LL;
      goto LABEL_24;
    }
    if ( v15 >= 0x100022 )
    {
      v9 = v15 - 1048606;
    }
    else
    {
      if ( v15 == 131092 )
      {
        *((_DWORD *)this + 11) = 7;
LABEL_31:
        v3 = (PVOID *)WPP_GLOBAL_Control;
        goto LABEL_32;
      }
      v9 = v15 - 131088;
    }
    *((_DWORD *)this + 11) = v9;
    goto LABEL_31;
  }
LABEL_32:
  if ( v3 != &WPP_GLOBAL_Control && *((char *)v3 + 28) < 0 )
  {
    v10 = 5 * *Value;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    WPP_SF_sqd(
      (TRACEHANDLE)v3[2],
      0x7Du,
      &WPP_2218bf1adf1fa551a9f1d33e09735793_Traceguids,
      &asc_180294020[v11],
      this,
      0,
      -2LL);
  }
  v6 = 0;
LABEL_39:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v14);
  return v6;
}
