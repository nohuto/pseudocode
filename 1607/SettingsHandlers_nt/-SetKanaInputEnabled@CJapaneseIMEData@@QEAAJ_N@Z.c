/*
 * XREFs of ?SetKanaInputEnabled@CJapaneseIMEData@@QEAAJ_N@Z @ 0x18011A394
 * Callers:
 *     ?SetValue@CJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18016B550 (-SetValue@CJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?_CommitChanges@CJapaneseIMEData@@AEAAJXZ @ 0x18011C610 (-_CommitChanges@CJapaneseIMEData@@AEAAJXZ.c)
 *     ?_CreateIMESettingsInstance@CJapaneseIMEData@@IEAAJXZ @ 0x18011D650 (-_CreateIMESettingsInstance@CJapaneseIMEData@@IEAAJXZ.c)
 *     ?_EnableCompatibilityKeyboard@CJapaneseIMEData@@AEAAJXZ @ 0x18011E38C (-_EnableCompatibilityKeyboard@CJapaneseIMEData@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CJapaneseIMEData::SetKanaInputEnabled(CJapaneseIMEData *this, unsigned __int8 a2)
{
  int *Value; // rbx
  const char *v5; // r8
  PVOID *v6; // rcx
  unsigned int v7; // edx
  int IMESettingsInstance; // eax
  unsigned int v9; // edi
  __int64 v10; // rdx
  unsigned int v11; // edx
  __int64 v12; // r14
  int v14; // [rsp+28h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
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
  v6 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x40u,
        &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x40u,
        &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
        &asc_180346F20[479LL - v7],
        this);
    v6 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( !*((_QWORD *)this + 3) )
  {
    IMESettingsInstance = CJapaneseIMEData::_CreateIMESettingsInstance(this);
    v9 = IMESettingsInstance;
    if ( IMESettingsInstance < 0 )
    {
      v10 = 1178LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
        (const char *)(unsigned int)IMESettingsInstance);
      goto LABEL_29;
    }
    v6 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( a2 != *((_BYTE *)this + 12) )
  {
    IMESettingsInstance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const char *))(**((_QWORD **)this + 3) + 32LL))(
                            *((_QWORD *)this + 3),
                            a2,
                            v5);
    v9 = IMESettingsInstance;
    if ( IMESettingsInstance < 0 )
    {
      v10 = 1183LL;
      goto LABEL_18;
    }
    *((_BYTE *)this + 12) = a2;
    if ( a2 )
    {
      CJapaneseIMEData::_EnableCompatibilityKeyboard(this);
      CJapaneseIMEData::_CommitChanges(this);
    }
    v6 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v6 != &WPP_GLOBAL_Control && *((char *)v6 + 28) < 0 )
  {
    v11 = 5 * *Value;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    v14 = 0;
    WPP_SF_sqd(
      (TRACEHANDLE)v6[2],
      0x41u,
      &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
      &asc_180346F20[v12],
      this,
      v14,
      -2LL);
  }
  v9 = 0;
LABEL_29:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v16);
  return v9;
}
