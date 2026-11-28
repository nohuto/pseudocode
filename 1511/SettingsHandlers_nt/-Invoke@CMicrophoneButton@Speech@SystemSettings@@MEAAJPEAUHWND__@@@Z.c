/*
 * XREFs of ?Invoke@CMicrophoneButton@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800EED40
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 */

__int64 __fastcall SystemSettings::Speech::CMicrophoneButton::Invoke(
        SystemSettings::Speech::CMicrophoneButton *this,
        HWND a2)
{
  int *Value; // rax
  int *p_TlsValue; // rbx
  unsigned int v6; // ecx
  unsigned int v7; // edi
  signed int LastError; // eax
  unsigned int v9; // edx
  __int64 v10; // rsi
  unsigned int v12; // [rsp+28h] [rbp-41h]
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-39h] BYREF
  DWORD v14; // [rsp+D8h] [rbp+6Fh] BYREF
  int TlsValue; // [rsp+E0h] [rbp+77h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v14 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v14 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *p_TlsValue;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_3f075493609be774cde31101e0cd4153_Traceguids,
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
        &WPP_3f075493609be774cde31101e0cd4153_Traceguids,
        &asc_180307AC0[479LL - v6],
        this);
  }
  pExecInfo.cbSize = 112;
  memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
  pExecInfo.hwnd = a2;
  pExecInfo.lpVerb = L"open";
  pExecInfo.fMask = 768;
  pExecInfo.lpFile = (LPCWSTR)L"%systemroot%\\system32\\speech\\SpeechUx\\SpeechUxWiz.exe";
  v7 = 0;
  pExecInfo.nShow = 1;
  pExecInfo.lpParameters = (LPCWSTR)L"MicTrainingW10";
  if ( !ShellExecuteExW(&pExecInfo) )
  {
    LastError = GetLastError();
    v7 = LastError;
    if ( LastError > 0 )
      v7 = (unsigned __int16)LastError | 0x80070000;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *p_TlsValue;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    v12 = v7;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      &WPP_3f075493609be774cde31101e0cd4153_Traceguids,
      &asc_180307AC0[v10],
      this,
      v12,
      *(_QWORD *)&pExecInfo.cbSize);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v14);
  return v7;
}
