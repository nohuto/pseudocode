/*
 * XREFs of ?AddInputMethod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x18012D3DC
 * Callers:
 *     ?Invoke@CLangugeInputMethodSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180102210 (-Invoke@CLangugeInputMethodSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x18002FDFC (WPP_SF_sqS.c)
 *     ?Notify@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@QEAAXPEBGAEAUSInputMethodNotification@@@Z @ 0x18012DC5C (-Notify@-$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@QEAAXPEBGAEA.c)
 *     ?_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x18012E2B8 (-_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ.c)
 *     ?AddInput@CSelectedInputMethodsData@@QEAAJPEBG@Z @ 0x18022FDF8 (-AddInput@CSelectedInputMethodsData@@QEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CInputMethodsData::AddInputMethod(CInputMethodsData *this, const wchar_t *a2)
{
  CInputMethodsData *v3; // rcx
  CInputMethodsData **Value; // rbx
  unsigned int v5; // ecx
  __int64 v6; // rcx
  int v7; // edi
  __int64 v8; // rcx
  __int64 v9; // rcx
  unsigned int v10; // edx
  __int64 v11; // rsi
  __int64 v13; // [rsp+28h] [rbp-28h]
  int v14; // [rsp+38h] [rbp-18h] BYREF
  __int64 v15; // [rsp+40h] [rbp-10h]
  const wchar_t *v16; // [rsp+48h] [rbp-8h]
  CInputMethodsData *TlsValue; // [rsp+80h] [rbp+30h] BYREF
  DWORD v18; // [rsp+90h] [rbp+40h] BYREF
  CInputMethodsData **v19; // [rsp+98h] [rbp+48h]

  TlsValue = this;
  Value = (CInputMethodsData **)TlsGetValue(__g_tracingTlsSlot);
  v18 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    LODWORD(TlsValue) = 0;
    v18 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v19 = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *(_DWORD *)Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x14u,
      &WPP_796eb6329c003211b1558f84ad58e716_Traceguids,
      &asc_18030CBA0[v6],
      (char)&g_InputMethodsData,
      a2 + 444);
  }
  v7 = CInputMethodsData::_EnsureInstalledInputMethodsData(v3);
  if ( v7 >= 0 )
  {
    v7 = CSelectedInputMethodsData::AddInput(xmmword_1803A37A0, a2 + 444);
    if ( v7 >= 0 )
    {
      *((_BYTE *)a2 + 1409) = 1;
      v14 = 3;
      v16 = a2;
      v15 = qword_1803A37B0;
      SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::Notify(v8, &stru_180293E70, &v14);
      SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::Notify(
        v9,
        L"SystemSettings_Language_InputMethodsOther",
        &v14);
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *(_DWORD *)Value;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    LODWORD(v13) = v7;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x15u,
      &WPP_796eb6329c003211b1558f84ad58e716_Traceguids,
      &asc_18030CBA0[v11],
      &g_InputMethodsData,
      v13,
      -2LL);
  }
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v18);
  return (unsigned int)v7;
}
