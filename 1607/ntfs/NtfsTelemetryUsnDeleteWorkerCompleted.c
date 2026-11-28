/*
 * XREFs of NtfsTelemetryUsnDeleteWorkerCompleted @ 0x1C01C6674
 * Callers:
 *     NtfsDeleteUsnSpecial @ 0x1C01FED40 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C001CEB0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0025D2C (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 */

char __fastcall NtfsTelemetryUsnDeleteWorkerCompleted(__int64 a1, __int64 a2, __int64 *a3, int a4, __int64 a5, int a6)
{
  __int128 *v9; // rax
  __int128 v10; // xmm0
  __int128 *v11; // rax
  __int128 *ActivityIdThread; // rax
  __int128 v13; // xmm0
  const GUID *v14; // r8
  const GUID *v15; // r9
  int v17; // [rsp+38h] [rbp-D0h] BYREF
  int v18; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 v19; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v20; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v22; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v23[2]; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v24; // [rsp+70h] [rbp-98h] BYREF
  int v25; // [rsp+80h] [rbp-88h]
  __int64 v26; // [rsp+84h] [rbp-84h]
  int v27; // [rsp+8Ch] [rbp-7Ch]
  _BYTE pData[32]; // [rsp+98h] [rbp-70h] BYREF
  const GUID *v29; // [rsp+B8h] [rbp-50h]
  __int64 v30; // [rsp+C0h] [rbp-48h]
  __int64 v31; // [rsp+C8h] [rbp-40h]
  __int64 v32; // [rsp+D0h] [rbp-38h]
  int *v33; // [rsp+D8h] [rbp-30h]
  __int64 v34; // [rsp+E0h] [rbp-28h]
  __int64 v35; // [rsp+E8h] [rbp-20h]
  __int64 v36; // [rsp+F0h] [rbp-18h]
  __int64 v37; // [rsp+F8h] [rbp-10h]
  __int64 v38; // [rsp+100h] [rbp-8h]
  __int64 *v39; // [rsp+108h] [rbp+0h]
  __int64 v40; // [rsp+110h] [rbp+8h]
  __int64 *v41; // [rsp+118h] [rbp+10h]
  __int64 v42; // [rsp+120h] [rbp+18h]
  __int64 *v43; // [rsp+128h] [rbp+20h]
  __int64 v44; // [rsp+130h] [rbp+28h]
  int *v45; // [rsp+138h] [rbp+30h]
  __int64 v46; // [rsp+140h] [rbp+38h]
  _QWORD *v47; // [rsp+148h] [rbp+40h]
  __int64 v48; // [rsp+150h] [rbp+48h]
  __int64 *v49; // [rsp+158h] [rbp+50h]
  __int64 v50; // [rsp+160h] [rbp+58h]

  v25 = 0;
  v26 = 0LL;
  v27 = 0;
  if ( a1 && (v9 = *(__int128 **)(a1 + 80)) != 0LL )
  {
    v10 = *v9;
    v11 = &v24;
    v24 = v10;
  }
  else
  {
    ActivityIdThread = (__int128 *)IoGetActivityIdThread(a1);
    if ( ActivityIdThread )
    {
      v13 = *ActivityIdThread;
      v11 = &v24;
      v24 = v13;
    }
    else
    {
      v11 = 0LL;
    }
  }
  v23[1] = v11;
  if ( dword_1C0078020 > 5u )
  {
    LOBYTE(v11) = TlgKeywordOn((TraceLoggingHProvider)&dword_1C0078020, 0x400000000000uLL);
    if ( (_BYTE)v11 )
    {
      v17 = *(_DWORD *)(a2 + 8656);
      v20 = *a3;
      v21 = a3[1];
      v22 = a3[2];
      v23[0] = a5;
      LODWORD(v19) = a6;
      v31 = a2 + 7824;
      v33 = &v17;
      v35 = a2 + 8632;
      v37 = a2 + 8648;
      v39 = &v20;
      v41 = &v21;
      v43 = &v22;
      v45 = &v18;
      v47 = v23;
      v49 = &v19;
      v18 = a4;
      v29 = v15;
      v30 = 16LL;
      v32 = 16LL;
      v34 = 4LL;
      v36 = 16LL;
      v38 = 8LL;
      v40 = 8LL;
      v42 = 8LL;
      v44 = 8LL;
      v46 = 4LL;
      v48 = 8LL;
      v50 = 4LL;
      LOBYTE(v11) = TlgWrite(
                      (TraceLoggingHProvider)&dword_1C0078020,
                      &unk_1C0056F90,
                      v14,
                      v15,
                      0xDu,
                      (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v11;
}
