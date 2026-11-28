/*
 * XREFs of NtfsTelemetryUsnCreate @ 0x1C01C6408
 * Callers:
 *     NtfsSetupUsnJournal @ 0x1C011CE14 (NtfsSetupUsnJournal.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C001CEB0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0025D2C (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x1C00453DC (_TlgCreateSz.c)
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
  int v31; // [rsp+98h] [rbp-70h] BYREF
  __int64 v32; // [rsp+9Ch] [rbp-6Ch]
  int v33; // [rsp+A4h] [rbp-64h]
  _BYTE pData[32]; // [rsp+A8h] [rbp-60h] BYREF
  __int128 *v35; // [rsp+C8h] [rbp-40h]
  __int64 v36; // [rsp+D0h] [rbp-38h]
  __int64 v37; // [rsp+D8h] [rbp-30h]
  __int64 v38; // [rsp+E0h] [rbp-28h]
  __int64 *v39; // [rsp+E8h] [rbp-20h]
  __int64 v40; // [rsp+F0h] [rbp-18h]
  __int64 v41; // [rsp+F8h] [rbp-10h]
  __int64 v42; // [rsp+100h] [rbp-8h]
  __int64 v43; // [rsp+108h] [rbp+0h]
  __int64 v44; // [rsp+110h] [rbp+8h]
  _BYTE v45[16]; // [rsp+118h] [rbp+10h] BYREF
  __int64 *v46; // [rsp+128h] [rbp+20h]
  __int64 v47; // [rsp+130h] [rbp+28h]
  __int64 *v48; // [rsp+138h] [rbp+30h]
  __int64 v49; // [rsp+140h] [rbp+38h]
  __int64 *v50; // [rsp+148h] [rbp+40h]
  __int64 v51; // [rsp+150h] [rbp+48h]
  __int64 *v52; // [rsp+158h] [rbp+50h]
  __int64 v53; // [rsp+160h] [rbp+58h]
  __int64 *v54; // [rsp+168h] [rbp+60h]
  __int64 v55; // [rsp+170h] [rbp+68h]
  __int64 *v56; // [rsp+178h] [rbp+70h]
  __int64 v57; // [rsp+180h] [rbp+78h]
  __int64 *v58; // [rsp+188h] [rbp+80h]
  __int64 v59; // [rsp+190h] [rbp+88h]
  _QWORD *v60; // [rsp+198h] [rbp+90h]
  __int64 v61; // [rsp+1A0h] [rbp+98h]

  v31 = 0;
  v32 = 0LL;
  v33 = 0;
  if ( a1 && (v7 = *(__int128 **)(a1 + 80)) != 0LL )
  {
    v8 = *v7;
    v9 = &v30;
    v10 = &v30;
    v30 = v8;
  }
  else
  {
    ActivityIdThread = (__int128 *)IoGetActivityIdThread(a1);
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
    v10 = (__int128 *)&v31;
    if ( v9 )
      v10 = v9;
  }
  v29[1] = v9;
  CurrentProcess = IoGetCurrentProcess();
  result = PsGetProcessImageFileName(CurrentProcess);
  if ( dword_1C0078020 > 5u )
  {
    result = TlgKeywordOn((TraceLoggingHProvider)&dword_1C0078020, 0x400000000000uLL);
    if ( result )
    {
      v16 = *(_DWORD *)(a2 + 8656);
      v23 = a3[1];
      v24 = a3[2];
      v25 = *a4;
      v26 = a4[1];
      v27 = *(_QWORD *)(a2 + 1912);
      v28 = *(_QWORD *)(a2 + 1920);
      v29[0] = *(_QWORD *)(a2 + 1928);
      v37 = a2 + 7824;
      v39 = &v21;
      LODWORD(v21) = v16;
      v17 = *a3;
      v41 = a2 + 8632;
      v22 = v17;
      v43 = a2 + 8648;
      v35 = v10;
      v36 = 16LL;
      v38 = 16LL;
      v40 = 4LL;
      v42 = 16LL;
      v44 = 8LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v45, v15);
      v47 = 8LL;
      v48 = &v23;
      v46 = &v22;
      v50 = &v24;
      v52 = &v25;
      v54 = &v26;
      v56 = &v27;
      v58 = &v28;
      v60 = v29;
      v49 = 8LL;
      v51 = 8LL;
      v53 = 8LL;
      v55 = 8LL;
      v57 = 8LL;
      v59 = 8LL;
      v61 = 8LL;
      return TlgWrite(
               (TraceLoggingHProvider)&dword_1C0078020,
               &unk_1C005713B,
               v18,
               v19,
               cData,
               (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
