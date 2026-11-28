/*
 * XREFs of NtfsTelemetryCreateFile @ 0x1C013DD8C
 * Callers:
 *     NtfsCommonCreate @ 0x1C00D4370 (NtfsCommonCreate.c)
 * Callees:
 *     _TlgWrite @ 0x1C000D8E0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C000D97C (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 */

char __fastcall NtfsTelemetryCreateFile(__int64 a1, __int64 a2, int a3)
{
  _UNKNOWN **v3; // rax
  __int64 v7; // r10
  __int64 v8; // r11
  bool v9; // zf
  __int64 v10; // rax
  int v11; // ecx
  bool v13; // [rsp+38h] [rbp-59h] BYREF
  int v14; // [rsp+3Ch] [rbp-55h] BYREF
  int v15; // [rsp+40h] [rbp-51h] BYREF
  int v16; // [rsp+44h] [rbp-4Dh] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-49h] BYREF
  __int64 v18; // [rsp+68h] [rbp-29h]
  __int64 v19; // [rsp+70h] [rbp-21h]
  int *v20; // [rsp+78h] [rbp-19h]
  __int64 v21; // [rsp+80h] [rbp-11h]
  __int64 v22; // [rsp+88h] [rbp-9h]
  __int64 v23; // [rsp+90h] [rbp-1h]
  __int64 v24; // [rsp+98h] [rbp+7h]
  __int64 v25; // [rsp+A0h] [rbp+Fh]
  bool *v26; // [rsp+A8h] [rbp+17h]
  __int64 v27; // [rsp+B0h] [rbp+1Fh]
  int *v28; // [rsp+B8h] [rbp+27h]
  __int64 v29; // [rsp+C0h] [rbp+2Fh]
  int *v30; // [rsp+C8h] [rbp+37h]
  __int64 v31; // [rsp+D0h] [rbp+3Fh]
  _UNKNOWN *retaddr; // [rsp+F0h] [rbp+5Fh] BYREF

  v3 = &retaddr;
  if ( (*(_DWORD *)(a1 + 24) & 0x400) != 0 )
  {
    LOBYTE(v3) = IoIsSystemThread(KeGetCurrentThread());
    if ( !(_BYTE)v3 )
    {
      if ( a2 )
      {
        v3 = *(_UNKNOWN ***)(a2 + 112);
        if ( v3 )
        {
          LODWORD(v3) = *((_DWORD *)v3 + 40);
          if ( ((unsigned int)v3 & 0x10000000) == 0 )
          {
            LOBYTE(v3) = MEMORY[0xFFFFF78000000014];
            if ( MEMORY[0xFFFFF78000000014] - *(_QWORD *)(a1 + 8784) > qword_1C0084648 )
            {
              *(_QWORD *)(a1 + 8784) = MEMORY[0xFFFFF78000000014];
              if ( dword_1C0083090 > 4u )
              {
                LOBYTE(v3) = TlgKeywordOn((TraceLoggingHProvider)&dword_1C0083090, 0x400000000000uLL);
                if ( (_BYTE)v3 )
                {
                  v9 = *(_QWORD *)(a2 + 184) == v7;
                  v14 = *(_DWORD *)(a1 + 8600);
                  v10 = *(_QWORD *)(a2 + 112);
                  v13 = !v9;
                  v11 = *(_DWORD *)(v10 + 160);
                  v20 = &v14;
                  v26 = &v13;
                  v28 = &v15;
                  v30 = &v16;
                  v15 = v11;
                  v16 = a3;
                  v18 = a1 + 7824;
                  v19 = 16LL;
                  v21 = v8;
                  v22 = a1 + 8576;
                  v23 = 16LL;
                  v24 = a1 + 8592;
                  v25 = 8LL;
                  v27 = 1LL;
                  v29 = v8;
                  v31 = v8;
                  LOBYTE(v3) = TlgWrite(
                                 (TraceLoggingHProvider)&dword_1C0083090,
                                 &unk_1C005EB4A,
                                 (LPCGUID)(a1 + 8576),
                                 (LPCGUID)(a1 + 8592),
                                 9u,
                                 (EVENT_DATA_DESCRIPTOR *)pData);
                }
              }
            }
          }
        }
      }
    }
  }
  return (char)v3;
}
