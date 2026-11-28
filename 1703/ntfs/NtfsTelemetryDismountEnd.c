/*
 * XREFs of NtfsTelemetryDismountEnd @ 0x1C01E23CC
 * Callers:
 *     NtfsDismountVolume @ 0x1C01B37FC (NtfsDismountVolume.c)
 * Callees:
 *     _TlgWrite @ 0x1C0019F1C (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0019FB8 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 */

char __fastcall NtfsTelemetryDismountEnd(__int128 **a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, __int64 a7)
{
  __int128 *v7; // rax
  const GUID *v8; // r9
  __int64 v9; // r10
  __int64 v10; // r11
  int v12; // [rsp+30h] [rbp-91h] BYREF
  int v13; // [rsp+34h] [rbp-8Dh] BYREF
  __int64 v14; // [rsp+38h] [rbp-89h] BYREF
  __int128 v15; // [rsp+40h] [rbp-81h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-71h] BYREF
  __int128 *v17; // [rsp+70h] [rbp-51h]
  int v18; // [rsp+78h] [rbp-49h]
  int v19; // [rsp+7Ch] [rbp-45h]
  __int64 v20; // [rsp+80h] [rbp-41h]
  int v21; // [rsp+88h] [rbp-39h]
  int v22; // [rsp+8Ch] [rbp-35h]
  __int64 v23; // [rsp+90h] [rbp-31h]
  int v24; // [rsp+98h] [rbp-29h]
  int v25; // [rsp+9Ch] [rbp-25h]
  const GUID *v26; // [rsp+A0h] [rbp-21h]
  int v27; // [rsp+A8h] [rbp-19h]
  int v28; // [rsp+ACh] [rbp-15h]
  int *v29; // [rsp+B0h] [rbp-11h]
  int v30; // [rsp+B8h] [rbp-9h]
  int v31; // [rsp+BCh] [rbp-5h]
  int *v32; // [rsp+C0h] [rbp-1h]
  int v33; // [rsp+C8h] [rbp+7h]
  int v34; // [rsp+CCh] [rbp+Bh]
  __int64 *v35; // [rsp+D0h] [rbp+Fh]
  int v36; // [rsp+D8h] [rbp+17h]
  int v37; // [rsp+DCh] [rbp+1Bh]

  if ( a1 && (v7 = *a1) != 0LL )
  {
    v15 = *v7;
  }
  else
  {
    LOBYTE(v7) = 0;
    v15 = 0uLL;
  }
  if ( dword_1C007E020 > 5u )
  {
    LOBYTE(v7) = TlgKeywordOn((TraceLoggingHProvider)&dword_1C007E020, 0x400000000000uLL);
    if ( (_BYTE)v7 )
    {
      v19 = 0;
      v22 = 0;
      v25 = 0;
      v28 = 0;
      v31 = 0;
      v34 = 0;
      v37 = 0;
      v12 = a5;
      v13 = a6;
      v14 = a7;
      v17 = &v15;
      v18 = 16;
      v21 = 16;
      v24 = 16;
      v20 = v10;
      v23 = v9;
      v29 = &v12;
      v26 = v8;
      v32 = &v13;
      v35 = &v14;
      v27 = 8;
      v30 = 4;
      v33 = 4;
      v36 = 8;
      LOBYTE(v7) = TlgWrite(
                     (TraceLoggingHProvider)&dword_1C007E020,
                     &unk_1C005BCE8,
                     (LPCGUID)8,
                     v8,
                     9u,
                     (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v7;
}
