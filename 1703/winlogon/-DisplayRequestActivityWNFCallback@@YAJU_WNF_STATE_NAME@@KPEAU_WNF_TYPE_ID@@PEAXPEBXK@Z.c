/*
 * XREFs of ?DisplayRequestActivityWNFCallback@@YAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x140061290
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x14003C2F0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x14003C314 (_TlgWrite.c)
 *     WPP_SF_sl @ 0x14004437C (WPP_SF_sl.c)
 */

__int64 __fastcall DisplayRequestActivityWNFCallback(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        _DWORD *a4,
        _BYTE *a5,
        ULONG a6)
{
  bool v7; // bl
  const char *v8; // r9
  void *v9; // r9
  const struct _TlgProvider_t *v10; // rcx
  __int64 v11; // r9
  bool v13; // [rsp+30h] [rbp-58h] BYREF
  char pData[32]; // [rsp+38h] [rbp-50h] BYREF
  bool *v15; // [rsp+58h] [rbp-30h]
  int v16; // [rsp+60h] [rbp-28h]
  int v17; // [rsp+64h] [rbp-24h]

  v7 = a6 && *a5;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v8 = "Active";
    if ( !v7 )
      v8 = "Inactive";
    WPP_SF_sl(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCCu, (__int64)&WPP_474125fba7553ef067c25f7e05cca507_Traceguids, v8);
  }
  v9 = Block;
  a4[128] = v7;
  if ( v9 && hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
  {
    v17 = 0;
    v15 = &v13;
    v13 = v7;
    v16 = 1;
    TlgWrite(v10, &unk_14007F3A1, (LPCGUID)(v11 + 8), 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return 0LL;
}
