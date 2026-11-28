/*
 * XREFs of NtfsTelemetryUsnDelete @ 0x1C0106BAC
 * Callers:
 *     NtfsDeleteUsnJournal @ 0x1C01064AC (NtfsDeleteUsnJournal.c)
 * Callees:
 *     _TlgWrite @ 0x1C00018F0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0001988 (_TlgKeywordOn.c)
 *     _TlgCreateSz @ 0x1C0028B04 (_TlgCreateSz.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 */

BOOLEAN __fastcall NtfsTelemetryUsnDelete(__int64 a1, __int64 a2, __int64 *a3, _QWORD *a4, char a5, char a6, int a7)
{
  __int128 *v10; // rax
  __int128 *ActivityIdThread; // rax
  __int128 *v12; // rax
  __int128 *v13; // rbx
  PEPROCESS CurrentProcess; // rax
  BOOLEAN result; // al
  const CHAR *v16; // r8
  int v17; // ecx
  int v18; // ecx
  LPCGUID v19; // r8
  LPCGUID v20; // r9
  UINT32 cData; // r11d
  __int128 v22; // xmm0
  __int128 v23; // xmm0
  char v24; // [rsp+38h] [rbp-D0h] BYREF
  char v25; // [rsp+39h] [rbp-CFh] BYREF
  int v26; // [rsp+3Ch] [rbp-CCh] BYREF
  int v27; // [rsp+40h] [rbp-C8h] BYREF
  int v28; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v29; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v30; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v31; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v32[2]; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v33; // [rsp+70h] [rbp-98h] BYREF
  int v34; // [rsp+80h] [rbp-88h] BYREF
  __int64 v35; // [rsp+84h] [rbp-84h]
  int v36; // [rsp+8Ch] [rbp-7Ch]
  _BYTE pData[32]; // [rsp+98h] [rbp-70h] BYREF
  __int128 *v38; // [rsp+B8h] [rbp-50h]
  __int64 v39; // [rsp+C0h] [rbp-48h]
  __int64 v40; // [rsp+C8h] [rbp-40h]
  __int64 v41; // [rsp+D0h] [rbp-38h]
  int *v42; // [rsp+D8h] [rbp-30h]
  __int64 v43; // [rsp+E0h] [rbp-28h]
  __int64 v44; // [rsp+E8h] [rbp-20h]
  __int64 v45; // [rsp+F0h] [rbp-18h]
  __int64 v46; // [rsp+F8h] [rbp-10h]
  __int64 v47; // [rsp+100h] [rbp-8h]
  _BYTE v48[16]; // [rsp+108h] [rbp+0h] BYREF
  int *v49; // [rsp+118h] [rbp+10h]
  __int64 v50; // [rsp+120h] [rbp+18h]
  __int64 *v51; // [rsp+128h] [rbp+20h]
  __int64 v52; // [rsp+130h] [rbp+28h]
  __int64 *v53; // [rsp+138h] [rbp+30h]
  __int64 v54; // [rsp+140h] [rbp+38h]
  _QWORD *v55; // [rsp+148h] [rbp+40h]
  __int64 v56; // [rsp+150h] [rbp+48h]
  __int64 *v57; // [rsp+158h] [rbp+50h]
  __int64 v58; // [rsp+160h] [rbp+58h]
  char *v59; // [rsp+168h] [rbp+60h]
  __int64 v60; // [rsp+170h] [rbp+68h]
  char *v61; // [rsp+178h] [rbp+70h]
  __int64 v62; // [rsp+180h] [rbp+78h]
  int *v63; // [rsp+188h] [rbp+80h]
  __int64 v64; // [rsp+190h] [rbp+88h]

  v34 = 0;
  v35 = 0LL;
  v36 = 0;
  if ( a1 && (v10 = *(__int128 **)(a1 + 80)) != 0LL )
  {
    v22 = *v10;
    v12 = &v33;
    v13 = &v33;
    v33 = v22;
  }
  else
  {
    ActivityIdThread = (__int128 *)IoGetActivityIdThread(a1);
    if ( ActivityIdThread )
    {
      v23 = *ActivityIdThread;
      v12 = &v33;
      v33 = v23;
    }
    else
    {
      v12 = 0LL;
    }
    v13 = (__int128 *)&v34;
    if ( v12 )
      v13 = v12;
  }
  v32[1] = v12;
  CurrentProcess = IoGetCurrentProcess();
  result = PsGetProcessImageFileName(CurrentProcess);
  if ( dword_1C0073040 > 5u )
  {
    result = TlgKeywordOn((TraceLoggingHProvider)&dword_1C0073040, 0x400000000000uLL);
    if ( result )
    {
      v17 = *(_DWORD *)(a2 + 8496);
      v29 = *a3;
      v31 = a4[1];
      v32[0] = *a4;
      v30 = a4[2];
      v24 = a5;
      v25 = a6;
      v28 = a7;
      v40 = a2 + 7800;
      v42 = &v26;
      v26 = v17;
      v18 = *((_DWORD *)a3 + 2);
      v44 = a2 + 8472;
      v27 = v18;
      v46 = a2 + 8488;
      v38 = v13;
      v39 = 16LL;
      v41 = 16LL;
      v43 = 4LL;
      v45 = 16LL;
      v47 = 8LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v48, v16);
      v50 = 4LL;
      v51 = &v29;
      v49 = &v27;
      v53 = &v31;
      v55 = v32;
      v57 = &v30;
      v59 = &v24;
      v61 = &v25;
      v63 = &v28;
      v52 = 8LL;
      v54 = 8LL;
      v56 = 8LL;
      v58 = 8LL;
      v60 = 1LL;
      v62 = 1LL;
      v64 = 4LL;
      return TlgWrite(
               (TraceLoggingHProvider)&dword_1C0073040,
               &unk_1C005337E,
               v19,
               v20,
               cData,
               (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
