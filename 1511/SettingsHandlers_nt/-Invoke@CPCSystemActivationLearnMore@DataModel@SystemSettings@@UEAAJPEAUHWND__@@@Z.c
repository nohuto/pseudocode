/*
 * XREFs of ?Invoke@CPCSystemActivationLearnMore@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180196190
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?GetInitResultWait@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAJXZ @ 0x18002B394 (-GetInitResultWait@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CPCSystemActivationLearnMore::Invoke(
        SystemSettings::DataModel::CPCSystemActivationLearnMore *this,
        HWND a2)
{
  int *Value; // rbx
  unsigned int v4; // ecx
  unsigned int v5; // edi
  char v6; // bp
  const wchar_t *v7; // r8
  signed int LastError; // eax
  unsigned int v9; // edx
  __int64 v10; // rsi
  __int64 nShowCmd; // [rsp+28h] [rbp-40h]
  DWORD v13; // [rsp+80h] [rbp+18h] BYREF
  int TlsValue; // [rsp+88h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v13 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v13 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Au,
        &WPP_9e55f8608987181fb764017f47d8de3c_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Au,
        &WPP_9e55f8608987181fb764017f47d8de3c_Traceguids,
        &asc_180321360[479LL - v4],
        this);
  }
  v5 = 0;
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::GetInitResultWait((__int64)&SystemSettings::DataModel::g_LicenseSingleton);
  if ( !HIBYTE(word_1803A4800)
    || (SystemSettings::DataModel::CSingletonHelper<unsigned long>::GetInitResultWait((__int64)&SystemSettings::DataModel::g_LicenseSingleton),
        !(_BYTE)word_1803A4800)
    || (SystemSettings::DataModel::CSingletonHelper<unsigned long>::GetInitResultWait((__int64)&SystemSettings::DataModel::g_LicenseSingleton),
        v6 = 1,
        (_DWORD)qword_1803A47C8 != 1) )
  {
    v6 = 0;
  }
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::GetInitResultWait((__int64)&SystemSettings::DataModel::g_LicenseSingleton);
  if ( dword_1803A4804 == 3 )
  {
    v7 = L"http://go.microsoft.com/fwlink/?LinkID=627597";
  }
  else
  {
    v7 = L"http://go.microsoft.com/fwlink/?LinkID=626473";
    if ( !v6 )
      v7 = 0LL;
  }
  if ( !ShellExecuteW(0LL, L"open", (LPCWSTR)v7, 0LL, 0LL, 1) )
  {
    LastError = GetLastError();
    v5 = LastError;
    if ( LastError > 0 )
      v5 = (unsigned __int16)LastError | 0x80070000;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    LODWORD(nShowCmd) = v5;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Bu,
      &WPP_9e55f8608987181fb764017f47d8de3c_Traceguids,
      &asc_180321360[v10],
      this,
      nShowCmd,
      -2LL,
      Value);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
  return v5;
}
