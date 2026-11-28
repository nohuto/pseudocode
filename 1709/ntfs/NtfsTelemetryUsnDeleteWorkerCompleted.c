/*
 * XREFs of NtfsTelemetryUsnDeleteWorkerCompleted @ 0x1C01F49FC
 * Callers:
 *     NtfsDeleteUsnSpecial @ 0x1C021A730 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     _TlgWrite @ 0x1C000D8E0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C000D97C (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 */

char __fastcall NtfsTelemetryUsnDeleteWorkerCompleted(__int64 a1, __int64 a2, __int64 *a3, int a4, __int64 a5, int a6)
{
  __int128 *v9; // rax
  __int128 v10; // xmm0
  __int128 *ActivityIdThread; // rax
  __int128 v12; // xmm0
  const GUID *v13; // r9
  int v14; // eax
  int v16; // [rsp+38h] [rbp-D0h] BYREF
  int v17; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 v18; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v19; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v20; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v22[2]; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v23; // [rsp+70h] [rbp-98h] BYREF
  __int64 v24; // [rsp+80h] [rbp-88h]
  __int64 v25; // [rsp+88h] [rbp-80h]
  _BYTE pData[32]; // [rsp+98h] [rbp-70h] BYREF
  const GUID *v27; // [rsp+B8h] [rbp-50h]
  int v28; // [rsp+C0h] [rbp-48h]
  int v29; // [rsp+C4h] [rbp-44h]
  __int64 v30; // [rsp+C8h] [rbp-40h]
  int v31; // [rsp+D0h] [rbp-38h]
  int v32; // [rsp+D4h] [rbp-34h]
  int *v33; // [rsp+D8h] [rbp-30h]
  int v34; // [rsp+E0h] [rbp-28h]
  int v35; // [rsp+E4h] [rbp-24h]
  __int64 v36; // [rsp+E8h] [rbp-20h]
  int v37; // [rsp+F0h] [rbp-18h]
  int v38; // [rsp+F4h] [rbp-14h]
  __int64 v39; // [rsp+F8h] [rbp-10h]
  int v40; // [rsp+100h] [rbp-8h]
  int v41; // [rsp+104h] [rbp-4h]
  __int64 *v42; // [rsp+108h] [rbp+0h]
  int v43; // [rsp+110h] [rbp+8h]
  int v44; // [rsp+114h] [rbp+Ch]
  __int64 *v45; // [rsp+118h] [rbp+10h]
  int v46; // [rsp+120h] [rbp+18h]
  int v47; // [rsp+124h] [rbp+1Ch]
  __int64 *v48; // [rsp+128h] [rbp+20h]
  int v49; // [rsp+130h] [rbp+28h]
  int v50; // [rsp+134h] [rbp+2Ch]
  int *v51; // [rsp+138h] [rbp+30h]
  int v52; // [rsp+140h] [rbp+38h]
  int v53; // [rsp+144h] [rbp+3Ch]
  _QWORD *v54; // [rsp+148h] [rbp+40h]
  int v55; // [rsp+150h] [rbp+48h]
  int v56; // [rsp+154h] [rbp+4Ch]
  __int64 *v57; // [rsp+158h] [rbp+50h]
  int v58; // [rsp+160h] [rbp+58h]
  int v59; // [rsp+164h] [rbp+5Ch]

  v24 = 0LL;
  v25 = 0LL;
  if ( a1 && (v9 = *(__int128 **)(a1 + 80)) != 0LL )
  {
    v10 = *v9;
    ActivityIdThread = &v23;
    v23 = v10;
  }
  else
  {
    ActivityIdThread = (__int128 *)IoGetActivityIdThread(a1, a2);
    if ( ActivityIdThread )
    {
      v12 = *ActivityIdThread;
      ActivityIdThread = &v23;
      v23 = v12;
    }
  }
  v22[1] = ActivityIdThread;
  if ( dword_1C0083090 > 5u )
  {
    LOBYTE(ActivityIdThread) = TlgKeywordOn((TraceLoggingHProvider)&dword_1C0083090, 0x400000000000uLL);
    if ( (_BYTE)ActivityIdThread )
    {
      v14 = *(_DWORD *)(a2 + 8600);
      v29 = 0;
      v32 = 0;
      v35 = 0;
      v38 = 0;
      v41 = 0;
      v44 = 0;
      v47 = 0;
      v50 = 0;
      v53 = 0;
      v56 = 0;
      v59 = 0;
      v16 = v14;
      v19 = *a3;
      v20 = a3[1];
      v21 = a3[2];
      v22[0] = a5;
      LODWORD(v18) = a6;
      v30 = a2 + 7824;
      v33 = &v16;
      v36 = a2 + 8576;
      v39 = a2 + 8592;
      v42 = &v19;
      v45 = &v20;
      v48 = &v21;
      v51 = &v17;
      v54 = v22;
      v57 = &v18;
      v17 = a4;
      v27 = v13;
      v28 = 16;
      v31 = 16;
      v34 = 4;
      v37 = 16;
      v40 = 8;
      v43 = 8;
      v46 = 8;
      v49 = 8;
      v52 = 4;
      v55 = 8;
      v58 = 4;
      LOBYTE(ActivityIdThread) = TlgWrite(
                                   (TraceLoggingHProvider)&dword_1C0083090,
                                   &unk_1C005F12B,
                                   (LPCGUID)4,
                                   v13,
                                   0xDu,
                                   (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)ActivityIdThread;
}
