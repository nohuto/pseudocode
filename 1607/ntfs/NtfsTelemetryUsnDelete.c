/*
 * XREFs of NtfsTelemetryUsnDelete @ 0x1C01491F0
 * Callers:
 *     NtfsDeleteUsnJournal @ 0x1C0148ACC (NtfsDeleteUsnJournal.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C001CEB0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0025D2C (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x1C00453DC (_TlgCreateSz.c)
 */

BOOLEAN __fastcall NtfsTelemetryUsnDelete(__int64 a1, __int64 a2, __int64 *a3, __int64 *a4, char a5, char a6, int a7)
{
  __int128 *v10; // rax
  __int128 *ActivityIdThread; // rax
  __int128 *v12; // rax
  __int128 *v13; // rbx
  PEPROCESS CurrentProcess; // rax
  BOOLEAN result; // al
  const CHAR *v16; // r9
  __int128 v17; // xmm0
  __int128 v18; // xmm0
  int v19; // ecx
  int v20; // ecx
  LPCGUID v21; // r8
  LPCGUID v22; // r9
  char v23; // [rsp+38h] [rbp-D0h] BYREF
  char v24; // [rsp+39h] [rbp-CFh] BYREF
  int v25; // [rsp+3Ch] [rbp-CCh] BYREF
  int v26; // [rsp+40h] [rbp-C8h] BYREF
  int v27; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v28; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v29; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v30; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v31[2]; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v32; // [rsp+70h] [rbp-98h] BYREF
  int v33; // [rsp+80h] [rbp-88h] BYREF
  __int64 v34; // [rsp+84h] [rbp-84h]
  int v35; // [rsp+8Ch] [rbp-7Ch]
  _BYTE pData[32]; // [rsp+98h] [rbp-70h] BYREF
  __int128 *v37; // [rsp+B8h] [rbp-50h]
  __int64 v38; // [rsp+C0h] [rbp-48h]
  __int64 v39; // [rsp+C8h] [rbp-40h]
  __int64 v40; // [rsp+D0h] [rbp-38h]
  int *v41; // [rsp+D8h] [rbp-30h]
  __int64 v42; // [rsp+E0h] [rbp-28h]
  __int64 v43; // [rsp+E8h] [rbp-20h]
  __int64 v44; // [rsp+F0h] [rbp-18h]
  __int64 v45; // [rsp+F8h] [rbp-10h]
  __int64 v46; // [rsp+100h] [rbp-8h]
  _BYTE v47[16]; // [rsp+108h] [rbp+0h] BYREF
  int *v48; // [rsp+118h] [rbp+10h]
  __int64 v49; // [rsp+120h] [rbp+18h]
  __int64 *v50; // [rsp+128h] [rbp+20h]
  __int64 v51; // [rsp+130h] [rbp+28h]
  __int64 *v52; // [rsp+138h] [rbp+30h]
  __int64 v53; // [rsp+140h] [rbp+38h]
  __int64 *v54; // [rsp+148h] [rbp+40h]
  __int64 v55; // [rsp+150h] [rbp+48h]
  _QWORD *v56; // [rsp+158h] [rbp+50h]
  __int64 v57; // [rsp+160h] [rbp+58h]
  char *v58; // [rsp+168h] [rbp+60h]
  __int64 v59; // [rsp+170h] [rbp+68h]
  char *v60; // [rsp+178h] [rbp+70h]
  __int64 v61; // [rsp+180h] [rbp+78h]
  int *v62; // [rsp+188h] [rbp+80h]
  __int64 v63; // [rsp+190h] [rbp+88h]

  v33 = 0;
  v34 = 0LL;
  v35 = 0;
  if ( a1 && (v10 = *(__int128 **)(a1 + 80)) != 0LL )
  {
    v17 = *v10;
    v12 = &v32;
    v13 = &v32;
    v32 = v17;
  }
  else
  {
    ActivityIdThread = (__int128 *)IoGetActivityIdThread(a1);
    if ( ActivityIdThread )
    {
      v18 = *ActivityIdThread;
      v12 = &v32;
      v32 = v18;
    }
    else
    {
      v12 = 0LL;
    }
    v13 = (__int128 *)&v33;
    if ( v12 )
      v13 = v12;
  }
  v31[1] = v12;
  CurrentProcess = IoGetCurrentProcess();
  result = PsGetProcessImageFileName(CurrentProcess);
  if ( dword_1C0078020 > 5u )
  {
    result = TlgKeywordOn((TraceLoggingHProvider)&dword_1C0078020, 0x400000000000uLL);
    if ( result )
    {
      v19 = *(_DWORD *)(a2 + 8656);
      v28 = *a3;
      v29 = a4[1];
      v30 = *a4;
      v31[0] = a4[2];
      v23 = a5;
      v24 = a6;
      v27 = a7;
      v39 = a2 + 7824;
      v41 = &v25;
      v25 = v19;
      v20 = *((_DWORD *)a3 + 2);
      v43 = a2 + 8632;
      v37 = v13;
      v26 = v20;
      v45 = a2 + 8648;
      v38 = 16LL;
      v40 = 16LL;
      v42 = 4LL;
      v44 = 16LL;
      v46 = 8LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v47, v16);
      v49 = 4LL;
      v50 = &v28;
      v48 = &v26;
      v52 = &v29;
      v54 = &v30;
      v56 = v31;
      v58 = &v23;
      v60 = &v24;
      v62 = &v27;
      v51 = 8LL;
      v53 = 8LL;
      v55 = 8LL;
      v57 = 8LL;
      v59 = 1LL;
      v61 = 1LL;
      v63 = 4LL;
      return TlgWrite(
               (TraceLoggingHProvider)&dword_1C0078020,
               &unk_1C0057055,
               v21,
               v22,
               0x10u,
               (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
