/*
 * XREFs of ?EnumerateInstalledInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x18012D5D8
 * Callers:
 *     ?GetSettingsCollection@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x1801008C0 (-GetSettingsCollection@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sSS @ 0x180027FC0 (WPP_SF_sSS.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x18002FDFC (WPP_SF_sqS.c)
 *     ?_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x18012E2B8 (-_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ.c)
 *     ?_GetTileText@CInputMethodsData@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z @ 0x18012E7BC (-_GetTileText@CInputMethodsData@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z.c)
 *     ?GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATYPE@@@Z @ 0x18022FEE4 (-GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATY.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CInputMethodsData::EnumerateInstalledInputMethods(__int64 a1, __int64 a2)
{
  CInputMethodsData *v3; // rcx
  int *Value; // rdi
  unsigned int v5; // ecx
  __int64 v6; // rcx
  int v7; // r14d
  CSelectedInputMethodsData *v8; // rbx
  __int64 v9; // r12
  unsigned int v10; // r15d
  __int64 v11; // r8
  CInputMethodsData *v12; // rcx
  unsigned int v13; // ecx
  __int64 v14; // rcx
  unsigned int v15; // edx
  __int64 v16; // rsi
  __int64 v18; // [rsp+30h] [rbp-D8h]
  __int64 v19; // [rsp+38h] [rbp-D0h] BYREF
  int TlsValue; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v21[6]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v22[202]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v23[174]; // [rsp+142h] [rbp+3Ah] BYREF
  wchar_t v24[256]; // [rsp+1F0h] [rbp+E8h] BYREF
  __int64 v25[65]; // [rsp+3F0h] [rbp+2E8h] BYREF
  char v26; // [rsp+5F9h] [rbp+4F1h]

  v21[3] = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v19) = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    LODWORD(v19) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v21[4] = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xEu,
      &WPP_796eb6329c003211b1558f84ad58e716_Traceguids,
      &asc_18030CBA0[v6],
      (char)&g_InputMethodsData,
      (const wchar_t *)lpString1);
  }
  qword_1803A37B0 = a2;
  v7 = CInputMethodsData::_EnsureInstalledInputMethodsData(v3);
  HIDWORD(v19) = v7;
  if ( v7 >= 0 )
  {
    v8 = xmmword_1803A37A0;
    v9 = (*((_QWORD *)xmmword_1803A37A0 + 131) - *((_QWORD *)xmmword_1803A37A0 + 130)) / 684LL;
    v10 = 0;
    if ( (int)v9 > 0 )
    {
      while ( 1 )
      {
        memset_0(v22, 0, sizeof(v22));
        memset_0(v23, 0, 0x6CAuLL);
        if ( (int)CSelectedInputMethodsData::GetInputMethod(v8, v10, v11, v24) >= 0 )
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          {
            v13 = 5 * (*Value + 1);
            if ( v13 > 0x1E1 )
              v14 = 0LL;
            else
              v14 = 479LL - v13;
            WPP_SF_sSS(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xFu,
              &WPP_796eb6329c003211b1558f84ad58e716_Traceguids,
              &asc_18030CBA0[v14],
              (const wchar_t *)v25,
              v24);
          }
          v26 = 1;
          CInputMethodsData::_GetTileText(v12, (struct EXTENDED_INPUTMETHODDATATYPE *)v22, 1);
          LODWORD(v21[0]) = 1;
          v21[2] = v22;
          v21[1] = qword_1803A37B0;
          (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a2 + 8LL))(a2, v21);
        }
        if ( (int)++v10 >= (int)v9 )
          break;
        v8 = xmmword_1803A37A0;
      }
      v7 = HIDWORD(v19);
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v15 = 5 * *Value;
    if ( v15 > 0x1E1 )
      v16 = 0LL;
    else
      v16 = 479LL - v15;
    LODWORD(v18) = v7;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x10u,
      &WPP_796eb6329c003211b1558f84ad58e716_Traceguids,
      &asc_18030CBA0[v16],
      &g_InputMethodsData,
      v18,
      v19);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v19);
  return (unsigned int)v7;
}
