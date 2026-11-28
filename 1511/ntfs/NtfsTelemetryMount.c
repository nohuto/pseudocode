/*
 * XREFs of NtfsTelemetryMount @ 0x1C0108048
 * Callers:
 *     NtfsMountVolume @ 0x1C010A734 (NtfsMountVolume.c)
 * Callees:
 *     _TlgWrite @ 0x1C00018F0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0001988 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C0094D98 (NtfsTelemetryVolumeInfo.c)
 */

void __fastcall NtfsTelemetryMount(__int64 a1, __int128 **a2, __int64 a3, int a4, __int64 a5)
{
  const GUID *v7; // r9
  int v8; // eax
  int v9; // [rsp+30h] [rbp-81h] BYREF
  int v10; // [rsp+34h] [rbp-7Dh] BYREF
  __int64 v11; // [rsp+38h] [rbp-79h] BYREF
  __int128 v12; // [rsp+40h] [rbp-71h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-61h] BYREF
  __int64 v14; // [rsp+70h] [rbp-41h]
  int v15; // [rsp+78h] [rbp-39h]
  int v16; // [rsp+7Ch] [rbp-35h]
  int *v17; // [rsp+80h] [rbp-31h]
  int v18; // [rsp+88h] [rbp-29h]
  int v19; // [rsp+8Ch] [rbp-25h]
  __int64 v20; // [rsp+90h] [rbp-21h]
  int v21; // [rsp+98h] [rbp-19h]
  int v22; // [rsp+9Ch] [rbp-15h]
  __int64 v23; // [rsp+A0h] [rbp-11h]
  int v24; // [rsp+A8h] [rbp-9h]
  int v25; // [rsp+ACh] [rbp-5h]
  __int128 *v26; // [rsp+B0h] [rbp-1h]
  int v27; // [rsp+B8h] [rbp+7h]
  int v28; // [rsp+BCh] [rbp+Bh]
  __int64 v29; // [rsp+C0h] [rbp+Fh]
  int v30; // [rsp+C8h] [rbp+17h]
  int v31; // [rsp+CCh] [rbp+1Bh]
  int *v32; // [rsp+D0h] [rbp+1Fh]
  int v33; // [rsp+D8h] [rbp+27h]
  int v34; // [rsp+DCh] [rbp+2Bh]
  __int64 *v35; // [rsp+E0h] [rbp+2Fh]
  int v36; // [rsp+E8h] [rbp+37h]
  int v37; // [rsp+ECh] [rbp+3Bh]

  if ( a2 && *a2 )
    v12 = **a2;
  else
    v12 = 0uLL;
  NtfsTelemetryVolumeInfo(a1, a3);
  if ( dword_1C0073040 > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&dword_1C0073040, 0x400000000000uLL) )
    {
      v8 = *(_DWORD *)(a3 + 8496);
      v16 = 0;
      v19 = 0;
      v22 = 0;
      v25 = 0;
      v28 = 0;
      v31 = 0;
      v34 = 0;
      v37 = 0;
      v9 = v8;
      v11 = a5;
      v14 = a3 + 7800;
      v17 = &v9;
      v20 = a3 + 8472;
      v23 = a3 + 8488;
      v26 = &v12;
      v29 = a3 + 7816;
      v32 = &v10;
      v35 = &v11;
      v10 = a4;
      v15 = 16;
      v18 = 4;
      v21 = 16;
      v24 = 8;
      v27 = 16;
      v30 = 16;
      v33 = 4;
      v36 = 8;
      TlgWrite(
        (TraceLoggingHProvider)&dword_1C0073040,
        &unk_1C0053A17,
        (LPCGUID)4,
        v7,
        0xAu,
        (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
