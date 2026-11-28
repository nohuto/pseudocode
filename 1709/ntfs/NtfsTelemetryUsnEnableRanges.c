/*
 * XREFs of NtfsTelemetryUsnEnableRanges @ 0x1C01F4C00
 * Callers:
 *     NtfsUsnTrackModifiedRanges @ 0x1C01D65A4 (NtfsUsnTrackModifiedRanges.c)
 * Callees:
 *     _TlgWrite @ 0x1C000D8E0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C000D97C (_TlgKeywordOn.c)
 *     _TlgCreateSz @ 0x1C002A9D4 (_TlgCreateSz.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 */

BOOLEAN __fastcall NtfsTelemetryUsnEnableRanges(__int64 a1, __int64 a2, int *a3, int *a4, int *a5)
{
  __int128 *v8; // rax
  __int128 v9; // xmm0
  __int128 *v10; // rax
  __int128 *v11; // rbx
  __int128 *ActivityIdThread; // rax
  __int128 v13; // xmm0
  PEPROCESS CurrentProcess; // rax
  BOOLEAN result; // al
  const CHAR *v16; // r9
  int v17; // ecx
  LPCGUID v18; // r8
  LPCGUID v19; // r9
  int v20; // [rsp+38h] [rbp-D0h] BYREF
  int v21; // [rsp+3Ch] [rbp-CCh] BYREF
  int v22; // [rsp+40h] [rbp-C8h] BYREF
  int v23; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v24; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v26; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v27; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v28; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v29; // [rsp+70h] [rbp-98h] BYREF
  __int64 v30; // [rsp+78h] [rbp-90h] BYREF
  __int64 v31; // [rsp+80h] [rbp-88h] BYREF
  __int64 v32; // [rsp+88h] [rbp-80h] BYREF
  __int64 v33; // [rsp+90h] [rbp-78h] BYREF
  __int64 v34; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v35[2]; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v36; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD v37[3]; // [rsp+C0h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+D8h] [rbp-30h] BYREF
  __int128 *v39; // [rsp+F8h] [rbp-10h]
  __int64 v40; // [rsp+100h] [rbp-8h]
  __int64 v41; // [rsp+108h] [rbp+0h]
  __int64 v42; // [rsp+110h] [rbp+8h]
  int *v43; // [rsp+118h] [rbp+10h]
  __int64 v44; // [rsp+120h] [rbp+18h]
  __int64 v45; // [rsp+128h] [rbp+20h]
  __int64 v46; // [rsp+130h] [rbp+28h]
  __int64 v47; // [rsp+138h] [rbp+30h]
  __int64 v48; // [rsp+140h] [rbp+38h]
  _BYTE v49[16]; // [rsp+148h] [rbp+40h] BYREF
  int *v50; // [rsp+158h] [rbp+50h]
  __int64 v51; // [rsp+160h] [rbp+58h]
  __int64 *v52; // [rsp+168h] [rbp+60h]
  __int64 v53; // [rsp+170h] [rbp+68h]
  __int64 *v54; // [rsp+178h] [rbp+70h]
  __int64 v55; // [rsp+180h] [rbp+78h]
  int *v56; // [rsp+188h] [rbp+80h]
  __int64 v57; // [rsp+190h] [rbp+88h]
  __int64 *v58; // [rsp+198h] [rbp+90h]
  __int64 v59; // [rsp+1A0h] [rbp+98h]
  __int64 *v60; // [rsp+1A8h] [rbp+A0h]
  __int64 v61; // [rsp+1B0h] [rbp+A8h]
  int *v62; // [rsp+1B8h] [rbp+B0h]
  __int64 v63; // [rsp+1C0h] [rbp+B8h]
  __int64 *v64; // [rsp+1C8h] [rbp+C0h]
  __int64 v65; // [rsp+1D0h] [rbp+C8h]
  __int64 *v66; // [rsp+1D8h] [rbp+D0h]
  __int64 v67; // [rsp+1E0h] [rbp+D8h]
  __int64 *v68; // [rsp+1E8h] [rbp+E0h]
  __int64 v69; // [rsp+1F0h] [rbp+E8h]
  __int64 *v70; // [rsp+1F8h] [rbp+F0h]
  __int64 v71; // [rsp+200h] [rbp+F8h]
  __int64 *v72; // [rsp+208h] [rbp+100h]
  __int64 v73; // [rsp+210h] [rbp+108h]
  __int64 *v74; // [rsp+218h] [rbp+110h]
  __int64 v75; // [rsp+220h] [rbp+118h]
  __int64 *v76; // [rsp+228h] [rbp+120h]
  __int64 v77; // [rsp+230h] [rbp+128h]
  _QWORD *v78; // [rsp+238h] [rbp+130h]
  __int64 v79; // [rsp+240h] [rbp+138h]

  v37[0] = 0LL;
  v37[1] = 0LL;
  if ( a1 && (v8 = *(__int128 **)(a1 + 80)) != 0LL )
  {
    v9 = *v8;
    v10 = &v36;
    v11 = &v36;
    v36 = v9;
  }
  else
  {
    ActivityIdThread = (__int128 *)IoGetActivityIdThread(a1, a2);
    if ( ActivityIdThread )
    {
      v13 = *ActivityIdThread;
      v10 = &v36;
      v36 = v13;
    }
    else
    {
      v10 = 0LL;
    }
    v11 = (__int128 *)v37;
    if ( v10 )
      v11 = v10;
  }
  v35[1] = v10;
  CurrentProcess = IoGetCurrentProcess();
  result = PsGetProcessImageFileName(CurrentProcess);
  if ( dword_1C0083090 > 5u )
  {
    result = TlgKeywordOn((TraceLoggingHProvider)&dword_1C0083090, 0x400000000000uLL);
    if ( result )
    {
      v17 = *(_DWORD *)(a2 + 8600);
      v25 = *((_QWORD *)a3 + 1);
      v26 = *((_QWORD *)a3 + 2);
      v20 = v17;
      v21 = *a3;
      v39 = v11;
      v40 = 16LL;
      v42 = 16LL;
      v22 = *a5;
      v27 = *((_QWORD *)a5 + 1);
      v28 = *((_QWORD *)a5 + 2);
      v23 = *a4;
      v29 = *((_QWORD *)a4 + 1);
      v30 = *((_QWORD *)a4 + 2);
      LODWORD(v24) = *(_DWORD *)(a2 + 8008);
      v31 = *(_QWORD *)(a2 + 8016);
      v32 = *(_QWORD *)(a2 + 8024);
      v33 = *(_QWORD *)(a2 + 1960);
      v34 = *(_QWORD *)(a2 + 1968);
      v35[0] = *(_QWORD *)(a2 + 1976);
      v41 = a2 + 7824;
      v43 = &v20;
      v45 = a2 + 8576;
      v47 = a2 + 8592;
      v44 = 4LL;
      v46 = 16LL;
      v48 = 8LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v49, v16);
      v51 = 4LL;
      v52 = &v25;
      v50 = &v21;
      v54 = &v26;
      v56 = &v22;
      v58 = &v27;
      v60 = &v28;
      v62 = &v23;
      v64 = &v29;
      v66 = &v30;
      v68 = &v24;
      v53 = 8LL;
      v55 = 8LL;
      v57 = 4LL;
      v59 = 8LL;
      v61 = 8LL;
      v63 = 4LL;
      v65 = 8LL;
      v67 = 8LL;
      v69 = 4LL;
      v70 = &v31;
      v72 = &v32;
      v74 = &v33;
      v76 = &v34;
      v78 = v35;
      v71 = 8LL;
      v73 = 8LL;
      v75 = 8LL;
      v77 = 8LL;
      v79 = 8LL;
      return TlgWrite(
               (TraceLoggingHProvider)&dword_1C0083090,
               &unk_1C005EE72,
               v18,
               v19,
               0x17u,
               (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
