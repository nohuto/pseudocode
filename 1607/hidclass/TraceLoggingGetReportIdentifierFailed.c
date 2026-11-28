/*
 * XREFs of TraceLoggingGetReportIdentifierFailed @ 0x1C0002880
 * Callers:
 *     HidpIrpMajorWrite @ 0x1C0001270 (HidpIrpMajorWrite.c)
 *     HidpInterruptReadComplete @ 0x1C00018B0 (HidpInterruptReadComplete.c)
 *     HidpGetSetReport @ 0x1C00062F0 (HidpGetSetReport.c)
 *     GetReportIdentifier @ 0x1C000F9FC (GetReportIdentifier.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C0007488 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0007860 (__security_check_cookie.c)
 *     _TlgWrite @ 0x1C000D868 (_TlgWrite.c)
 *     IsTraceLoggedRecently @ 0x1C000FE6C (IsTraceLoggedRecently.c)
 */

BOOLEAN __fastcall TraceLoggingGetReportIdentifierFailed(__int64 a1, __int64 a2, __int64 a3)
{
  BOOLEAN result; // al
  ULONGLONG v4; // rdx
  const struct _TlgProvider_t *v5; // rcx
  __int64 v6; // rcx
  const GUID *v7; // r8
  const GUID *v8; // r9
  __int16 v9; // [rsp+30h] [rbp-19h] BYREF
  __int16 v10; // [rsp+34h] [rbp-15h] BYREF
  int v11; // [rsp+38h] [rbp-11h] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+40h] [rbp-9h] BYREF
  __int16 *v13; // [rsp+60h] [rbp+17h]
  __int64 v14; // [rsp+68h] [rbp+1Fh]
  __int16 *v15; // [rsp+70h] [rbp+27h]
  __int64 v16; // [rsp+78h] [rbp+2Fh]
  int *v17; // [rsp+80h] [rbp+37h]
  __int64 v18; // [rsp+88h] [rbp+3Fh]

  result = IsTraceLoggedRecently(a1, a2, a3, (unsigned int)a2);
  if ( !result && (unsigned int)dword_1C001A010 > 5 )
  {
    result = TlgKeywordOn(v5, v4);
    if ( result )
    {
      if ( v6 )
        v9 = *(_WORD *)(v6 + 32);
      else
        v9 = (__int16)v7;
      if ( v6 )
        v10 = *(_WORD *)(v6 + 34);
      else
        v10 = (__int16)v7;
      v11 = (int)v8;
      v13 = &v9;
      v15 = &v10;
      v17 = &v11;
      v14 = 2LL;
      v16 = 2LL;
      v18 = 4LL;
      return TlgWrite((TraceLoggingHProvider)v6, &unk_1C0016886, v7, v8, 5u, &pData);
    }
  }
  return result;
}
