/*
 * XREFs of EdpEnforcementLog_FileAccessDenied @ 0x1C021889C
 * Callers:
 *     EfspPostCreate @ 0x1C0210FA8 (EfspPostCreate.c)
 * Callees:
 *     _TlgWrite @ 0x1C0019F1C (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0019FB8 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     EEL_FreeProcessInfo @ 0x1C0219488 (EEL_FreeProcessInfo.c)
 *     EEL_GetExtension @ 0x1C02194F0 (EEL_GetExtension.c)
 *     EEL_GetProcessInfo @ 0x1C021956C (EEL_GetProcessInfo.c)
 */

_UNKNOWN **__fastcall EdpEnforcementLog_FileAccessDenied(const GUID *a1, __int64 a2, int a3)
{
  _UNKNOWN **result; // rax
  __int64 ProcessInfo; // rax
  __int128 v8; // xmm2
  __m128i v9; // xmm1
  __int128 v10; // xmm3
  __int128 v11; // xmm4
  __int64 v12; // xmm0_8
  __int128 v13; // xmm4
  const GUID *v14; // rdx
  const GUID *v15; // r14
  const GUID *v16; // r11
  const GUID *v17; // r15
  int v18; // eax
  unsigned __int64 v19; // xmm0_8
  const GUID *v20; // rax
  const GUID *v21; // rax
  const GUID *v22; // rsi
  const GUID *v23; // rax
  const GUID *v24; // rax
  const GUID *v25; // r8
  const GUID *v26; // r9
  const GUID *v27; // r10
  int v28; // eax
  const GUID *v29; // rax
  unsigned __int8 *Data4; // rax
  int Data1_low; // ecx
  int v32; // ecx
  unsigned int v33; // ecx
  int v34; // eax
  int v35; // [rsp+38h] [rbp-D0h] BYREF
  int v36; // [rsp+3Ch] [rbp-CCh] BYREF
  int v37; // [rsp+40h] [rbp-C8h] BYREF
  int v38; // [rsp+44h] [rbp-C4h] BYREF
  BOOL v39; // [rsp+48h] [rbp-C0h] BYREF
  int v40; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v41; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v42; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v43; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v44; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v45; // [rsp+70h] [rbp-98h] BYREF
  __int64 v46; // [rsp+78h] [rbp-90h]
  _OWORD v47[2]; // [rsp+88h] [rbp-80h] BYREF
  __int128 v48; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v49; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v50; // [rsp+C8h] [rbp-40h]
  __m128i v51; // [rsp+D8h] [rbp-30h]
  __int128 v52; // [rsp+E8h] [rbp-20h]
  __int128 v53; // [rsp+F8h] [rbp-10h]
  __int128 v54; // [rsp+108h] [rbp+0h]
  _OWORD v55[4]; // [rsp+118h] [rbp+10h] BYREF
  __int64 v56; // [rsp+158h] [rbp+50h]
  _BYTE pData[32]; // [rsp+168h] [rbp+60h] BYREF
  _DWORD *v58; // [rsp+188h] [rbp+80h]
  __int64 v59; // [rsp+190h] [rbp+88h]
  __int64 v60; // [rsp+198h] [rbp+90h]
  _DWORD v61[2]; // [rsp+1A0h] [rbp+98h] BYREF
  _DWORD *v62; // [rsp+1A8h] [rbp+A0h]
  __int64 v63; // [rsp+1B0h] [rbp+A8h]
  __int64 v64; // [rsp+1B8h] [rbp+B0h]
  _DWORD v65[2]; // [rsp+1C0h] [rbp+B8h] BYREF
  _DWORD *v66; // [rsp+1C8h] [rbp+C0h]
  __int64 v67; // [rsp+1D0h] [rbp+C8h]
  __int64 v68; // [rsp+1D8h] [rbp+D0h]
  _DWORD v69[2]; // [rsp+1E0h] [rbp+D8h] BYREF
  _DWORD *v70; // [rsp+1E8h] [rbp+E0h]
  __int64 v71; // [rsp+1F0h] [rbp+E8h]
  __int64 v72; // [rsp+1F8h] [rbp+F0h]
  _DWORD v73[2]; // [rsp+200h] [rbp+F8h] BYREF
  int *v74; // [rsp+208h] [rbp+100h]
  __int64 v75; // [rsp+210h] [rbp+108h]
  __int64 *v76; // [rsp+218h] [rbp+110h]
  __int64 v77; // [rsp+220h] [rbp+118h]
  int *v78; // [rsp+228h] [rbp+120h]
  __int64 v79; // [rsp+230h] [rbp+128h]
  _DWORD *v80; // [rsp+238h] [rbp+130h]
  __int64 v81; // [rsp+240h] [rbp+138h]
  __int64 v82; // [rsp+248h] [rbp+140h]
  _DWORD v83[2]; // [rsp+250h] [rbp+148h] BYREF
  BOOL *v84; // [rsp+258h] [rbp+150h]
  __int64 v85; // [rsp+260h] [rbp+158h]
  __int64 *v86; // [rsp+268h] [rbp+160h]
  __int64 v87; // [rsp+270h] [rbp+168h]
  int *v88; // [rsp+278h] [rbp+170h]
  __int64 v89; // [rsp+280h] [rbp+178h]
  GUID *p_pActivityId; // [rsp+288h] [rbp+180h]
  __int64 v91; // [rsp+290h] [rbp+188h]
  __int64 v92; // [rsp+298h] [rbp+190h]
  GUID pActivityId; // [rsp+2A0h] [rbp+198h] BYREF
  __int64 v94; // [rsp+2B0h] [rbp+1A8h]
  __int64 v95; // [rsp+2B8h] [rbp+1B0h]
  _DWORD v96[2]; // [rsp+2C0h] [rbp+1B8h] BYREF
  _DWORD *v97; // [rsp+2C8h] [rbp+1C0h]
  __int64 v98; // [rsp+2D0h] [rbp+1C8h]
  __int64 v99; // [rsp+2D8h] [rbp+1D0h]
  _DWORD v100[2]; // [rsp+2E0h] [rbp+1D8h] BYREF
  int *v101; // [rsp+2E8h] [rbp+1E0h]
  __int64 v102; // [rsp+2F0h] [rbp+1E8h]
  __int64 *v103; // [rsp+2F8h] [rbp+1F0h]
  __int64 v104; // [rsp+300h] [rbp+1F8h]
  int *v105; // [rsp+308h] [rbp+200h]
  __int64 v106; // [rsp+310h] [rbp+208h]
  _DWORD *v107; // [rsp+318h] [rbp+210h]
  __int64 v108; // [rsp+320h] [rbp+218h]
  __int64 v109; // [rsp+328h] [rbp+220h]
  _DWORD v110[2]; // [rsp+330h] [rbp+228h] BYREF
  __int64 *v111; // [rsp+338h] [rbp+230h]
  __int64 v112; // [rsp+340h] [rbp+238h]
  _UNKNOWN *retaddr; // [rsp+390h] [rbp+288h] BYREF

  result = &retaddr;
  if ( dword_1C007E0A0 )
  {
    ProcessInfo = EEL_GetProcessInfo(v55);
    v8 = *(_OWORD *)ProcessInfo;
    v9 = *(__m128i *)(ProcessInfo + 16);
    v10 = *(_OWORD *)(ProcessInfo + 32);
    v11 = *(_OWORD *)(ProcessInfo + 48);
    v12 = *(_QWORD *)(ProcessInfo + 64);
    v52 = v8;
    v45 = 0LL;
    v47[0] = v8;
    v51 = v9;
    v46 = 0LL;
    v47[1] = v9;
    v53 = v10;
    v48 = v10;
    v54 = v11;
    v49 = v11;
    v50 = v12;
    EEL_GetExtension(a1, &v45);
    if ( (unsigned int)dword_1C007E0A0 > 5 && TlgKeywordOn((TraceLoggingHProvider)&dword_1C007E0A0, 0x200000000000uLL) )
    {
      v14 = &EEL_EmptyUnicodeString;
      if ( !a1 || !*(_QWORD *)a1->Data4 )
        a1 = &EEL_EmptyUnicodeString;
      v15 = (const GUID *)&v45;
      v16 = (const GUID *)v8;
      if ( !v46 )
        v15 = &EEL_EmptyUnicodeString;
      if ( !(_QWORD)v8 || !*(_QWORD *)(v8 + 8) )
        v16 = &EEL_EmptyUnicodeString;
      v17 = (const GUID *)((char *)v47 + 8);
      v18 = 0;
      v19 = _mm_srli_si128(v9, 8).m128i_u64[0];
      if ( !v9.m128i_i64[0] )
        v17 = &EEL_EmptyUnicodeString;
      LOBYTE(v18) = v19 != 0;
      v38 = v18;
      if ( v19 )
        v42 = *(_QWORD *)(v19 + 8);
      else
        v42 = 0LL;
      if ( v19 )
        v35 = *(_DWORD *)(v19 + 4);
      else
        v35 = 0;
      if ( !v19 || (v20 = (const GUID *)(v19 + 16), !*(_DWORD *)(v19 + 4)) )
        v20 = &EEL_EmptyUnicodeString;
      if ( !v20 )
        goto LABEL_30;
      if ( !v19 || (v21 = (const GUID *)(v19 + 16), !*(_DWORD *)(v19 + 4)) )
        v21 = &EEL_EmptyUnicodeString;
      if ( !*(_QWORD *)v21->Data4 || !v19 || (v22 = (const GUID *)(v19 + 16), !*(_DWORD *)(v19 + 4)) )
LABEL_30:
        v22 = &EEL_EmptyUnicodeString;
      v39 = (_QWORD)v10 != 0LL;
      if ( (_QWORD)v10 )
        v43 = *(_QWORD *)(v10 + 8);
      else
        v43 = 0LL;
      if ( (_QWORD)v10 )
        v36 = *(_DWORD *)(v10 + 4);
      else
        v36 = 0;
      if ( !(_QWORD)v10 || (v23 = (const GUID *)(v10 + 16), !*(_DWORD *)(v10 + 4)) )
        v23 = &EEL_EmptyUnicodeString;
      if ( !v23 )
        goto LABEL_47;
      if ( !(_QWORD)v10 || (v24 = (const GUID *)(v10 + 16), !*(_DWORD *)(v10 + 4)) )
        v24 = &EEL_EmptyUnicodeString;
      if ( !*(_QWORD *)v24->Data4 || !(_QWORD)v10 || (v25 = (const GUID *)(v10 + 16), !*(_DWORD *)(v10 + 4)) )
LABEL_47:
        v25 = &EEL_EmptyUnicodeString;
      v26 = (const GUID *)((char *)&v48 + 8);
      v27 = (const GUID *)((char *)&v49 + 8);
      v28 = 0;
      if ( !(_QWORD)v13 )
        v26 = &EEL_EmptyUnicodeString;
      if ( !v50 )
        v27 = &EEL_EmptyUnicodeString;
      LOBYTE(v28) = a2 != 0;
      v40 = v28;
      if ( a2 )
        v44 = *(_QWORD *)(a2 + 8);
      else
        v44 = 0LL;
      if ( a2 )
        v37 = *(_DWORD *)(a2 + 4);
      else
        v37 = 0;
      if ( !a2 || (v29 = (const GUID *)(a2 + 16), !*(_DWORD *)(a2 + 4)) )
        v29 = &EEL_EmptyUnicodeString;
      if ( v29 )
      {
        if ( !a2 || (Data4 = (unsigned __int8 *)(a2 + 24), !*(_DWORD *)(a2 + 4)) )
          Data4 = EEL_EmptyUnicodeString.Data4;
        if ( *(_QWORD *)Data4 && a2 )
        {
          if ( *(_DWORD *)(a2 + 4) )
            v14 = (const GUID *)(a2 + 16);
        }
      }
      LODWORD(v41) = a3;
      v58 = v61;
      v60 = *(_QWORD *)a1->Data4;
      v61[0] = LOWORD(a1->Data1);
      v62 = v65;
      v64 = *(_QWORD *)v15->Data4;
      v65[0] = LOWORD(v15->Data1);
      v59 = 2LL;
      v61[1] = 0;
      v63 = 2LL;
      v65[1] = 0;
      Data1_low = LOWORD(v16->Data1);
      v68 = *(_QWORD *)v16->Data4;
      v70 = v73;
      v72 = *(_QWORD *)v17->Data4;
      v73[0] = LOWORD(v17->Data1);
      v74 = &v38;
      v76 = &v42;
      v78 = &v35;
      v66 = v69;
      v67 = 2LL;
      v69[0] = Data1_low;
      v69[1] = 0;
      v71 = 2LL;
      v73[1] = 0;
      v75 = 4LL;
      v77 = 8LL;
      v79 = 4LL;
      v32 = LOWORD(v22->Data1);
      v82 = *(_QWORD *)v22->Data4;
      v84 = &v39;
      v86 = &v43;
      v88 = &v36;
      v80 = v83;
      v81 = 2LL;
      v83[0] = v32;
      v83[1] = 0;
      v85 = 4LL;
      v87 = 8LL;
      v89 = 4LL;
      v33 = LOWORD(v25->Data1);
      v92 = *(_QWORD *)v25->Data4;
      *(_QWORD *)pActivityId.Data4 = v96;
      v95 = *(_QWORD *)v26->Data4;
      v96[0] = LOWORD(v26->Data1);
      v97 = v100;
      v99 = *(_QWORD *)v27->Data4;
      v34 = LOWORD(v27->Data1);
      p_pActivityId = &pActivityId;
      v91 = 2LL;
      pActivityId.Data1 = v33;
      *(_DWORD *)&pActivityId.Data2 = 0;
      v94 = 2LL;
      v96[1] = 0;
      v98 = 2LL;
      v100[0] = v34;
      v101 = &v40;
      v103 = &v44;
      v105 = &v37;
      v107 = v110;
      v109 = *(_QWORD *)v14->Data4;
      v110[0] = LOWORD(v14->Data1);
      v111 = &v41;
      v100[1] = 0;
      v102 = 4LL;
      v104 = 8LL;
      v106 = 4LL;
      v108 = 2LL;
      v110[1] = 0;
      v112 = 4LL;
      TlgWrite(
        (TraceLoggingHProvider)&dword_1C007E0A0,
        &unk_1C005CB0D,
        &pActivityId,
        v26,
        0x1Eu,
        (EVENT_DATA_DESCRIPTOR *)pData);
      v9 = v51;
      v8 = v52;
      v10 = v53;
      v13 = v54;
      v12 = v50;
    }
    v55[0] = v8;
    v55[1] = v9;
    v55[2] = v10;
    v55[3] = v13;
    v56 = v12;
    return (_UNKNOWN **)EEL_FreeProcessInfo(v55);
  }
  return result;
}
