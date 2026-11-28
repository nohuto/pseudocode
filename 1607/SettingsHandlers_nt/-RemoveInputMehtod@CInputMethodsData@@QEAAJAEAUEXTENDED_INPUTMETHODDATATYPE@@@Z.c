/*
 * XREFs of ?RemoveInputMehtod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x18013B124
 * Callers:
 *     ?Invoke@CLangugeInputMethodSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180109A10 (-Invoke@CLangugeInputMethodSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x180064CDC (WPP_SF_sqS.c)
 *     ?IsRemovable@CInputMethodsData@@QEAA_NAEBUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x18013AEB8 (-IsRemovable@CInputMethodsData@@QEAA_NAEBUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 *     ?Notify@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@QEAAXPEBGAEAUSInputMethodNotification@@@Z @ 0x18013AF2C (-Notify@-$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@QEAAXPEBGAEA.c)
 *     ?_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x18013B5A0 (-_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ.c)
 *     ?RemoveInput@CSelectedInputMethodsData@@QEAAJPEBG@Z @ 0x1802A1C4C (-RemoveInput@CSelectedInputMethodsData@@QEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CInputMethodsData::RemoveInputMehtod(
        CInputMethodsData *this,
        struct EXTENDED_INPUTMETHODDATATYPE *a2)
{
  CInputMethodsData *v3; // rcx
  CInputMethodsData **Value; // rbx
  unsigned int v5; // ecx
  __int64 v6; // rcx
  CInputMethodsData *v7; // rcx
  int v8; // edi
  RTL_SRWLOCK *v9; // rcx
  RTL_SRWLOCK *v10; // rcx
  unsigned int v11; // edx
  __int64 v12; // rsi
  __int64 v14; // [rsp+28h] [rbp-28h]
  int v15; // [rsp+38h] [rbp-18h] BYREF
  __int64 v16; // [rsp+40h] [rbp-10h]
  struct EXTENDED_INPUTMETHODDATATYPE *v17; // [rsp+48h] [rbp-8h]
  CInputMethodsData *TlsValue; // [rsp+80h] [rbp+30h] BYREF
  DWORD v19; // [rsp+90h] [rbp+40h] BYREF
  CInputMethodsData **v20; // [rsp+98h] [rbp+48h]

  TlsValue = this;
  Value = (CInputMethodsData **)TlsGetValue(__g_tracingTlsSlot);
  v19 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    LODWORD(TlsValue) = 0;
    v19 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v20 = Value;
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
      0x16u,
      &WPP_223138cad81b3c30119d994f3139fb3e_Traceguids,
      &asc_18039C0A0[v6],
      (char)&g_InputMethodsData,
      (const HSTRING__ *)a2 + 222);
  }
  v8 = CInputMethodsData::_EnsureInstalledInputMethodsData(v3);
  if ( v8 >= 0 )
  {
    if ( CInputMethodsData::IsRemovable(v7, a2) )
    {
      v8 = CSelectedInputMethodsData::RemoveInput(xmmword_18044F750, (const unsigned __int16 *)a2 + 444);
      if ( v8 >= 0 )
      {
        *((_BYTE *)a2 + 1409) = 0;
        v15 = 4;
        v17 = a2;
        v16 = qword_18044F760;
        SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::Notify(
          v9,
          (__int64)&stru_180346DC0,
          (__int64)&v15);
        SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::Notify(
          v10,
          (__int64)L"SystemSettings_Language_InputMethodsOther",
          (__int64)&v15);
      }
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *(_DWORD *)Value;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    LODWORD(v14) = v8;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x17u,
      &WPP_223138cad81b3c30119d994f3139fb3e_Traceguids,
      &asc_18039C0A0[v12],
      &g_InputMethodsData,
      v14,
      -2LL);
  }
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v19);
  return (unsigned int)v8;
}
