/*
 * XREFs of NtfsTelemetryCorruption @ 0x1C01C60AC
 * Callers:
 *     NtfsCorruptionWorker @ 0x1C018F1E0 (NtfsCorruptionWorker.c)
 * Callees:
 *     _TlgWrite @ 0x1C00018F0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0001988 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     NtfsComputeCorruptionDescriptionSignature @ 0x1C018F188 (NtfsComputeCorruptionDescriptionSignature.c)
 *     NtfsGetCorruptionTarget @ 0x1C0190214 (NtfsGetCorruptionTarget.c)
 *     NtfsTelemetryVolumeInfoCritical @ 0x1C01C6E9C (NtfsTelemetryVolumeInfoCritical.c)
 */

char __fastcall NtfsTelemetryCorruption(__int64 a1, __int64 a2, __int64 *a3, int a4, int a5, __int64 a6)
{
  __int64 v6; // r10
  __int64 v10; // r15
  __int64 v11; // r12
  __int64 v12; // r13
  __int64 v13; // r10
  int v14; // r11d
  unsigned int v15; // r8d
  __int64 v16; // rdx
  unsigned int v17; // r9d
  int v18; // edi
  ULONG v19; // eax
  ULONG v20; // esi
  __int64 v21; // r8
  const GUID *v22; // r8
  const GUID *v23; // r9
  __int64 v24; // rcx
  int v26; // [rsp+30h] [rbp-D0h] BYREF
  int v27; // [rsp+34h] [rbp-CCh] BYREF
  __int16 v28; // [rsp+38h] [rbp-C8h] BYREF
  __int16 v29; // [rsp+3Ch] [rbp-C4h] BYREF
  __int64 v30; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v31; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v32; // [rsp+50h] [rbp-B0h] BYREF
  int v33; // [rsp+58h] [rbp-A8h] BYREF
  int v34; // [rsp+5Ch] [rbp-A4h] BYREF
  int v35; // [rsp+60h] [rbp-A0h] BYREF
  int v36; // [rsp+64h] [rbp-9Ch] BYREF
  int v37; // [rsp+68h] [rbp-98h] BYREF
  ULONG v38; // [rsp+6Ch] [rbp-94h] BYREF
  int v39; // [rsp+70h] [rbp-90h] BYREF
  __int64 v40; // [rsp+78h] [rbp-88h] BYREF
  __int64 v41; // [rsp+80h] [rbp-80h] BYREF
  __int64 v42; // [rsp+88h] [rbp-78h] BYREF
  __int64 v43; // [rsp+90h] [rbp-70h] BYREF
  char pData[32]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v45; // [rsp+C0h] [rbp-40h]
  __int64 v46; // [rsp+C8h] [rbp-38h]
  int *v47; // [rsp+D0h] [rbp-30h]
  __int64 v48; // [rsp+D8h] [rbp-28h]
  __int64 v49; // [rsp+E0h] [rbp-20h]
  __int64 v50; // [rsp+E8h] [rbp-18h]
  __int64 v51; // [rsp+F0h] [rbp-10h]
  __int64 v52; // [rsp+F8h] [rbp-8h]
  int *v53; // [rsp+100h] [rbp+0h]
  __int64 v54; // [rsp+108h] [rbp+8h]
  int *v55; // [rsp+110h] [rbp+10h]
  __int64 v56; // [rsp+118h] [rbp+18h]
  int *v57; // [rsp+120h] [rbp+20h]
  __int64 v58; // [rsp+128h] [rbp+28h]
  int *v59; // [rsp+130h] [rbp+30h]
  __int64 v60; // [rsp+138h] [rbp+38h]
  __int16 *v61; // [rsp+140h] [rbp+40h]
  __int64 v62; // [rsp+148h] [rbp+48h]
  __int16 *v63; // [rsp+150h] [rbp+50h]
  __int64 v64; // [rsp+158h] [rbp+58h]
  int *v65; // [rsp+160h] [rbp+60h]
  __int64 v66; // [rsp+168h] [rbp+68h]
  ULONG *v67; // [rsp+170h] [rbp+70h]
  __int64 v68; // [rsp+178h] [rbp+78h]
  int *v69; // [rsp+180h] [rbp+80h]
  __int64 v70; // [rsp+188h] [rbp+88h]
  __int64 *v71; // [rsp+190h] [rbp+90h]
  __int64 v72; // [rsp+198h] [rbp+98h]
  __int64 *v73; // [rsp+1A0h] [rbp+A0h]
  __int64 v74; // [rsp+1A8h] [rbp+A8h]
  __int64 *v75; // [rsp+1B0h] [rbp+B0h]
  __int64 v76; // [rsp+1B8h] [rbp+B8h]
  __int64 *v77; // [rsp+1C0h] [rbp+C0h]
  __int64 v78; // [rsp+1C8h] [rbp+C8h]
  __int64 *v79; // [rsp+1D0h] [rbp+D0h]
  __int64 v80; // [rsp+1D8h] [rbp+D8h]
  int *v81; // [rsp+1E0h] [rbp+E0h]
  __int64 v82; // [rsp+1E8h] [rbp+E8h]
  __int64 *v83; // [rsp+1F0h] [rbp+F0h]
  __int64 v84; // [rsp+1F8h] [rbp+F8h]
  __int64 *v85; // [rsp+200h] [rbp+100h]
  __int64 v86; // [rsp+208h] [rbp+108h]

  v6 = *a3;
  v27 = a4;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v26 = 0;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  NtfsGetCorruptionTarget(v6, &v30);
  v14 = *(_DWORD *)(v13 + 28);
  v15 = *(_DWORD *)(v13 + 4);
  if ( v15 < v14 + 28
    || (v16 = v13 + (unsigned int)(v14 + 24), v15 < (unsigned int)*(unsigned __int16 *)(v16 + 2) + v14 + 24) )
  {
    v16 = 0LL;
  }
  while ( v16 )
  {
    if ( *(_WORD *)v16 )
    {
      if ( *(_WORD *)v16 == 3 )
      {
        v10 = *(_QWORD *)(v16 + 4);
        v11 = *(_QWORD *)(v16 + 12);
        v12 = *(_QWORD *)(v16 + 20);
        v31 = *(_QWORD *)(v16 + 28);
      }
    }
    else
    {
      v26 = *(_DWORD *)(v16 + 8);
    }
    v17 = v16 + *(unsigned __int16 *)(v16 + 2) - (_DWORD)v13;
    if ( v15 < v17 + 4
      || v15 < (unsigned int)v16
             + *(unsigned __int16 *)(v16 + 2)
             + *(unsigned __int16 *)((unsigned int)v16 + *(unsigned __int16 *)(v16 + 2) - (_DWORD)v13 + v13 + 2)
             - (_DWORD)v13 )
    {
      v16 = 0LL;
    }
    else
    {
      v16 = v13 + v17;
    }
  }
  v18 = *(unsigned __int8 *)(a1 + 25) | (*(unsigned __int8 *)(a1 + 24) << 16);
  v19 = NtfsComputeCorruptionDescriptionSignature(v13);
  v20 = v19;
  v32 = a6;
  if ( !*(_BYTE *)(a2 + 8960) )
  {
    LOBYTE(v19) = NtfsTelemetryVolumeInfoCritical(a2, a2 + 8656, 1LL);
    v21 = *(unsigned int *)(a2 + 8496);
    if ( (unsigned int)v21 > 1 )
      LOBYTE(v19) = NtfsTelemetryVolumeInfoCritical(a2, a2 + 8808, v21);
    *(_BYTE *)(a2 + 8960) = 1;
  }
  if ( dword_1C0073040 > 5u )
  {
    LOBYTE(v19) = TlgKeywordOn((TraceLoggingHProvider)&dword_1C0073040, 0x800000000000uLL);
    if ( (_BYTE)v19 )
    {
      v24 = *a3;
      v39 = *(_DWORD *)(a2 + 8496);
      v36 = *(_DWORD *)(a2 + 4);
      v37 = *(_DWORD *)(a2 + 24);
      v34 = *(_DWORD *)(a2 + 6924);
      v35 = *(_DWORD *)(a2 + 6920);
      v28 = *(_WORD *)(v24 + 2);
      v29 = *(_WORD *)(v24 + 24);
      v33 = v30;
      v42 = v31;
      LODWORD(v30) = a5;
      v45 = a2 + 7800;
      v47 = &v39;
      v49 = a2 + 8472;
      v51 = a2 + 8488;
      v53 = &v36;
      v55 = &v37;
      v57 = &v34;
      v59 = &v35;
      v61 = &v28;
      v63 = &v29;
      v65 = &v33;
      v67 = &v38;
      v69 = &v27;
      v71 = &v32;
      v73 = &v40;
      v75 = &v43;
      v77 = &v41;
      v38 = v20;
      v40 = v10;
      v43 = v11;
      v41 = v12;
      LODWORD(v31) = v18;
      v46 = 16LL;
      v48 = 4LL;
      v50 = 16LL;
      v52 = 8LL;
      v54 = 4LL;
      v56 = 4LL;
      v58 = 4LL;
      v60 = 4LL;
      v62 = 2LL;
      v64 = 2LL;
      v66 = 4LL;
      v68 = 4LL;
      v70 = 4LL;
      v72 = 8LL;
      v74 = 8LL;
      v76 = 8LL;
      v78 = 8LL;
      v80 = 8LL;
      v79 = &v42;
      v81 = &v26;
      v83 = &v31;
      v85 = &v30;
      v82 = 4LL;
      v84 = 4LL;
      v86 = 4LL;
      LOBYTE(v19) = TlgWrite(
                      (TraceLoggingHProvider)&dword_1C0073040,
                      &unk_1C00542D9,
                      v22,
                      v23,
                      0x17u,
                      (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v19;
}
