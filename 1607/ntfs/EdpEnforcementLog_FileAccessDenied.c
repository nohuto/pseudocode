/*
 * XREFs of EdpEnforcementLog_FileAccessDenied @ 0x1C020CDA8
 * Callers:
 *     EfspPostCreate @ 0x1C0205938 (EfspPostCreate.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C001CEB0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0025D2C (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     EEL_FreeProcessInfo @ 0x1C020D98C (EEL_FreeProcessInfo.c)
 *     EEL_GetExtension @ 0x1C020D9EC (EEL_GetExtension.c)
 *     EEL_GetProcessInfo @ 0x1C020DA68 (EEL_GetProcessInfo.c)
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
  const GUID *v30; // rax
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
  int v41; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v42[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v43; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v44; // [rsp+70h] [rbp-98h] BYREF
  __int64 v45; // [rsp+78h] [rbp-90h] BYREF
  _OWORD v46[2]; // [rsp+88h] [rbp-80h] BYREF
  __int128 v47; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v48; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v49; // [rsp+C8h] [rbp-40h]
  __m128i v50; // [rsp+D8h] [rbp-30h]
  __int128 v51; // [rsp+E8h] [rbp-20h]
  __int128 v52; // [rsp+F8h] [rbp-10h]
  __int128 v53; // [rsp+108h] [rbp+0h]
  _OWORD v54[4]; // [rsp+118h] [rbp+10h] BYREF
  __int64 v55; // [rsp+158h] [rbp+50h]
  _BYTE pData[32]; // [rsp+168h] [rbp+60h] BYREF
  _DWORD *v57; // [rsp+188h] [rbp+80h]
  __int64 v58; // [rsp+190h] [rbp+88h]
  __int64 v59; // [rsp+198h] [rbp+90h]
  _DWORD v60[2]; // [rsp+1A0h] [rbp+98h] BYREF
  _DWORD *v61; // [rsp+1A8h] [rbp+A0h]
  __int64 v62; // [rsp+1B0h] [rbp+A8h]
  __int64 v63; // [rsp+1B8h] [rbp+B0h]
  _DWORD v64[2]; // [rsp+1C0h] [rbp+B8h] BYREF
  _DWORD *v65; // [rsp+1C8h] [rbp+C0h]
  __int64 v66; // [rsp+1D0h] [rbp+C8h]
  __int64 v67; // [rsp+1D8h] [rbp+D0h]
  _DWORD v68[2]; // [rsp+1E0h] [rbp+D8h] BYREF
  _DWORD *v69; // [rsp+1E8h] [rbp+E0h]
  __int64 v70; // [rsp+1F0h] [rbp+E8h]
  __int64 v71; // [rsp+1F8h] [rbp+F0h]
  _DWORD v72[2]; // [rsp+200h] [rbp+F8h] BYREF
  int *v73; // [rsp+208h] [rbp+100h]
  __int64 v74; // [rsp+210h] [rbp+108h]
  __int64 *v75; // [rsp+218h] [rbp+110h]
  __int64 v76; // [rsp+220h] [rbp+118h]
  int *v77; // [rsp+228h] [rbp+120h]
  __int64 v78; // [rsp+230h] [rbp+128h]
  _DWORD *v79; // [rsp+238h] [rbp+130h]
  __int64 v80; // [rsp+240h] [rbp+138h]
  __int64 v81; // [rsp+248h] [rbp+140h]
  _DWORD v82[2]; // [rsp+250h] [rbp+148h] BYREF
  BOOL *v83; // [rsp+258h] [rbp+150h]
  __int64 v84; // [rsp+260h] [rbp+158h]
  __int64 *v85; // [rsp+268h] [rbp+160h]
  __int64 v86; // [rsp+270h] [rbp+168h]
  int *v87; // [rsp+278h] [rbp+170h]
  __int64 v88; // [rsp+280h] [rbp+178h]
  GUID *p_pActivityId; // [rsp+288h] [rbp+180h]
  __int64 v90; // [rsp+290h] [rbp+188h]
  __int64 v91; // [rsp+298h] [rbp+190h]
  GUID pActivityId; // [rsp+2A0h] [rbp+198h] BYREF
  __int64 v93; // [rsp+2B0h] [rbp+1A8h]
  __int64 v94; // [rsp+2B8h] [rbp+1B0h]
  _DWORD v95[2]; // [rsp+2C0h] [rbp+1B8h] BYREF
  _DWORD *v96; // [rsp+2C8h] [rbp+1C0h]
  __int64 v97; // [rsp+2D0h] [rbp+1C8h]
  __int64 v98; // [rsp+2D8h] [rbp+1D0h]
  _DWORD v99[2]; // [rsp+2E0h] [rbp+1D8h] BYREF
  int *v100; // [rsp+2E8h] [rbp+1E0h]
  __int64 v101; // [rsp+2F0h] [rbp+1E8h]
  __int64 *v102; // [rsp+2F8h] [rbp+1F0h]
  __int64 v103; // [rsp+300h] [rbp+1F8h]
  int *v104; // [rsp+308h] [rbp+200h]
  __int64 v105; // [rsp+310h] [rbp+208h]
  _DWORD *v106; // [rsp+318h] [rbp+210h]
  __int64 v107; // [rsp+320h] [rbp+218h]
  __int64 v108; // [rsp+328h] [rbp+220h]
  _DWORD v109[2]; // [rsp+330h] [rbp+228h] BYREF
  int *v110; // [rsp+338h] [rbp+230h]
  __int64 v111; // [rsp+340h] [rbp+238h]
  _UNKNOWN *retaddr; // [rsp+380h] [rbp+278h] BYREF

  result = &retaddr;
  if ( dword_1C0078060 )
  {
    ProcessInfo = EEL_GetProcessInfo(v54);
    memset(v42, 0, sizeof(v42));
    v8 = *(_OWORD *)ProcessInfo;
    v9 = *(__m128i *)(ProcessInfo + 16);
    v10 = *(_OWORD *)(ProcessInfo + 32);
    v11 = *(_OWORD *)(ProcessInfo + 48);
    v12 = *(_QWORD *)(ProcessInfo + 64);
    v51 = v8;
    v46[0] = v8;
    v50 = v9;
    v46[1] = v9;
    v52 = v10;
    v47 = v10;
    v53 = v11;
    v48 = v11;
    v49 = v12;
    EEL_GetExtension(a1, v42);
    if ( dword_1C0078060 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_1C0078060, 0x200000000000uLL) )
    {
      v14 = &EEL_EmptyUnicodeString;
      if ( !a1 || !*(_QWORD *)a1->Data4 )
        a1 = &EEL_EmptyUnicodeString;
      v15 = (const GUID *)v42;
      v16 = (const GUID *)v8;
      if ( !v42[1] )
        v15 = &EEL_EmptyUnicodeString;
      if ( !(_QWORD)v8 || !*(_QWORD *)(v8 + 8) )
        v16 = &EEL_EmptyUnicodeString;
      v17 = (const GUID *)((char *)v46 + 8);
      v18 = 0;
      v19 = _mm_srli_si128(v9, 8).m128i_u64[0];
      if ( !v9.m128i_i64[0] )
        v17 = &EEL_EmptyUnicodeString;
      LOBYTE(v18) = v19 != 0;
      v38 = v18;
      if ( v19 )
        v43 = *(_QWORD *)(v19 + 8);
      else
        v43 = 0LL;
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
        v44 = *(_QWORD *)(v10 + 8);
      else
        v44 = 0LL;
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
      v26 = (const GUID *)((char *)&v47 + 8);
      v27 = (const GUID *)((char *)&v48 + 8);
      v28 = 0;
      if ( !(_QWORD)v13 )
        v26 = &EEL_EmptyUnicodeString;
      if ( !v49 )
        v27 = &EEL_EmptyUnicodeString;
      LOBYTE(v28) = a2 != 0;
      v40 = v28;
      if ( a2 )
        v45 = *(_QWORD *)(a2 + 8);
      else
        v45 = 0LL;
      if ( a2 )
        v37 = *(_DWORD *)(a2 + 4);
      else
        v37 = 0;
      if ( !a2 || (v29 = (const GUID *)(a2 + 16), !*(_DWORD *)(a2 + 4)) )
        v29 = &EEL_EmptyUnicodeString;
      if ( v29 )
      {
        if ( !a2 || (v30 = (const GUID *)(a2 + 16), !*(_DWORD *)(a2 + 4)) )
          v30 = &EEL_EmptyUnicodeString;
        if ( *(_QWORD *)v30->Data4 && a2 )
        {
          if ( *(_DWORD *)(a2 + 4) )
            v14 = (const GUID *)(a2 + 16);
        }
      }
      v41 = a3;
      v57 = v60;
      v59 = *(_QWORD *)a1->Data4;
      v60[0] = LOWORD(a1->Data1);
      v61 = v64;
      v63 = *(_QWORD *)v15->Data4;
      v64[0] = LOWORD(v15->Data1);
      v58 = 2LL;
      v60[1] = 0;
      v62 = 2LL;
      v64[1] = 0;
      Data1_low = LOWORD(v16->Data1);
      v67 = *(_QWORD *)v16->Data4;
      v69 = v72;
      v71 = *(_QWORD *)v17->Data4;
      v72[0] = LOWORD(v17->Data1);
      v73 = &v38;
      v75 = &v43;
      v77 = &v35;
      v65 = v68;
      v66 = 2LL;
      v68[0] = Data1_low;
      v68[1] = 0;
      v70 = 2LL;
      v72[1] = 0;
      v74 = 4LL;
      v76 = 8LL;
      v78 = 4LL;
      v32 = LOWORD(v22->Data1);
      v81 = *(_QWORD *)v22->Data4;
      v83 = &v39;
      v85 = &v44;
      v87 = &v36;
      v79 = v82;
      v80 = 2LL;
      v82[0] = v32;
      v82[1] = 0;
      v84 = 4LL;
      v86 = 8LL;
      v88 = 4LL;
      v33 = LOWORD(v25->Data1);
      v91 = *(_QWORD *)v25->Data4;
      *(_QWORD *)pActivityId.Data4 = v95;
      v94 = *(_QWORD *)v26->Data4;
      v95[0] = LOWORD(v26->Data1);
      v96 = v99;
      v98 = *(_QWORD *)v27->Data4;
      v34 = LOWORD(v27->Data1);
      p_pActivityId = &pActivityId;
      v90 = 2LL;
      pActivityId.Data1 = v33;
      *(_DWORD *)&pActivityId.Data2 = 0;
      v93 = 2LL;
      v95[1] = 0;
      v97 = 2LL;
      v99[0] = v34;
      v100 = &v40;
      v102 = &v45;
      v104 = &v37;
      v106 = v109;
      v108 = *(_QWORD *)v14->Data4;
      v109[0] = LOWORD(v14->Data1);
      v110 = &v41;
      v99[1] = 0;
      v101 = 4LL;
      v103 = 8LL;
      v105 = 4LL;
      v107 = 2LL;
      v109[1] = 0;
      v111 = 4LL;
      TlgWrite(
        (TraceLoggingHProvider)&dword_1C0078060,
        &unk_1C0058D75,
        &pActivityId,
        v26,
        0x1Eu,
        (EVENT_DATA_DESCRIPTOR *)pData);
      v9 = v50;
      v8 = v51;
      v10 = v52;
      v13 = v53;
      v12 = v49;
    }
    v54[0] = v8;
    v54[1] = v9;
    v54[2] = v10;
    v54[3] = v13;
    v55 = v12;
    return (_UNKNOWN **)EEL_FreeProcessInfo(v54);
  }
  return result;
}
