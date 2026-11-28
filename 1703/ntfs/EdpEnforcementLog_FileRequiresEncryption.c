/*
 * XREFs of EdpEnforcementLog_FileRequiresEncryption @ 0x1C0218E9C
 * Callers:
 *     EfspFileRequiresEncryption @ 0x1C0210394 (EfspFileRequiresEncryption.c)
 * Callees:
 *     _TlgWrite @ 0x1C0019F1C (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     EEL_FreeProcessInfo @ 0x1C0219488 (EEL_FreeProcessInfo.c)
 *     EEL_GetProcessInfo @ 0x1C021956C (EEL_GetProcessInfo.c)
 */

_UNKNOWN **__fastcall EdpEnforcementLog_FileRequiresEncryption(
        const GUID *a1,
        const GUID *a2,
        int a3,
        __int64 a4,
        int a5)
{
  _UNKNOWN **result; // rax
  __int64 ProcessInfo; // rax
  __int128 v11; // xmm2
  __m128i v12; // xmm1
  __int128 v13; // xmm3
  __int128 v14; // xmm4
  __int64 v15; // xmm0_8
  const GUID *v16; // rax
  unsigned __int8 *Data4; // rax
  const GUID *v18; // rbx
  const GUID *v19; // r10
  const GUID *v20; // r14
  int v21; // eax
  unsigned __int64 v22; // xmm0_8
  const GUID *v23; // rax
  const GUID *v24; // rax
  const GUID *v25; // r11
  const GUID *v26; // rax
  const GUID *v27; // rax
  const GUID *v28; // r9
  const GUID *v29; // rdx
  const GUID *v30; // r8
  int Data1_low; // ecx
  int v32; // ecx
  unsigned int v33; // ecx
  int v34; // [rsp+38h] [rbp-D0h] BYREF
  int v35; // [rsp+3Ch] [rbp-CCh] BYREF
  int v36; // [rsp+40h] [rbp-C8h] BYREF
  int v37; // [rsp+44h] [rbp-C4h] BYREF
  BOOL v38; // [rsp+48h] [rbp-C0h] BYREF
  int v39; // [rsp+4Ch] [rbp-BCh] BYREF
  int v40; // [rsp+50h] [rbp-B8h] BYREF
  BOOL v41; // [rsp+54h] [rbp-B4h] BYREF
  __int64 v42; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v43; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v44; // [rsp+68h] [rbp-A0h] BYREF
  _OWORD v45[2]; // [rsp+78h] [rbp-90h] BYREF
  __int128 v46; // [rsp+98h] [rbp-70h] BYREF
  __int128 v47; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v48; // [rsp+B8h] [rbp-50h]
  __m128i v49; // [rsp+C8h] [rbp-40h]
  __int128 v50; // [rsp+D8h] [rbp-30h]
  __int128 v51; // [rsp+E8h] [rbp-20h]
  __int128 v52; // [rsp+F8h] [rbp-10h]
  _OWORD v53[4]; // [rsp+108h] [rbp+0h] BYREF
  __int64 v54; // [rsp+148h] [rbp+40h]
  _BYTE pData[32]; // [rsp+158h] [rbp+50h] BYREF
  _DWORD *v56; // [rsp+178h] [rbp+70h]
  __int64 v57; // [rsp+180h] [rbp+78h]
  __int64 v58; // [rsp+188h] [rbp+80h]
  _DWORD v59[2]; // [rsp+190h] [rbp+88h] BYREF
  _DWORD *v60; // [rsp+198h] [rbp+90h]
  __int64 v61; // [rsp+1A0h] [rbp+98h]
  __int64 v62; // [rsp+1A8h] [rbp+A0h]
  _DWORD v63[2]; // [rsp+1B0h] [rbp+A8h] BYREF
  int *v64; // [rsp+1B8h] [rbp+B0h]
  __int64 v65; // [rsp+1C0h] [rbp+B8h]
  BOOL *v66; // [rsp+1C8h] [rbp+C0h]
  __int64 v67; // [rsp+1D0h] [rbp+C8h]
  __int64 *v68; // [rsp+1D8h] [rbp+D0h]
  __int64 v69; // [rsp+1E0h] [rbp+D8h]
  int *v70; // [rsp+1E8h] [rbp+E0h]
  __int64 v71; // [rsp+1F0h] [rbp+E8h]
  _DWORD *v72; // [rsp+1F8h] [rbp+F0h]
  __int64 v73; // [rsp+200h] [rbp+F8h]
  __int64 v74; // [rsp+208h] [rbp+100h]
  _DWORD v75[2]; // [rsp+210h] [rbp+108h] BYREF
  int *v76; // [rsp+218h] [rbp+110h]
  __int64 v77; // [rsp+220h] [rbp+118h]
  _DWORD *v78; // [rsp+228h] [rbp+120h]
  __int64 v79; // [rsp+230h] [rbp+128h]
  __int64 v80; // [rsp+238h] [rbp+130h]
  _DWORD v81[2]; // [rsp+240h] [rbp+138h] BYREF
  _DWORD *v82; // [rsp+248h] [rbp+140h]
  __int64 v83; // [rsp+250h] [rbp+148h]
  __int64 v84; // [rsp+258h] [rbp+150h]
  _DWORD v85[2]; // [rsp+260h] [rbp+158h] BYREF
  int *v86; // [rsp+268h] [rbp+160h]
  __int64 v87; // [rsp+270h] [rbp+168h]
  __int64 *v88; // [rsp+278h] [rbp+170h]
  __int64 v89; // [rsp+280h] [rbp+178h]
  int *v90; // [rsp+288h] [rbp+180h]
  __int64 v91; // [rsp+290h] [rbp+188h]
  _DWORD *v92; // [rsp+298h] [rbp+190h]
  __int64 v93; // [rsp+2A0h] [rbp+198h]
  __int64 v94; // [rsp+2A8h] [rbp+1A0h]
  _DWORD v95[2]; // [rsp+2B0h] [rbp+1A8h] BYREF
  BOOL *v96; // [rsp+2B8h] [rbp+1B0h]
  __int64 v97; // [rsp+2C0h] [rbp+1B8h]
  __int64 *v98; // [rsp+2C8h] [rbp+1C0h]
  __int64 v99; // [rsp+2D0h] [rbp+1C8h]
  int *v100; // [rsp+2D8h] [rbp+1D0h]
  __int64 v101; // [rsp+2E0h] [rbp+1D8h]
  GUID *p_pRelatedActivityId; // [rsp+2E8h] [rbp+1E0h]
  __int64 v103; // [rsp+2F0h] [rbp+1E8h]
  __int64 v104; // [rsp+2F8h] [rbp+1F0h]
  GUID pRelatedActivityId; // [rsp+300h] [rbp+1F8h] BYREF
  __int64 v106; // [rsp+310h] [rbp+208h]
  __int64 v107; // [rsp+318h] [rbp+210h]
  _DWORD v108[2]; // [rsp+320h] [rbp+218h] BYREF
  _DWORD *v109; // [rsp+328h] [rbp+220h]
  __int64 v110; // [rsp+330h] [rbp+228h]
  __int64 v111; // [rsp+338h] [rbp+230h]
  _DWORD v112[6]; // [rsp+340h] [rbp+238h] BYREF
  _UNKNOWN *retaddr; // [rsp+380h] [rbp+278h] BYREF

  result = &retaddr;
  if ( dword_1C007E0A0 )
  {
    ProcessInfo = EEL_GetProcessInfo(v53);
    v11 = *(_OWORD *)ProcessInfo;
    v12 = *(__m128i *)(ProcessInfo + 16);
    v13 = *(_OWORD *)(ProcessInfo + 32);
    v14 = *(_OWORD *)(ProcessInfo + 48);
    v15 = *(_QWORD *)(ProcessInfo + 64);
    v50 = v11;
    v45[0] = v11;
    v49 = v12;
    v45[1] = v12;
    v51 = v13;
    v46 = v13;
    v52 = v14;
    v47 = v14;
    v48 = v15;
    if ( (unsigned int)dword_1C007E0A0 > 5 )
    {
      if ( !a1 || !*(_QWORD *)a1->Data4 )
        a1 = &EEL_EmptyUnicodeString;
      if ( !a2 || !*(_QWORD *)a2->Data4 )
        a2 = &EEL_EmptyUnicodeString;
      v37 = a3;
      v38 = a4 != 0;
      if ( a4 )
        v42 = *(_QWORD *)(a4 + 8);
      else
        v42 = 0LL;
      if ( a4 )
        v34 = *(_DWORD *)(a4 + 4);
      else
        v34 = 0;
      if ( !a4 || (v16 = (const GUID *)(a4 + 16), !*(_DWORD *)(a4 + 4)) )
        v16 = &EEL_EmptyUnicodeString;
      if ( !v16 )
        goto LABEL_26;
      if ( !a4 || (Data4 = (unsigned __int8 *)(a4 + 24), !*(_DWORD *)(a4 + 4)) )
        Data4 = EEL_EmptyUnicodeString.Data4;
      if ( *(_QWORD *)Data4 && a4 && *(_DWORD *)(a4 + 4) )
        v18 = (const GUID *)(a4 + 16);
      else
LABEL_26:
        v18 = &EEL_EmptyUnicodeString;
      v19 = (const GUID *)v11;
      v39 = a5;
      if ( !(_QWORD)v11 || !*(_QWORD *)(v11 + 8) )
        v19 = &EEL_EmptyUnicodeString;
      v20 = (const GUID *)((char *)v45 + 8);
      v21 = 0;
      v22 = _mm_srli_si128(v12, 8).m128i_u64[0];
      if ( !v12.m128i_i64[0] )
        v20 = &EEL_EmptyUnicodeString;
      LOBYTE(v21) = v22 != 0;
      v40 = v21;
      if ( v22 )
        v43 = *(_QWORD *)(v22 + 8);
      else
        v43 = 0LL;
      if ( v22 )
        v35 = *(_DWORD *)(v22 + 4);
      else
        v35 = 0;
      if ( !v22 || (v23 = (const GUID *)(v22 + 16), !*(_DWORD *)(v22 + 4)) )
        v23 = &EEL_EmptyUnicodeString;
      if ( !v23 )
        goto LABEL_48;
      if ( !v22 || (v24 = (const GUID *)(v22 + 16), !*(_DWORD *)(v22 + 4)) )
        v24 = &EEL_EmptyUnicodeString;
      if ( !*(_QWORD *)v24->Data4 || !v22 || (v25 = (const GUID *)(v22 + 16), !*(_DWORD *)(v22 + 4)) )
LABEL_48:
        v25 = &EEL_EmptyUnicodeString;
      v41 = (_QWORD)v13 != 0LL;
      if ( (_QWORD)v13 )
        v44 = *(_QWORD *)(v13 + 8);
      else
        v44 = 0LL;
      if ( (_QWORD)v13 )
        v36 = *(_DWORD *)(v13 + 4);
      else
        v36 = 0;
      if ( !(_QWORD)v13 || (v26 = (const GUID *)(v13 + 16), !*(_DWORD *)(v13 + 4)) )
        v26 = &EEL_EmptyUnicodeString;
      if ( !v26 )
        goto LABEL_65;
      if ( !(_QWORD)v13 || (v27 = (const GUID *)(v13 + 16), !*(_DWORD *)(v13 + 4)) )
        v27 = &EEL_EmptyUnicodeString;
      if ( !*(_QWORD *)v27->Data4 || !(_QWORD)v13 || (v28 = (const GUID *)(v13 + 16), !*(_DWORD *)(v13 + 4)) )
LABEL_65:
        v28 = &EEL_EmptyUnicodeString;
      v57 = 2LL;
      v29 = (const GUID *)((char *)&v46 + 8);
      v59[1] = 0;
      v30 = (const GUID *)((char *)&v47 + 8);
      v61 = 2LL;
      v63[1] = 0;
      v65 = 4LL;
      v56 = v59;
      if ( !(_QWORD)v14 )
        v29 = &EEL_EmptyUnicodeString;
      v58 = *(_QWORD *)a1->Data4;
      if ( !v48 )
        v30 = &EEL_EmptyUnicodeString;
      v59[0] = LOWORD(a1->Data1);
      v60 = v63;
      v62 = *(_QWORD *)a2->Data4;
      v63[0] = LOWORD(a2->Data1);
      v64 = &v37;
      v66 = &v38;
      v68 = &v42;
      v70 = &v34;
      v72 = v75;
      v74 = *(_QWORD *)v18->Data4;
      v75[0] = LOWORD(v18->Data1);
      v76 = &v39;
      v67 = 4LL;
      v69 = 8LL;
      v71 = 4LL;
      v73 = 2LL;
      v75[1] = 0;
      v77 = 4LL;
      Data1_low = LOWORD(v19->Data1);
      v80 = *(_QWORD *)v19->Data4;
      v82 = v85;
      v84 = *(_QWORD *)v20->Data4;
      v85[0] = LOWORD(v20->Data1);
      v86 = &v40;
      v88 = &v43;
      v90 = &v35;
      v78 = v81;
      v79 = 2LL;
      v81[0] = Data1_low;
      v81[1] = 0;
      v83 = 2LL;
      v85[1] = 0;
      v87 = 4LL;
      v89 = 8LL;
      v91 = 4LL;
      v32 = LOWORD(v25->Data1);
      v94 = *(_QWORD *)v25->Data4;
      v96 = &v41;
      v92 = v95;
      v93 = 2LL;
      v95[0] = v32;
      v95[1] = 0;
      v97 = 4LL;
      v98 = &v44;
      v100 = &v36;
      v99 = 8LL;
      v101 = 4LL;
      v33 = LOWORD(v28->Data1);
      v104 = *(_QWORD *)v28->Data4;
      *(_QWORD *)pRelatedActivityId.Data4 = v108;
      v107 = *(_QWORD *)v29->Data4;
      v108[0] = LOWORD(v29->Data1);
      v109 = v112;
      v111 = *(_QWORD *)v30->Data4;
      v112[0] = LOWORD(v30->Data1);
      p_pRelatedActivityId = &pRelatedActivityId;
      v103 = 2LL;
      pRelatedActivityId.Data1 = v33;
      *(_DWORD *)&pRelatedActivityId.Data2 = 0;
      v106 = 2LL;
      v108[1] = 0;
      v110 = 2LL;
      v112[1] = 0;
      TlgWrite(
        (TraceLoggingHProvider)&dword_1C007E0A0,
        &unk_1C005D132,
        v30,
        &pRelatedActivityId,
        0x1Fu,
        (EVENT_DATA_DESCRIPTOR *)pData);
      v12 = v49;
      v11 = v50;
      v13 = v51;
      v14 = v52;
      v15 = v48;
    }
    v53[0] = v11;
    v53[1] = v12;
    v53[2] = v13;
    v53[3] = v14;
    v54 = v15;
    return (_UNKNOWN **)EEL_FreeProcessInfo(v53);
  }
  return result;
}
