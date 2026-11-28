/*
 * XREFs of ?EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x18012D8F8
 * Callers:
 *     ?GetProperty@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800FEB30 (-GetProperty@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEA.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sSS @ 0x180027FC0 (WPP_SF_sSS.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x18002FDFC (WPP_SF_sqS.c)
 *     ?_EnsureSupportedInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x18012E4F8 (-_EnsureSupportedInputMethodsData@CInputMethodsData@@AEAAJXZ.c)
 *     ?_GetTileText@CInputMethodsData@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z @ 0x18012E7BC (-_GetTileText@CInputMethodsData@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z.c)
 *     ?GetAt@CSupportedInputMethodsData@@QEAAJHPEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x18022FAB4 (-GetAt@CSupportedInputMethodsData@@QEAAJHPEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CInputMethodsData::EnumerateSupportedInputMethods(__int64 a1, __int64 a2)
{
  CInputMethodsData *v3; // rcx
  _DWORD *Value; // rdi
  unsigned int v5; // ecx
  __int64 v6; // rcx
  int v7; // r14d
  CSupportedInputMethodsData *v8; // rbx
  __int64 v9; // r15
  int v10; // r12d
  CInputMethodsData *v11; // rcx
  unsigned int v12; // ecx
  __int64 v13; // rcx
  unsigned int v14; // edx
  __int64 v15; // rsi
  __int64 v17; // [rsp+30h] [rbp-D8h]
  __int64 v18; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD TlsValue[2]; // [rsp+40h] [rbp-C8h] BYREF
  int v20[4]; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE *v21; // [rsp+60h] [rbp-A8h]
  _DWORD *v22; // [rsp+68h] [rbp-A0h]
  _BYTE v23[202]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v24[174]; // [rsp+142h] [rbp+3Ah] BYREF
  __int64 v25[64]; // [rsp+1F0h] [rbp+E8h] BYREF
  __int64 v26[133]; // [rsp+3F0h] [rbp+2E8h] BYREF

  TlsValue[1] = -2LL;
  Value = TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v18) = -1;
  if ( !Value )
  {
    Value = TlsValue;
    LODWORD(TlsValue[0]) = 0;
    LODWORD(v18) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  v22 = Value;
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
      0x11u,
      &WPP_796eb6329c003211b1558f84ad58e716_Traceguids,
      &asc_18030CBA0[v6],
      (char)&g_InputMethodsData,
      (const wchar_t *)lpString1);
  }
  v7 = CInputMethodsData::_EnsureSupportedInputMethodsData(v3);
  if ( v7 >= 0 )
  {
    v8 = *(&xmmword_1803A37A0 + 1);
    v9 = (__int64)(*((_QWORD *)*(&xmmword_1803A37A0 + 1) + 71) - *((_QWORD *)*(&xmmword_1803A37A0 + 1) + 70)) >> 5;
    v7 = 0;
    HIDWORD(v18) = 0;
    v10 = 0;
    if ( (int)v9 > 0 )
    {
      while ( 1 )
      {
        memset_0(v23, 0, sizeof(v23));
        memset_0(v24, 0, 0x6CAuLL);
        if ( (int)CSupportedInputMethodsData::GetAt(v8, v10, (struct EXTENDED_INPUTMETHODDATATYPE *)v23) >= 0 )
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          {
            v12 = 5 * (*Value + 1);
            if ( v12 > 0x1E1 )
              v13 = 0LL;
            else
              v13 = 479LL - v12;
            WPP_SF_sSS(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x12u,
              &WPP_796eb6329c003211b1558f84ad58e716_Traceguids,
              &asc_18030CBA0[v13],
              (const wchar_t *)v26,
              (const wchar_t *)v25);
          }
          CInputMethodsData::_GetTileText(v11, (struct EXTENDED_INPUTMETHODDATATYPE *)v23, 0);
          v20[0] = 2;
          v21 = v23;
          (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 8LL))(a2, v20);
        }
        if ( ++v10 >= (int)v9 )
          break;
        v8 = *(&xmmword_1803A37A0 + 1);
      }
      v7 = HIDWORD(v18);
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v14 = 5 * *Value;
    if ( v14 > 0x1E1 )
      v15 = 0LL;
    else
      v15 = 479LL - v14;
    LODWORD(v17) = v7;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x13u,
      &WPP_796eb6329c003211b1558f84ad58e716_Traceguids,
      &asc_18030CBA0[v15],
      &g_InputMethodsData,
      v17,
      v18);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v18);
  return (unsigned int)v7;
}
