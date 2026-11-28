/*
 * XREFs of TraceLoggingNoTopLevelCollection @ 0x1C0011CDC
 * Callers:
 *     HidpCreateClientPDOs @ 0x1C0021470 (HidpCreateClientPDOs.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C0004268 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C00072E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x1C000D210 (_TlgWrite.c)
 */

void __fastcall TraceLoggingNoTopLevelCollection(const struct _TlgProvider_t *a1, ULONGLONG a2)
{
  __int64 v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  __int16 v5; // [rsp+30h] [rbp-9h] BYREF
  __int16 v6; // [rsp+34h] [rbp-5h] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+40h] [rbp+7h] BYREF
  __int16 *v8; // [rsp+60h] [rbp+27h]
  __int64 v9; // [rsp+68h] [rbp+2Fh]
  __int16 *v10; // [rsp+70h] [rbp+37h]
  __int64 v11; // [rsp+78h] [rbp+3Fh]

  if ( (unsigned int)dword_1C001A010 > 5 && TlgKeywordOn(a1, a2) )
  {
    if ( v2 )
      v6 = *(_WORD *)(v2 + 32);
    else
      v6 = 0;
    if ( v2 )
      v5 = *(_WORD *)(v2 + 34);
    else
      v5 = 0;
    v9 = 2LL;
    v8 = &v6;
    v10 = &v5;
    v11 = 2LL;
    TlgWrite((TraceLoggingHProvider)v2, &unk_1C0016977, v3, v4, 4u, &pData);
  }
}
