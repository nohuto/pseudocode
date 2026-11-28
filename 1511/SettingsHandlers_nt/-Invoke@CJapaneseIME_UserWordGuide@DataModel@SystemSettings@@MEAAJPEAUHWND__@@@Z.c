/*
 * XREFs of ?Invoke@CJapaneseIME_UserWordGuide@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180144960
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_UserWordGuide::Invoke(
        SystemSettings::DataModel::CJapaneseIME_UserWordGuide *this,
        HWND a2)
{
  _DWORD *Value; // rbx
  unsigned int v4; // ecx
  unsigned int v5; // edi
  unsigned int v6; // edx
  __int64 v7; // rsi
  signed int LastError; // eax
  unsigned int v9; // edx
  __int64 v10; // rsi
  int v12; // [rsp+30h] [rbp-D8h]
  unsigned int v13; // [rsp+30h] [rbp-D8h]
  __int64 v14; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD TlsValue[3]; // [rsp+40h] [rbp-C8h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+58h] [rbp-B0h] BYREF
  _OWORD v17[5]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v18; // [rsp+118h] [rbp+10h]
  _BYTE v19[440]; // [rsp+120h] [rbp+18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+300h] [rbp+1F8h]

  TlsValue[1] = -2LL;
  Value = TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v14) = -1;
  if ( !Value )
  {
    Value = TlsValue;
    LODWORD(TlsValue[0]) = 0;
    LODWORD(v14) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  TlsValue[2] = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x4Eu,
        &WPP_074f744b68d996e7a57befc0a033b1ef_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x4Eu,
        &WPP_074f744b68d996e7a57befc0a033b1ef_Traceguids,
        &asc_180312DB0[479LL - v4],
        this);
  }
  v17[0] = *(_OWORD *)L"%systemroot%\\system32\\ime\\imejp\\imjpdct.exe";
  v17[1] = *(_OWORD *)L"oot%\\system32\\ime\\imejp\\imjpdct.exe";
  v17[2] = *(_OWORD *)L"tem32\\ime\\imejp\\imjpdct.exe";
  v17[3] = *(_OWORD *)L"e\\imejp\\imjpdct.exe";
  v17[4] = *(_OWORD *)L"imjpdct.exe";
  v18 = *(_QWORD *)L"exe";
  memset_0(v19, 0, 0x1B0uLL);
  if ( (unsigned int)SHExpandEnvironmentStringsW(v17, v17, 260LL) )
  {
    pExecInfo.cbSize = 112;
    memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
    pExecInfo.lpFile = (LPCWSTR)v17;
    pExecInfo.lpParameters = (LPCWSTR)L"/t";
    pExecInfo.nShow = 5;
    pExecInfo.hwnd = 0LL;
    if ( ShellExecuteExW(&pExecInfo) )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v6 = 5 * *Value;
        if ( v6 > 0x1E1 )
          v7 = 0LL;
        else
          v7 = 479LL - v6;
        v12 = 0;
        WPP_SF_sqd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x4Fu,
          &WPP_074f744b68d996e7a57befc0a033b1ef_Traceguids,
          &asc_180312DB0[v7],
          this,
          v12,
          v14);
      }
      v5 = 0;
    }
    else
    {
      LastError = GetLastError();
      v5 = LastError;
      if ( LastError > 0 )
        v5 = (unsigned __int16)LastError | 0x80070000;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v9 = 5 * *Value;
        if ( v9 > 0x1E1 )
          v10 = 0LL;
        else
          v10 = 479LL - v9;
        v13 = v5;
        WPP_SF_sqd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x50u,
          &WPP_074f744b68d996e7a57befc0a033b1ef_Traceguids,
          &asc_180312DB0[v10],
          this,
          v13,
          v14);
      }
    }
  }
  else
  {
    v5 = -2147467259;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      1224LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)0x80004005LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v14);
  return v5;
}
