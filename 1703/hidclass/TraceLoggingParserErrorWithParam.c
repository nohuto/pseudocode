/*
 * XREFs of TraceLoggingParserErrorWithParam @ 0x1C00137B8
 * Callers:
 *     LogParserError @ 0x1C002BA98 (LogParserError.c)
 * Callees:
 *     _TlgWrite @ 0x1C0001008 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C00010A8 (_TlgKeywordOn.c)
 *     _TlgCreateSz @ 0x1C00010E0 (_TlgCreateSz.c)
 *     __security_check_cookie @ 0x1C00088F0 (__security_check_cookie.c)
 */

void __fastcall TraceLoggingParserErrorWithParam(const struct _TlgProvider_t *a1, ULONGLONG a2)
{
  __int64 v2; // rcx
  unsigned int v3; // r8d
  const CHAR *v4; // r9
  LPCGUID v5; // r8
  LPCGUID v6; // r9
  __int16 v7; // [rsp+30h] [rbp-39h] BYREF
  __int16 v8; // [rsp+34h] [rbp-35h] BYREF
  struct _TlgProvider_t hProvider; // [rsp+38h] [rbp-31h] BYREF
  __int64 v10; // [rsp+78h] [rbp+Fh]
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+80h] [rbp+17h] BYREF
  struct _TlgProvider_t *p_hProvider; // [rsp+90h] [rbp+27h]
  __int64 v13; // [rsp+98h] [rbp+2Fh]

  if ( (unsigned int)dword_1C001F010 > 5 && TlgKeywordOn(a1, a2) )
  {
    if ( v2 )
      v7 = *(_WORD *)(v2 + 32);
    else
      v7 = 0;
    if ( v2 )
      v8 = *(_WORD *)(v2 + 34);
    else
      v8 = 0;
    hProvider.LevelPlus1 = v3;
    hProvider.EnableCallback = (void (__fastcall *)(const _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, _EVENT_FILTER_DESCRIPTOR *, void *))&v7;
    hProvider.CallbackContext = (void *)2;
    hProvider.AnnotationFunc = (void (*)(...))&v8;
    v10 = 2LL;
    TlgCreateSz(&pDesc, v4);
    v13 = 4LL;
    p_hProvider = &hProvider;
    TlgWrite(&hProvider, &unk_1C001AE6C, v5, v6, 6u, (EVENT_DATA_DESCRIPTOR *)&hProvider.ProviderMetadataPtr);
  }
}
