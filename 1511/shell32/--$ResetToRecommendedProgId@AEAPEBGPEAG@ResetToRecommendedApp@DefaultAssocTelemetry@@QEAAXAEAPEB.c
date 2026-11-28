/*
 * XREFs of ??$ResetToRecommendedProgId@AEAPEBGPEAG@ResetToRecommendedApp@DefaultAssocTelemetry@@QEAAXAEAPEBG$$QEAPEAG@Z @ 0x18028A1CC
 * Callers:
 *     TryToResetToRecommendedApp @ 0x18028EB20 (TryToResetToRecommendedApp.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1800AC5E0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180123BF0 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x180123CAC (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

char __fastcall DefaultAssocTelemetry::ResetToRecommendedApp::ResetToRecommendedProgId<unsigned short const * &,unsigned short *>(
        __int64 a1,
        __int64 a2,
        LPCWSTR *a3)
{
  __int64 v3; // rax
  LPCWSTR *v5; // r9
  __int64 v6; // r11
  TraceLoggingHProvider v7; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v10[16]; // [rsp+50h] [rbp-38h] BYREF
  _BYTE v11[16]; // [rsp+60h] [rbp-28h] BYREF

  v3 = *(_QWORD *)(a1 + 48);
  if ( **(_DWORD **)(v3 + 40) > 5u )
  {
    LOBYTE(v3) = TlgKeywordOn(*(TraceLoggingHProvider *)(v3 + 40), 0x400000000000uLL);
    if ( (_BYTE)v3 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v10, *v5);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v11, *a3);
      LOBYTE(v3) = TlgWrite(
                     v7,
                     &unk_180645F60,
                     (LPCGUID)(*(_QWORD *)(v6 + 48) + 8LL),
                     0LL,
                     4u,
                     (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v3;
}
