/*
 * XREFs of EdpEnforcementLog_AutomaticEncryption @ 0x1C0218318
 * Callers:
 *     EfspPostCreate @ 0x1C0210FA8 (EfspPostCreate.c)
 * Callees:
 *     _TlgWrite @ 0x1C0019F1C (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     EEL_FreeProcessInfo @ 0x1C0219488 (EEL_FreeProcessInfo.c)
 *     EEL_GetProcessInfo @ 0x1C021956C (EEL_GetProcessInfo.c)
 */

_UNKNOWN **__fastcall EdpEnforcementLog_AutomaticEncryption(const GUID *a1, __int64 a2, int a3)
{
  _UNKNOWN **result; // rax
  __int64 ProcessInfo; // rax
  __int128 v8; // xmm2
  __m128i v9; // xmm1
  __int128 v10; // xmm3
  __int128 v11; // xmm4
  __int64 v12; // xmm0_8
  const GUID *v13; // rdx
  const GUID *v14; // r9
  const GUID *v15; // r14
  int v16; // eax
  unsigned __int64 v17; // xmm0_8
  const GUID *v18; // rax
  const GUID *v19; // rax
  const GUID *v20; // rsi
  const GUID *v21; // rax
  const GUID *v22; // rax
  const GUID *v23; // r8
  const GUID *v24; // r10
  const GUID *v25; // r11
  int v26; // eax
  const GUID *v27; // rax
  unsigned __int8 *Data4; // rax
  int Data1_low; // ecx
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  int v32; // [rsp+38h] [rbp-D0h] BYREF
  int v33; // [rsp+3Ch] [rbp-CCh] BYREF
  int v34; // [rsp+40h] [rbp-C8h] BYREF
  int v35; // [rsp+44h] [rbp-C4h] BYREF
  BOOL v36; // [rsp+48h] [rbp-C0h] BYREF
  int v37; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v38; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v39; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v40; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v41; // [rsp+68h] [rbp-A0h] BYREF
  _OWORD v42[2]; // [rsp+78h] [rbp-90h] BYREF
  __int128 v43; // [rsp+98h] [rbp-70h] BYREF
  __int128 v44; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v45; // [rsp+B8h] [rbp-50h]
  __m128i v46; // [rsp+C8h] [rbp-40h]
  __int128 v47; // [rsp+D8h] [rbp-30h]
  __int128 v48; // [rsp+E8h] [rbp-20h]
  __int128 v49; // [rsp+F8h] [rbp-10h]
  _OWORD v50[4]; // [rsp+108h] [rbp+0h] BYREF
  __int64 v51; // [rsp+148h] [rbp+40h]
  _BYTE pData[32]; // [rsp+158h] [rbp+50h] BYREF
  _DWORD *v53; // [rsp+178h] [rbp+70h]
  __int64 v54; // [rsp+180h] [rbp+78h]
  __int64 v55; // [rsp+188h] [rbp+80h]
  _DWORD v56[2]; // [rsp+190h] [rbp+88h] BYREF
  _DWORD *v57; // [rsp+198h] [rbp+90h]
  __int64 v58; // [rsp+1A0h] [rbp+98h]
  __int64 v59; // [rsp+1A8h] [rbp+A0h]
  _DWORD v60[2]; // [rsp+1B0h] [rbp+A8h] BYREF
  _DWORD *v61; // [rsp+1B8h] [rbp+B0h]
  __int64 v62; // [rsp+1C0h] [rbp+B8h]
  __int64 v63; // [rsp+1C8h] [rbp+C0h]
  _DWORD v64[2]; // [rsp+1D0h] [rbp+C8h] BYREF
  int *v65; // [rsp+1D8h] [rbp+D0h]
  __int64 v66; // [rsp+1E0h] [rbp+D8h]
  __int64 *v67; // [rsp+1E8h] [rbp+E0h]
  __int64 v68; // [rsp+1F0h] [rbp+E8h]
  int *v69; // [rsp+1F8h] [rbp+F0h]
  __int64 v70; // [rsp+200h] [rbp+F8h]
  GUID *p_pRelatedActivityId; // [rsp+208h] [rbp+100h]
  __int64 v72; // [rsp+210h] [rbp+108h]
  __int64 v73; // [rsp+218h] [rbp+110h]
  GUID pRelatedActivityId; // [rsp+220h] [rbp+118h] BYREF
  __int64 v75; // [rsp+230h] [rbp+128h]
  __int64 *v76; // [rsp+238h] [rbp+130h]
  __int64 v77; // [rsp+240h] [rbp+138h]
  int *v78; // [rsp+248h] [rbp+140h]
  __int64 v79; // [rsp+250h] [rbp+148h]
  GUID *p_pActivityId; // [rsp+258h] [rbp+150h]
  __int64 v81; // [rsp+260h] [rbp+158h]
  __int64 v82; // [rsp+268h] [rbp+160h]
  GUID pActivityId; // [rsp+270h] [rbp+168h] BYREF
  __int64 v84; // [rsp+280h] [rbp+178h]
  __int64 v85; // [rsp+288h] [rbp+180h]
  _DWORD v86[2]; // [rsp+290h] [rbp+188h] BYREF
  _DWORD *v87; // [rsp+298h] [rbp+190h]
  __int64 v88; // [rsp+2A0h] [rbp+198h]
  __int64 v89; // [rsp+2A8h] [rbp+1A0h]
  _DWORD v90[2]; // [rsp+2B0h] [rbp+1A8h] BYREF
  int *v91; // [rsp+2B8h] [rbp+1B0h]
  __int64 v92; // [rsp+2C0h] [rbp+1B8h]
  __int64 *v93; // [rsp+2C8h] [rbp+1C0h]
  __int64 v94; // [rsp+2D0h] [rbp+1C8h]
  int *v95; // [rsp+2D8h] [rbp+1D0h]
  __int64 v96; // [rsp+2E0h] [rbp+1D8h]
  _DWORD *v97; // [rsp+2E8h] [rbp+1E0h]
  __int64 v98; // [rsp+2F0h] [rbp+1E8h]
  __int64 v99; // [rsp+2F8h] [rbp+1F0h]
  _DWORD v100[2]; // [rsp+300h] [rbp+1F8h] BYREF
  __int64 *v101; // [rsp+308h] [rbp+200h]
  __int64 v102; // [rsp+310h] [rbp+208h]
  _UNKNOWN *retaddr; // [rsp+350h] [rbp+248h] BYREF

  result = &retaddr;
  if ( dword_1C007E0A0 )
  {
    ProcessInfo = EEL_GetProcessInfo(v50);
    v8 = *(_OWORD *)ProcessInfo;
    v9 = *(__m128i *)(ProcessInfo + 16);
    v10 = *(_OWORD *)(ProcessInfo + 32);
    v11 = *(_OWORD *)(ProcessInfo + 48);
    v12 = *(_QWORD *)(ProcessInfo + 64);
    v47 = v8;
    v42[0] = v8;
    v46 = v9;
    v42[1] = v9;
    v48 = v10;
    v43 = v10;
    v49 = v11;
    v44 = v11;
    v45 = v12;
    if ( (unsigned int)dword_1C007E0A0 > 5 )
    {
      v13 = &EEL_EmptyUnicodeString;
      if ( !a1 || !*(_QWORD *)a1->Data4 )
        a1 = &EEL_EmptyUnicodeString;
      v14 = (const GUID *)v8;
      if ( !(_QWORD)v8 || !*(_QWORD *)(v8 + 8) )
        v14 = &EEL_EmptyUnicodeString;
      v15 = (const GUID *)((char *)v42 + 8);
      v16 = 0;
      v17 = _mm_srli_si128(v9, 8).m128i_u64[0];
      if ( !v9.m128i_i64[0] )
        v15 = &EEL_EmptyUnicodeString;
      LOBYTE(v16) = v17 != 0;
      v35 = v16;
      if ( v17 )
        v39 = *(_QWORD *)(v17 + 8);
      else
        v39 = 0LL;
      if ( v17 )
        v32 = *(_DWORD *)(v17 + 4);
      else
        v32 = 0;
      if ( !v17 || (v18 = (const GUID *)(v17 + 16), !*(_DWORD *)(v17 + 4)) )
        v18 = &EEL_EmptyUnicodeString;
      if ( !v18 )
        goto LABEL_27;
      if ( !v17 || (v19 = (const GUID *)(v17 + 16), !*(_DWORD *)(v17 + 4)) )
        v19 = &EEL_EmptyUnicodeString;
      if ( !*(_QWORD *)v19->Data4 || !v17 || (v20 = (const GUID *)(v17 + 16), !*(_DWORD *)(v17 + 4)) )
LABEL_27:
        v20 = &EEL_EmptyUnicodeString;
      v36 = (_QWORD)v10 != 0LL;
      if ( (_QWORD)v10 )
        v40 = *(_QWORD *)(v10 + 8);
      else
        v40 = 0LL;
      if ( (_QWORD)v10 )
        v33 = *(_DWORD *)(v10 + 4);
      else
        v33 = 0;
      if ( !(_QWORD)v10 || (v21 = (const GUID *)(v10 + 16), !*(_DWORD *)(v10 + 4)) )
        v21 = &EEL_EmptyUnicodeString;
      if ( !v21 )
        goto LABEL_44;
      if ( !(_QWORD)v10 || (v22 = (const GUID *)(v10 + 16), !*(_DWORD *)(v10 + 4)) )
        v22 = &EEL_EmptyUnicodeString;
      if ( !*(_QWORD *)v22->Data4 || !(_QWORD)v10 || (v23 = (const GUID *)(v10 + 16), !*(_DWORD *)(v10 + 4)) )
LABEL_44:
        v23 = &EEL_EmptyUnicodeString;
      v24 = (const GUID *)((char *)&v43 + 8);
      v25 = (const GUID *)((char *)&v44 + 8);
      v26 = 0;
      if ( !(_QWORD)v11 )
        v24 = &EEL_EmptyUnicodeString;
      if ( !v45 )
        v25 = &EEL_EmptyUnicodeString;
      LOBYTE(v26) = a2 != 0;
      v37 = v26;
      if ( a2 )
        v41 = *(_QWORD *)(a2 + 8);
      else
        v41 = 0LL;
      if ( a2 )
        v34 = *(_DWORD *)(a2 + 4);
      else
        v34 = 0;
      if ( !a2 || (v27 = (const GUID *)(a2 + 16), !*(_DWORD *)(a2 + 4)) )
        v27 = &EEL_EmptyUnicodeString;
      if ( v27 )
      {
        if ( !a2 || (Data4 = (unsigned __int8 *)(a2 + 24), !*(_DWORD *)(a2 + 4)) )
          Data4 = EEL_EmptyUnicodeString.Data4;
        if ( *(_QWORD *)Data4 && a2 )
        {
          if ( *(_DWORD *)(a2 + 4) )
            v13 = (const GUID *)(a2 + 16);
        }
      }
      LODWORD(v38) = a3;
      v53 = v56;
      v55 = *(_QWORD *)a1->Data4;
      v56[0] = LOWORD(a1->Data1);
      v54 = 2LL;
      v56[1] = 0;
      Data1_low = LOWORD(v14->Data1);
      v59 = *(_QWORD *)v14->Data4;
      v61 = v64;
      v63 = *(_QWORD *)v15->Data4;
      v64[0] = LOWORD(v15->Data1);
      v65 = &v35;
      v67 = &v39;
      v69 = &v32;
      v57 = v60;
      v58 = 2LL;
      v60[0] = Data1_low;
      v60[1] = 0;
      v62 = 2LL;
      v64[1] = 0;
      v66 = 4LL;
      v68 = 8LL;
      v70 = 4LL;
      v30 = LOWORD(v20->Data1);
      v73 = *(_QWORD *)v20->Data4;
      *(_QWORD *)pRelatedActivityId.Data4 = &v36;
      v76 = &v40;
      v78 = &v33;
      p_pRelatedActivityId = &pRelatedActivityId;
      v72 = 2LL;
      pRelatedActivityId.Data1 = v30;
      *(_DWORD *)&pRelatedActivityId.Data2 = 0;
      v75 = 4LL;
      v77 = 8LL;
      v79 = 4LL;
      v31 = LOWORD(v23->Data1);
      v82 = *(_QWORD *)v23->Data4;
      *(_QWORD *)pActivityId.Data4 = v86;
      v85 = *(_QWORD *)v24->Data4;
      v86[0] = LOWORD(v24->Data1);
      v87 = v90;
      v89 = *(_QWORD *)v25->Data4;
      v90[0] = LOWORD(v25->Data1);
      v91 = &v37;
      v93 = &v41;
      p_pActivityId = &pActivityId;
      v81 = 2LL;
      pActivityId.Data1 = v31;
      *(_DWORD *)&pActivityId.Data2 = 0;
      v84 = 2LL;
      v86[1] = 0;
      v88 = 2LL;
      v90[1] = 0;
      v92 = 4LL;
      v94 = 8LL;
      v96 = 4LL;
      v95 = &v34;
      v97 = v100;
      v99 = *(_QWORD *)v13->Data4;
      v100[0] = LOWORD(v13->Data1);
      v101 = &v38;
      v98 = 2LL;
      v100[1] = 0;
      v102 = 4LL;
      TlgWrite(
        (TraceLoggingHProvider)&dword_1C007E0A0,
        &unk_1C005CC8F,
        &pActivityId,
        &pRelatedActivityId,
        0x1Cu,
        (EVENT_DATA_DESCRIPTOR *)pData);
      v9 = v46;
      v8 = v47;
      v10 = v48;
      v11 = v49;
      v12 = v45;
    }
    v50[0] = v8;
    v50[1] = v9;
    v50[2] = v10;
    v50[3] = v11;
    v51 = v12;
    return (_UNKNOWN **)EEL_FreeProcessInfo(v50);
  }
  return result;
}
