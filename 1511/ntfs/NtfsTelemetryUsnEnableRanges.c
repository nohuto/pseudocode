/*
 * XREFs of NtfsTelemetryUsnEnableRanges @ 0x1C01C6B34
 * Callers:
 *     NtfsUsnTrackModifiedRanges @ 0x1C01A89E0 (NtfsUsnTrackModifiedRanges.c)
 * Callees:
 *     _TlgWrite @ 0x1C00018F0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0001988 (_TlgKeywordOn.c)
 *     _TlgCreateSz @ 0x1C0028B04 (_TlgCreateSz.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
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
  const CHAR *v16; // r8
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
  int v37; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v38; // [rsp+C4h] [rbp-44h]
  int v39; // [rsp+CCh] [rbp-3Ch]
  _BYTE pData[32]; // [rsp+D8h] [rbp-30h] BYREF
  __int128 *v41; // [rsp+F8h] [rbp-10h]
  __int64 v42; // [rsp+100h] [rbp-8h]
  __int64 v43; // [rsp+108h] [rbp+0h]
  __int64 v44; // [rsp+110h] [rbp+8h]
  int *v45; // [rsp+118h] [rbp+10h]
  __int64 v46; // [rsp+120h] [rbp+18h]
  __int64 v47; // [rsp+128h] [rbp+20h]
  __int64 v48; // [rsp+130h] [rbp+28h]
  __int64 v49; // [rsp+138h] [rbp+30h]
  __int64 v50; // [rsp+140h] [rbp+38h]
  _BYTE v51[16]; // [rsp+148h] [rbp+40h] BYREF
  int *v52; // [rsp+158h] [rbp+50h]
  __int64 v53; // [rsp+160h] [rbp+58h]
  __int64 *v54; // [rsp+168h] [rbp+60h]
  __int64 v55; // [rsp+170h] [rbp+68h]
  __int64 *v56; // [rsp+178h] [rbp+70h]
  __int64 v57; // [rsp+180h] [rbp+78h]
  int *v58; // [rsp+188h] [rbp+80h]
  __int64 v59; // [rsp+190h] [rbp+88h]
  __int64 *v60; // [rsp+198h] [rbp+90h]
  __int64 v61; // [rsp+1A0h] [rbp+98h]
  __int64 *v62; // [rsp+1A8h] [rbp+A0h]
  __int64 v63; // [rsp+1B0h] [rbp+A8h]
  int *v64; // [rsp+1B8h] [rbp+B0h]
  __int64 v65; // [rsp+1C0h] [rbp+B8h]
  __int64 *v66; // [rsp+1C8h] [rbp+C0h]
  __int64 v67; // [rsp+1D0h] [rbp+C8h]
  __int64 *v68; // [rsp+1D8h] [rbp+D0h]
  __int64 v69; // [rsp+1E0h] [rbp+D8h]
  __int64 *v70; // [rsp+1E8h] [rbp+E0h]
  __int64 v71; // [rsp+1F0h] [rbp+E8h]
  _QWORD *v72; // [rsp+1F8h] [rbp+F0h]
  __int64 v73; // [rsp+200h] [rbp+F8h]
  __int64 *v74; // [rsp+208h] [rbp+100h]
  __int64 v75; // [rsp+210h] [rbp+108h]
  __int64 *v76; // [rsp+218h] [rbp+110h]
  __int64 v77; // [rsp+220h] [rbp+118h]
  __int64 *v78; // [rsp+228h] [rbp+120h]
  __int64 v79; // [rsp+230h] [rbp+128h]
  __int64 *v80; // [rsp+238h] [rbp+130h]
  __int64 v81; // [rsp+240h] [rbp+138h]

  v37 = 0;
  v38 = 0LL;
  v39 = 0;
  if ( a1 && (v8 = *(__int128 **)(a1 + 80)) != 0LL )
  {
    v9 = *v8;
    v10 = &v36;
    v11 = &v36;
    v36 = v9;
  }
  else
  {
    ActivityIdThread = (__int128 *)IoGetActivityIdThread(a1);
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
    v11 = (__int128 *)&v37;
    if ( v10 )
      v11 = v10;
  }
  v35[1] = v10;
  CurrentProcess = IoGetCurrentProcess();
  result = PsGetProcessImageFileName(CurrentProcess);
  if ( dword_1C0073040 > 5u )
  {
    result = TlgKeywordOn((TraceLoggingHProvider)&dword_1C0073040, 0x400000000000uLL);
    if ( result )
    {
      v17 = *(_DWORD *)(a2 + 8496);
      v34 = *((_QWORD *)a3 + 1);
      v27 = *((_QWORD *)a3 + 2);
      v21 = v17;
      v23 = *a3;
      v41 = v11;
      v42 = 16LL;
      v44 = 16LL;
      v20 = *a5;
      v33 = *((_QWORD *)a5 + 1);
      v29 = *((_QWORD *)a5 + 2);
      v22 = *a4;
      v25 = *((_QWORD *)a4 + 1);
      v31 = *((_QWORD *)a4 + 2);
      LODWORD(v24) = *(_DWORD *)(a2 + 7984);
      v35[0] = *(_QWORD *)(a2 + 7992);
      v26 = *(_QWORD *)(a2 + 8000);
      v28 = *(_QWORD *)(a2 + 1904);
      v30 = *(_QWORD *)(a2 + 1912);
      v32 = *(_QWORD *)(a2 + 1920);
      v43 = a2 + 7800;
      v45 = &v21;
      v47 = a2 + 8472;
      v49 = a2 + 8488;
      v46 = 4LL;
      v48 = 16LL;
      v50 = 8LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v51, v16);
      v53 = 4LL;
      v54 = &v34;
      v52 = &v23;
      v56 = &v27;
      v58 = &v20;
      v60 = &v33;
      v62 = &v29;
      v64 = &v22;
      v66 = &v25;
      v68 = &v31;
      v70 = &v24;
      v55 = 8LL;
      v57 = 8LL;
      v59 = 4LL;
      v61 = 8LL;
      v63 = 8LL;
      v65 = 4LL;
      v67 = 8LL;
      v69 = 8LL;
      v71 = 4LL;
      v72 = v35;
      v74 = &v26;
      v76 = &v28;
      v78 = &v30;
      v80 = &v32;
      v73 = 8LL;
      v75 = 8LL;
      v77 = 8LL;
      v79 = 8LL;
      v81 = 8LL;
      return TlgWrite(
               (TraceLoggingHProvider)&dword_1C0073040,
               &unk_1C0052FFA,
               v18,
               v19,
               0x17u,
               (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
