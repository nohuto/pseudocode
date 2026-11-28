/*
 * XREFs of TraceLoggingIntegerOverflow @ 0x1C00163A8
 * Callers:
 *     AllocDeviceResources @ 0x1C0029EB8 (AllocDeviceResources.c)
 * Callees:
 *     _TlgWrite @ 0x1C0001008 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C00010A8 (_TlgKeywordOn.c)
 *     _TlgCreateSz @ 0x1C00010DC (_TlgCreateSz.c)
 *     __security_check_cookie @ 0x1C0008A00 (__security_check_cookie.c)
 */

void __fastcall TraceLoggingIntegerOverflow(const struct _TlgProvider_t *a1, ULONGLONG a2)
{
  __int64 v2; // rcx
  unsigned int v3; // r9d
  LPCGUID v4; // r8
  LPCGUID v5; // r9
  __int16 v6; // [rsp+30h] [rbp-79h] BYREF
  __int16 v7; // [rsp+34h] [rbp-75h] BYREF
  struct _TlgProvider_t hProvider; // [rsp+38h] [rbp-71h] BYREF
  __int64 v9; // [rsp+78h] [rbp-31h]
  __int16 *v10; // [rsp+80h] [rbp-29h]
  __int64 v11; // [rsp+88h] [rbp-21h]
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+90h] [rbp-19h] BYREF
  struct _TlgProvider_t *p_hProvider; // [rsp+A0h] [rbp-9h]
  __int64 v14; // [rsp+A8h] [rbp-1h]
  unsigned int *v15; // [rsp+B0h] [rbp+7h]
  __int64 v16; // [rsp+B8h] [rbp+Fh]
  const unsigned __int16 **p_ProviderMetadataPtr; // [rsp+C0h] [rbp+17h]
  __int64 v18; // [rsp+C8h] [rbp+1Fh]
  char *v19; // [rsp+D0h] [rbp+27h]
  __int64 v20; // [rsp+D8h] [rbp+2Fh]

  if ( (unsigned int)dword_1C0021010 > 5 && TlgKeywordOn(a1, a2) )
  {
    if ( v2 )
      v6 = *(_WORD *)(v2 + 32);
    else
      v6 = 0;
    if ( v2 )
      v7 = *(_WORD *)(v2 + 34);
    else
      v7 = 0;
    hProvider.LevelPlus1 = 110;
    hProvider.AnnotationFunc = (void (*)(...))&v6;
    *(&hProvider.LevelPlus1 + 1) = v3;
    v10 = &v7;
    hProvider.ProviderMetadataPtr = (const unsigned __int16 *)336;
    v9 = 2LL;
    v11 = 2LL;
    TlgCreateSz(&pDesc, "onecore\\drivers\\input\\hid\\hidcore\\hidclass\\device.c");
    v14 = 4LL;
    v15 = &hProvider.LevelPlus1 + 1;
    p_hProvider = &hProvider;
    p_ProviderMetadataPtr = &hProvider.ProviderMetadataPtr;
    v19 = (char *)&hProvider.ProviderMetadataPtr + 4;
    v16 = 4LL;
    v18 = 4LL;
    v20 = 4LL;
    TlgWrite(&hProvider, &unk_1C001CE06, v4, v5, 9u, (EVENT_DATA_DESCRIPTOR *)&hProvider.KeywordAll);
  }
}
