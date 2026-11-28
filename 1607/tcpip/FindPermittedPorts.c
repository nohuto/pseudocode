/*
 * XREFs of FindPermittedPorts @ 0x1C00752BC
 * Callers:
 *     InetAcquirePort @ 0x1C006256C (InetAcquirePort.c)
 *     WfpAleValidateWildcardPortRange @ 0x1C0146C70 (WfpAleValidateWildcardPortRange.c)
 * Callees:
 *     BuildEnumConditions @ 0x1C0075608 (BuildEnumConditions.c)
 *     GetFilterPortRange @ 0x1C0075C14 (GetFilterPortRange.c)
 *     WfpPoolAllocNonPaged @ 0x1C0076BC8 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C0076DCC (WfpPoolFree.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WPP_SF_ @ 0x1C011823C (WPP_SF_.c)
 *     WPP_SF_Dd @ 0x1C01233D4 (WPP_SF_Dd.c)
 *     WfpAleMarshalFqbnValue @ 0x1C01459B0 (WfpAleMarshalFqbnValue.c)
 *     FindClosestMatchingPermitFilter @ 0x1C01504A4 (FindClosestMatchingPermitFilter.c)
 *     IsBlockedByDifferentSublayer @ 0x1C01506E8 (IsBlockedByDifferentSublayer.c)
 *     IsBlockedByHigherWeightFilter @ 0x1C0150834 (IsBlockedByHigherWeightFilter.c)
 *     IsIntersectingRange @ 0x1C01508F8 (IsIntersectingRange.c)
 *     IsPermittedByAdjacentFilterOrByNoBlockingFilter @ 0x1C0150988 (IsPermittedByAdjacentFilterOrByNoBlockingFilter.c)
 *     IsRangeFullyContained @ 0x1C0150AF0 (IsRangeFullyContained.c)
 */

