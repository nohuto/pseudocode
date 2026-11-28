/*
 * XREFs of TraceLoggingIrpIoctlFailed @ 0x1C001014C
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0002090 (HidpIrpMajorDeviceControl.c)
 *     HidpGetDeviceDescriptor @ 0x1C0029C04 (HidpGetDeviceDescriptor.c)
 *     GetHIDRawReportDescriptor @ 0x1C0029DE4 (GetHIDRawReportDescriptor.c)
 * Callees:
 *     _TlgWrite @ 0x1C0001008 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C00010A8 (_TlgKeywordOn.c)
 *     _TlgCreateSz @ 0x1C00010DC (_TlgCreateSz.c)
 *     __security_check_cookie @ 0x1C0008A00 (__security_check_cookie.c)
 *     IsTraceLoggedRecently @ 0x1C001359C (IsTraceLoggedRecently.c)
 */

BOOLEAN __fastcall TraceLoggingIrpIoctlFailed(__int64 a1, __int64 a2, __int64 a3)
{
  BOOLEAN result; // al
  ULONGLONG v4; // rdx
  const struct _TlgProvider_t *v5; // rcx
  __int64 v6; // rcx
  __int16 v7; // r8
  int v8; // r9d
  const CHAR *v9; // r10
  TraceLoggingHProvider v10; // rcx
  LPCGUID v11; // r8
  LPCGUID v12; // r9
  __int16 v13; // [rsp+30h] [rbp-29h] BYREF
  __int16 v14; // [rsp+34h] [rbp-25h] BYREF
  int v15; // [rsp+38h] [rbp-21h] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+40h] [rbp-19h] BYREF
  __int16 *v17; // [rsp+60h] [rbp+7h]
  __int64 v18; // [rsp+68h] [rbp+Fh]
  __int16 *v19; // [rsp+70h] [rbp+17h]
  __int64 v20; // [rsp+78h] [rbp+1Fh]
  int *v21; // [rsp+80h] [rbp+27h]
  __int64 v22; // [rsp+88h] [rbp+2Fh]
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+90h] [rbp+37h] BYREF

  result = IsTraceLoggedRecently(a1, a2, a3, (unsigned int)a2);
  if ( !result && (unsigned int)dword_1C0021010 > 5 )
  {
    result = TlgKeywordOn(v5, v4);
    if ( result )
    {
      if ( v6 )
        v13 = *(_WORD *)(v6 + 32);
      else
        v13 = v7;
      if ( v6 )
        v14 = *(_WORD *)(v6 + 34);
      else
        v14 = v7;
      v15 = v8;
      v17 = &v13;
      v18 = 2LL;
      v19 = &v14;
      v20 = 2LL;
      v21 = &v15;
      v22 = 4LL;
      TlgCreateSz(&pDesc, v9);
      return TlgWrite(v10, &unk_1C001C7F4, v11, v12, 6u, &pData);
    }
  }
  return result;
}
