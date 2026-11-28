/*
 * XREFs of TraceLoggingIrpCreateFailed @ 0x1C000FFB0
 * Callers:
 *     HidpIrpMajorCreate @ 0x1C0001660 (HidpIrpMajorCreate.c)
 * Callees:
 *     _TlgWrite @ 0x1C0001008 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C00010A8 (_TlgKeywordOn.c)
 *     _TlgCreateSz @ 0x1C00010DC (_TlgCreateSz.c)
 *     __security_check_cookie @ 0x1C0008A00 (__security_check_cookie.c)
 */

void __fastcall TraceLoggingIrpCreateFailed(const struct _TlgProvider_t *a1, ULONGLONG a2)
{
  __int64 v2; // rcx
  const CHAR *v3; // r8
  TraceLoggingHProvider v4; // rcx
  LPCGUID v5; // r8
  LPCGUID v6; // r9
  __int16 v7; // [rsp+30h] [rbp-19h] BYREF
  __int16 v8; // [rsp+34h] [rbp-15h] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+40h] [rbp-9h] BYREF
  __int16 *v10; // [rsp+60h] [rbp+17h]
  __int64 v11; // [rsp+68h] [rbp+1Fh]
  __int16 *v12; // [rsp+70h] [rbp+27h]
  __int64 v13; // [rsp+78h] [rbp+2Fh]
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+80h] [rbp+37h] BYREF

  if ( (unsigned int)dword_1C0021010 > 5 && TlgKeywordOn(a1, a2) )
  {
    if ( v2 )
      v7 = *(_WORD *)(v2 + 32);
    else
      v7 = 0;
    if ( v2 )
      v8 = *(_WORD *)(v2 + 34);
    else
      v8 = 0;
    v11 = 2LL;
    v10 = &v7;
    v13 = 2LL;
    v12 = &v8;
    TlgCreateSz(&pDesc, v3);
    TlgWrite(v4, &unk_1C001C82C, v5, v6, 5u, &pData);
  }
}
