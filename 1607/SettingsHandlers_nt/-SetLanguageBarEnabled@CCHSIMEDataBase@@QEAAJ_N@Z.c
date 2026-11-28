/*
 * XREFs of ?SetLanguageBarEnabled@CCHSIMEDataBase@@QEAAJ_N@Z @ 0x18011A6C4
 * Callers:
 *     ?RestoreDefault@CCHSIMEDataBase@@UEAAJXZ @ 0x180115610 (-RestoreDefault@CCHSIMEDataBase@@UEAAJXZ.c)
 *     ?SetValue@CCHSPinyinIME_LanguageBar@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18016B470 (-SetValue@CCHSPinyinIME_LanguageBar@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCHSIMEDataBase::SetLanguageBarEnabled(CCHSIMEDataBase *this, char a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  int ShowFloatingStatus; // eax
  unsigned int v7; // edi
  __int64 v8; // rdx
  unsigned int v9; // edx
  __int64 v10; // rsi
  int TlsValue; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h]
  int *v14; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  BOOL pvParam; // [rsp+88h] [rbp+38h] BYREF
  int v17; // [rsp+90h] [rbp+40h] BYREF
  DWORD v18; // [rsp+98h] [rbp+48h] BYREF

  v13 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v18 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v18 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v14 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x56u,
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
        0x56u,
        &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
        &asc_180346F20[479LL - v5],
        this);
  }
  pvParam = 0;
  SystemParametersInfoW(0x1050u, 0, &pvParam, 0);
  if ( a2 != pvParam )
  {
    pvParam = a2 != 0;
    *((_BYTE *)this + 26) = a2;
    SystemParametersInfoW(0x1051u, 0, (PVOID)(a2 != 0), 1u);
    v17 = 0;
    ShowFloatingStatus = TF_GetShowFloatingStatus(&v17);
    v7 = ShowFloatingStatus;
    if ( ShowFloatingStatus < 0 )
    {
      v8 = 1582LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
        (const char *)(unsigned int)ShowFloatingStatus);
      goto LABEL_24;
    }
    if ( (v17 & 0x100) == 0 )
    {
      v17 = 256;
      ShowFloatingStatus = TF_SetShowFloatingStatus(256LL, 1LL);
      v7 = ShowFloatingStatus;
      if ( ShowFloatingStatus < 0 )
      {
        v8 = 1587LL;
        goto LABEL_16;
      }
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x57u,
      &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
      &asc_180346F20[v10],
      this,
      0);
  }
  v7 = 0;
LABEL_24:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v18);
  return v7;
}
