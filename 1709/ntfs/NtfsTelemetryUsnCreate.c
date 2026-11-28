/*
 * XREFs of NtfsTelemetryUsnCreate @ 0x1C01F478C
 * Callers:
 *     NtfsSetupUsnJournal @ 0x1C00A813C (NtfsSetupUsnJournal.c)
 * Callees:
 *     _TlgWrite @ 0x1C000D8E0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C000D97C (_TlgKeywordOn.c)
 *     _TlgCreateSz @ 0x1C002A9D4 (_TlgCreateSz.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 */

BOOLEAN __fastcall NtfsTelemetryUsnCreate(__int64 a1, __int64 a2, __int64 *a3, __int64 *a4)
{
  __int128 *v7; // rax
  __int128 v8; // xmm0
  __int128 *v9; // rax
  __int128 *v10; // rbx
  __int128 *ActivityIdThread; // rax
  __int128 v12; // xmm0
  PEPROCESS CurrentProcess; // rax
  BOOLEAN result; // al
  const CHAR *v15; // r9
  int v16; // ecx
  __int64 v17; // rcx
  LPCGUID v18; // r8
  LPCGUID v19; // r9
  UINT32 cData; // r11d
  __int64 v21; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v22; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v23; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v24; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v28; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v29[2]; // [rsp+78h] [rbp-90h] BYREF
  __int128 v30; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v31[2]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE pData[32]; // [rsp+A8h] [rbp-60h] BYREF
  __int128 *v33; // [rsp+C8h] [rbp-40h]
  __int64 v34; // [rsp+D0h] [rbp-38h]
  __int64 v35; // [rsp+D8h] [rbp-30h]
  __int64 v36; // [rsp+E0h] [rbp-28h]
  __int64 *v37; // [rsp+E8h] [rbp-20h]
  __int64 v38; // [rsp+F0h] [rbp-18h]
  __int64 v39; // [rsp+F8h] [rbp-10h]
  __int64 v40; // [rsp+100h] [rbp-8h]
  __int64 v41; // [rsp+108h] [rbp+0h]
  __int64 v42; // [rsp+110h] [rbp+8h]
  _BYTE v43[16]; // [rsp+118h] [rbp+10h] BYREF
  __int64 *v44; // [rsp+128h] [rbp+20h]
  __int64 v45; // [rsp+130h] [rbp+28h]
  __int64 *v46; // [rsp+138h] [rbp+30h]
  __int64 v47; // [rsp+140h] [rbp+38h]
  __int64 *v48; // [rsp+148h] [rbp+40h]
  __int64 v49; // [rsp+150h] [rbp+48h]
  __int64 *v50; // [rsp+158h] [rbp+50h]
  __int64 v51; // [rsp+160h] [rbp+58h]
  __int64 *v52; // [rsp+168h] [rbp+60h]
  __int64 v53; // [rsp+170h] [rbp+68h]
  __int64 *v54; // [rsp+178h] [rbp+70h]
  __int64 v55; // [rsp+180h] [rbp+78h]
  __int64 *v56; // [rsp+188h] [rbp+80h]
  __int64 v57; // [rsp+190h] [rbp+88h]
  _QWORD *v58; // [rsp+198h] [rbp+90h]
  __int64 v59; // [rsp+1A0h] [rbp+98h]

  v31[0] = 0LL;
  v31[1] = 0LL;
  if ( a1 && (v7 = *(__int128 **)(a1 + 80)) != 0LL )
  {
    v8 = *v7;
    v9 = &v30;
    v10 = &v30;
    v30 = v8;
  }
  else
  {
    ActivityIdThread = (__int128 *)IoGetActivityIdThread(a1, a2);
    if ( ActivityIdThread )
    {
      v12 = *ActivityIdThread;
      v9 = &v30;
      v30 = v12;
    }
    else
    {
      v9 = 0LL;
    }
    v10 = (__int128 *)v31;
    if ( v9 )
      v10 = v9;
  }
  v29[1] = v9;
  CurrentProcess = IoGetCurrentProcess();
  result = PsGetProcessImageFileName(CurrentProcess);
  if ( dword_1C0083090 > 5u )
  {
    result = TlgKeywordOn((TraceLoggingHProvider)&dword_1C0083090, 0x400000000000uLL);
    if ( result )
    {
      v16 = *(_DWORD *)(a2 + 8600);
      v23 = a3[1];
      v24 = a3[2];
      v25 = *a4;
      v26 = a4[1];
      v27 = *(_QWORD *)(a2 + 1960);
      v28 = *(_QWORD *)(a2 + 1968);
      v29[0] = *(_QWORD *)(a2 + 1976);
      v35 = a2 + 7824;
      v37 = &v21;
      LODWORD(v21) = v16;
      v17 = *a3;
      v39 = a2 + 8576;
      v22 = v17;
      v41 = a2 + 8592;
      v33 = v10;
      v34 = 16LL;
      v36 = 16LL;
      v38 = 4LL;
      v40 = 16LL;
      v42 = 8LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v43, v15);
      v45 = 8LL;
      v46 = &v23;
      v44 = &v22;
      v48 = &v24;
      v50 = &v25;
      v52 = &v26;
      v54 = &v27;
      v56 = &v28;
      v58 = v29;
      v47 = 8LL;
      v49 = 8LL;
      v51 = 8LL;
      v53 = 8LL;
      v55 = 8LL;
      v57 = 8LL;
      v59 = 8LL;
      return TlgWrite(
               (TraceLoggingHProvider)&dword_1C0083090,
               &unk_1C005F2D6,
               v18,
               v19,
               cData,
               (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