__int64 __fastcall FindPermittedPorts(
        unsigned __int16 *a1,
        unsigned __int16 a2,
        _QWORD *a3,
        unsigned int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int16 a10,
        int a11,
        char a12,
        unsigned __int16 *a13,
        unsigned __int16 *a14)
{
  _QWORD *v14; // r15
  int v15; // ebx
  unsigned int v18; // edi
  unsigned int v19; // r13d
  unsigned __int16 v20; // dx
  unsigned __int16 v21; // r9
  unsigned __int16 v22; // r8
  __int64 v23; // rax
  __int64 v24; // rdx
  char v25; // bl
  _QWORD *v26; // rcx
  __int64 v27; // rbx
  __int128 *FilterPortRange; // rax
  __int128 v29; // xmm4
  __int128 v30; // xmm5
  __int128 v31; // xmm1
  unsigned __int16 v32; // bx
  __int64 v34; // rcx
  __int64 v35; // r12
  __int128 v36; // xmm4
  __int128 v37; // xmm5
  unsigned int ClosestMatchingPermitFilter; // eax
  __int64 v39; // rbx
  __int64 v40; // rax
  __int128 *v41; // rax
  __int128 v42; // xmm4
  __int128 v43; // xmm5
  __int128 v44; // xmm1
  __int128 v45; // xmm7
  int v46; // ecx
  unsigned __int16 v47; // di
  __int128 v48; // xmm4
  __int128 v49; // xmm5
  __int128 v50; // xmm4
  __int128 v51; // xmm5
  __int128 v52; // xmm4
  __int128 v53; // xmm5
  __int16 v54; // ax
  unsigned __int16 epi16; // ax
  unsigned __int16 *v56; // rax
  __m128i v57; // xmm2
  int v58; // [rsp+78h] [rbp-90h] BYREF
  char v59; // [rsp+7Ch] [rbp-8Ch] BYREF
  char v60; // [rsp+7Dh] [rbp-8Bh]
  unsigned __int16 v61; // [rsp+7Eh] [rbp-8Ah]
  unsigned int v62; // [rsp+80h] [rbp-88h] BYREF
  unsigned int v63; // [rsp+88h] [rbp-80h] BYREF
  __int64 v64; // [rsp+90h] [rbp-78h]
  _QWORD *v65; // [rsp+98h] [rbp-70h] BYREF
  _BYTE *v66; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v67; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v68; // [rsp+B8h] [rbp-50h]
  __int64 v69; // [rsp+C8h] [rbp-40h] BYREF
  unsigned __int16 *v70; // [rsp+D0h] [rbp-38h]
  int v71; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v72; // [rsp+E0h] [rbp-28h] BYREF
  __int128 v73; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v74; // [rsp+F8h] [rbp-10h]
  unsigned __int16 v75[2]; // [rsp+108h] [rbp+0h] BYREF
  int v76; // [rsp+10Ch] [rbp+4h]
  int v77; // [rsp+110h] [rbp+8h]
  unsigned int v78; // [rsp+114h] [rbp+Ch]
  _BYTE *v79; // [rsp+118h] [rbp+10h]
  int v80; // [rsp+120h] [rbp+18h]
  __int128 v81; // [rsp+128h] [rbp+20h] BYREF
  __int128 v82; // [rsp+138h] [rbp+30h]
  int v83; // [rsp+148h] [rbp+40h] BYREF
  __int64 v84; // [rsp+150h] [rbp+48h]
  unsigned int v85; // [rsp+158h] [rbp+50h] BYREF
  _QWORD *v86; // [rsp+160h] [rbp+58h]
  _BYTE v87[32]; // [rsp+168h] [rbp+60h] BYREF
  _BYTE v88[240]; // [rsp+188h] [rbp+80h] BYREF
  _BYTE v89[960]; // [rsp+278h] [rbp+170h] BYREF
  unsigned __int16 v90; // [rsp+6F0h] [rbp+5E8h]

  v14 = v89;
  v15 = a8;
  v64 = a9;
  v18 = 0;
  v70 = a13;
  v19 = 0;
  v65 = a3;
  v61 = a2;
  v69 = 0LL;
  v71 = 0;
  v60 = 0;
  v62 = 0;
  v59 = 0;
  v72 = 0LL;
  v63 = a4;
  v66 = v89;
  memset(v89, 0, sizeof(v89));
  v20 = *a1;
  v21 = __ROR2__(a10, 8);
  v22 = __ROR2__(*a1, 8);
  v90 = v21;
  if ( v21 >= v22 && v21 < a1[1] + v22 )
  {
    v86 = v65;
    v85 = v63;
    v84 = a5;
    v83 = a6;
    WORD4(v73) = v21;
    WORD4(v74) = v21;
    *a14 = v22;
    if ( a8 )
    {
      v15 = 0;
      if ( WfpAleMarshalFqbnValue(a8, &v71) )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_2e5ab8791529320581b17d725a7bba87_Traceguids);
        }
        v18 = 3;
LABEL_22:
        if ( v72 )
          WfpPoolFree(&v72);
        return v18;
      }
    }
    BuildEnumConditions(
      a2,
      (unsigned int)&v85,
      (unsigned int)&v83,
      a7,
      (__int64)&v71,
      v64,
      a12,
      v15,
      v15,
      v15,
      v15,
      v15,
      (__int64)v88,
      (__int64)&v63);
    v80 = -1;
    v79 = v88;
    v78 = v63;
    v76 = v15;
    v77 = 2;
    v75[0] = a2;
    LODWORD(v23) = KfdEnumLayer(a2, v75, &v69, &v62);
    LODWORD(v64) = v23;
    if ( v62 <= 0x14 )
    {
LABEL_5:
      v25 = 0;
      if ( (int)v23 < 0 )
        goto LABEL_14;
      while ( v69 )
      {
        v25 = 1;
        LODWORD(v64) = KfdGetNextFilter(&v69, &v63, &v65);
        if ( (int)v64 < 0 )
          goto LABEL_8;
        if ( v19 < v62 )
        {
          v34 = v19++;
          v14[v34] = v65;
        }
      }
      if ( !v25 )
        goto LABEL_14;
LABEL_8:
      LOWORD(v58) = 0;
      v63 = 0;
      if ( !v62 )
        goto LABEL_12;
      v26 = v14;
      v65 = v14;
      while ( 1 )
      {
        v27 = *(_QWORD *)(*v26 + 24LL);
        FilterPortRange = (__int128 *)GetFilterPortRange(v87, a1, v61, v27);
        v31 = FilterPortRange[1];
        if ( *(_DWORD *)(v27 + 40) == 4097 )
        {
          v81 = *FilterPortRange;
          v82 = v31;
          v67 = v30;
          v68 = v29;
          if ( (unsigned __int8)IsIntersectingRange(&v67, &v81) )
            break;
        }
        v26 = v65 + 1;
        ++v63;
        ++v65;
        if ( v63 >= v19 )
          goto LABEL_12;
      }
      v67 = v37;
      v68 = v36;
      ClosestMatchingPermitFilter = FindClosestMatchingPermitFilter(
                                      (_DWORD)a1,
                                      v61,
                                      (_DWORD)v14,
                                      v19,
                                      (__int64)&v67,
                                      (__int64)&v59,
                                      (__int64)a14);
      v39 = ClosestMatchingPermitFilter;
      v63 = ClosestMatchingPermitFilter;
      if ( ClosestMatchingPermitFilter == -1 )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            12LL,
            &WPP_2e5ab8791529320581b17d725a7bba87_Traceguids,
            *a1,
            a1[1]);
        }
        v32 = v90;
        goto LABEL_63;
      }
      v40 = *(_QWORD *)(v14[ClosestMatchingPermitFilter] + 24LL);
      v65 = *(_QWORD **)(v14[v39] + 24LL);
      if ( v59 )
      {
        v41 = (__int128 *)GetFilterPortRange(v87, a1, v61, v40);
        v44 = v41[1];
        v45 = *v41;
        v82 = v44;
        v46 = *((_DWORD *)v65 + 10);
        if ( v46 == 4097 )
        {
LABEL_58:
          v54 = WORD4(v82);
          v32 = v90;
LABEL_61:
          epi16 = v54 + 1;
LABEL_62:
          *a14 = epi16;
LABEL_63:
          v18 = 3;
          if ( *a14 < v32 )
          {
            v56 = v70;
            ++v70[1];
            if ( v56[1] > 2u )
            {
              v18 = 1;
              if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
              {
                WPP_SF_Dd(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  13LL,
                  &WPP_2e5ab8791529320581b17d725a7bba87_Traceguids,
                  *a1,
                  a1[1]);
              }
            }
          }
          v24 = *a1;
          LOWORD(v24) = __ROR2__(v24, 8);
          if ( *a14 < (unsigned __int16)v24 || *a14 >= a1[1] + (unsigned __int16)v24 )
            *a14 = v24;
          goto LABEL_15;
        }
        if ( v46 == 4098 )
        {
          v47 = v61;
          v67 = v43;
          v68 = v42;
          if ( !(unsigned __int8)IsBlockedByHigherWeightFilter(
                                   (_DWORD)a1,
                                   v61,
                                   (_DWORD)v14,
                                   (unsigned int)&v67,
                                   v39,
                                   (__int64)&v58) )
          {
            v67 = v49;
            v68 = v48;
            if ( !(unsigned __int8)IsBlockedByDifferentSublayer(
                                     (_DWORD)a1,
                                     v47,
                                     (_DWORD)v14,
                                     (unsigned int)&v67,
                                     v39,
                                     v19,
                                     (__int64)&v58) )
            {
              v67 = v45;
              v68 = v44;
              v73 = v51;
              v74 = v50;
              if ( !(unsigned __int8)IsRangeFullyContained(&v73, &v67) )
              {
                v67 = v53;
                v68 = v52;
                if ( !(unsigned __int8)IsPermittedByAdjacentFilterOrByNoBlockingFilter(
                                         (_DWORD)a1,
                                         v47,
                                         (_DWORD)v14,
                                         v19,
                                         (__int64)&v67) )
                  goto LABEL_58;
              }
LABEL_12:
              v18 = 0;
              goto LABEL_14;
            }
          }
          v32 = v90;
LABEL_60:
          v54 = v58;
          goto LABEL_61;
        }
      }
      else if ( *(_DWORD *)(v40 + 40) == 4098 )
      {
        v32 = v90;
        v57 = *(__m128i *)GetFilterPortRange(v87, a1, v61, v40);
        WORD4(v73) = _mm_extract_epi16(v57, 4);
        WORD4(v74) = WORD4(v73);
        v67 = v73;
        v68 = v74;
        if ( !(unsigned __int8)IsBlockedByHigherWeightFilter(
                                 (_DWORD)a1,
                                 v61,
                                 (_DWORD)v14,
                                 (unsigned int)&v67,
                                 v63,
                                 (__int64)&v58) )
        {
          epi16 = _mm_extract_epi16(v57, 4);
          goto LABEL_62;
        }
        goto LABEL_60;
      }
LABEL_14:
      v32 = v90;
LABEL_15:
      if ( v19 )
      {
        v35 = v19;
        do
        {
          KfdDerefFilterContext(*v14++, v24);
          --v35;
        }
        while ( v35 );
      }
      if ( v60 )
        WfpPoolFree(&v66);
      *v70 = v32;
      if ( (_DWORD)v64 != -2147483622 && v69 )
        KfdFreeEnumHandle();
      *a14 = __ROR2__(*a14, 8);
      goto LABEL_22;
    }
    v23 = WfpPoolAllocNonPaged(8LL * v62, 0x57656C41u);
    if ( v23 )
    {
      LODWORD(v64) = v23;
      if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) == 0 )
      {
        goto LABEL_43;
      }
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_2e5ab8791529320581b17d725a7bba87_Traceguids);
    }
    else
    {
      v60 = 1;
    }
    LODWORD(v23) = v64;
LABEL_43:
    v14 = v66;
    goto LABEL_5;
  }
  *a14 = v20;
  if ( __ROR2__(v20, 8) < v21 )
    ++v70[1];
  return 3LL;
}
