/*
 * XREFs of NtfsTelemetryUsnDelete @ 0x1C015B1AC
 * Callers:
 *     NtfsDeleteUsnJournal @ 0x1C015AA9C (NtfsDeleteUsnJournal.c)
 * Callees:
 *     _TlgWrite @ 0x1C000D8E0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C000D97C (_TlgKeywordOn.c)
 *     _TlgCreateSz @ 0x1C002A9D4 (_TlgCreateSz.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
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
  int v17; // ecx
  int v18; // ecx
  LPCGUID v19; // r8
  LPCGUID v20; // r9
  __int128 v21; // xmm0
  __int128 v22; // xmm0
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
  _QWORD v33[3]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE pData[32]; // [rsp+98h] [rbp-70h] BYREF
  __int128 *v35; // [rsp+B8h] [rbp-50h]
  __int64 v36; // [rsp+C0h] [rbp-48h]
  __int64 v37; // [rsp+C8h] [rbp-40h]
  __int64 v38; // [rsp+D0h] [rbp-38h]
  int *v39; // [rsp+D8h] [rbp-30h]
  __int64 v40; // [rsp+E0h] [rbp-28h]
  __int64 v41; // [rsp+E8h] [rbp-20h]
  __int64 v42; // [rsp+F0h] [rbp-18h]
  __int64 v43; // [rsp+F8h] [rbp-10h]
  __int64 v44; // [rsp+100h] [rbp-8h]
  _BYTE v45[16]; // [rsp+108h] [rbp+0h] BYREF
  int *v46; // [rsp+118h] [rbp+10h]
  __int64 v47; // [rsp+120h] [rbp+18h]
  __int64 *v48; // [rsp+128h] [rbp+20h]
  __int64 v49; // [rsp+130h] [rbp+28h]
  __int64 *v50; // [rsp+138h] [rbp+30h]
  __int64 v51; // [rsp+140h] [rbp+38h]
  __int64 *v52; // [rsp+148h] [rbp+40h]
  __int64 v53; // [rsp+150h] [rbp+48h]
  _QWORD *v54; // [rsp+158h] [rbp+50h]
  __int64 v55; // [rsp+160h] [rbp+58h]
  char *v56; // [rsp+168h] [rbp+60h]
  __int64 v57; // [rsp+170h] [rbp+68h]
  char *v58; // [rsp+178h] [rbp+70h]
  __int64 v59; // [rsp+180h] [rbp+78h]
  int *v60; // [rsp+188h] [rbp+80h]
  __int64 v61; // [rsp+190h] [rbp+88h]

  v33[0] = 0LL;
  v33[1] = 0LL;
  if ( a1 && (v10 = *(__int128 **)(a1 + 80)) != 0LL )
  {
    v21 = *v10;
    v12 = &v32;
    v13 = &v32;
    v32 = v21;
  }
  else
  {
    ActivityIdThread = (__int128 *)IoGetActivityIdThread(a1, a2);
    if ( ActivityIdThread )
    {
      v22 = *ActivityIdThread;
      v12 = &v32;
      v32 = v22;
    }
    else
    {
      v12 = 0LL;
    }
    v13 = (__int128 *)v33;
    if ( v12 )
      v13 = v12;
  }
  v31[1] = v12;
  CurrentProcess = IoGetCurrentProcess();
  result = PsGetProcessImageFileName(CurrentProcess);
  if ( dword_1C0083090 > 5u )
  {
    result = TlgKeywordOn((TraceLoggingHProvider)&dword_1C0083090, 0x400000000000uLL);
    if ( result )
    {
      v17 = *(_DWORD *)(a2 + 8600);
      v28 = *a3;
      v29 = a4[1];
      v30 = *a4;
      v31[0] = a4[2];
      v23 = a5;
      v24 = a6;
      v27 = a7;
      v37 = a2 + 7824;
      v39 = &v25;
      v25 = v17;
      v18 = *((_DWORD *)a3 + 2);
      v41 = a2 + 8576;
      v35 = v13;
      v26 = v18;
      v43 = a2 + 8592;
      v36 = 16LL;
      v38 = 16LL;
      v40 = 4LL;
      v42 = 16LL;
      v44 = 8LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v45, v16);
      v47 = 4LL;
      v48 = &v28;
      v46 = &v26;
      v50 = &v29;
      v52 = &v30;
      v54 = v31;
      v56 = &v23;
      v58 = &v24;
      v60 = &v27;
      v49 = 8LL;
      v51 = 8LL;
      v53 = 8LL;
      v55 = 8LL;
      v57 = 1LL;
      v59 = 1LL;
      v61 = 4LL;
      return TlgWrite(
               (TraceLoggingHProvider)&dword_1C0083090,
               &unk_1C005F1F0,
               v19,
               v20,
               0x10u,
               (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
