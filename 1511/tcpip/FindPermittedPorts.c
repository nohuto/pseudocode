/*
 * XREFs of FindPermittedPorts @ 0x1C0023BC4
 * Callers:
 *     InetAcquirePort @ 0x1C0023388 (InetAcquirePort.c)
 *     WfpAleValidateWildcardPortRange @ 0x1C013DE30 (WfpAleValidateWildcardPortRange.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0003FE8 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C00043B0 (WfpPoolFree.c)
 *     BuildEnumConditions @ 0x1C0023F10 (BuildEnumConditions.c)
 *     GetFilterPortRange @ 0x1C00281F8 (GetFilterPortRange.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 *     WPP_SF_Dd @ 0x1C011CE80 (WPP_SF_Dd.c)
 *     WfpAleMarshalFqbnValue @ 0x1C013D160 (WfpAleMarshalFqbnValue.c)
 *     FindClosestMatchingPermitFilter @ 0x1C01464F4 (FindClosestMatchingPermitFilter.c)
 *     IsBlockedByDifferentSublayer @ 0x1C0146738 (IsBlockedByDifferentSublayer.c)
 *     IsBlockedByHigherWeightFilter @ 0x1C0146884 (IsBlockedByHigherWeightFilter.c)
 *     IsIntersectingRange @ 0x1C0146948 (IsIntersectingRange.c)
 *     IsPermittedByAdjacentFilterOrByNoBlockingFilter @ 0x1C01469D8 (IsPermittedByAdjacentFilterOrByNoBlockingFilter.c)
 *     IsRangeFullyContained @ 0x1C0146B40 (IsRangeFullyContained.c)
 */

__int64 __fastcall FindPermittedPorts(
        unsigned __int16 *a1,
        unsigned __int16 a2,
        _BYTE *a3,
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
  _BYTE *v14; // r15
  int v15; // ebx
  unsigned int v18; // edi
  unsigned int v19; // r13d
  unsigned __int16 v20; // dx
  unsigned __int16 v21; // r9
  unsigned __int16 v22; // r8
  __int64 v23; // rax
  char v24; // bl
  unsigned __int16 v25; // bx
  __int64 v27; // rcx
  _BYTE *v28; // rcx
  __int64 v29; // rbx
  __int128 *FilterPortRange; // rax
  __int128 v31; // xmm4
  __int128 v32; // xmm5
  __int128 v33; // xmm1
  __int64 v34; // r12
  __int128 v35; // xmm4
  __int128 v36; // xmm5
  unsigned int ClosestMatchingPermitFilter; // eax
  __int64 v38; // rbx
  __int64 v39; // rax
  __int128 *v40; // rax
  __int128 v41; // xmm4
  __int128 v42; // xmm5
  __int128 v43; // xmm1
  __int128 v44; // xmm7
  int v45; // ecx
  unsigned __int16 v46; // di
  __int128 v47; // xmm4
  __int128 v48; // xmm5
  __int128 v49; // xmm4
  __int128 v50; // xmm5
  __int128 v51; // xmm4
  __int128 v52; // xmm5
  __int16 v53; // ax
  unsigned __int16 epi16; // ax
  unsigned __int16 *v55; // rax
  unsigned __int16 v56; // dx
  __m128i v57; // xmm2
  int v58; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int16 v59; // [rsp+7Ch] [rbp-8Ch]
  char v60; // [rsp+7Eh] [rbp-8Ah]
  char v61; // [rsp+7Fh] [rbp-89h] BYREF
  unsigned int v62; // [rsp+80h] [rbp-88h] BYREF
  unsigned int v63; // [rsp+88h] [rbp-80h] BYREF
  _BYTE *v64; // [rsp+90h] [rbp-78h] BYREF
  __int64 v65; // [rsp+98h] [rbp-70h]
  _BYTE *v66; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v67; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v68; // [rsp+B8h] [rbp-50h]
  __int64 v69; // [rsp+C8h] [rbp-40h] BYREF
  unsigned __int16 *v70; // [rsp+D0h] [rbp-38h]
  int v71; // [rsp+D8h] [rbp-30h] BYREF
  void *v72; // [rsp+E0h] [rbp-28h] BYREF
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
  unsigned int v83; // [rsp+148h] [rbp+40h] BYREF
  _BYTE *v84; // [rsp+150h] [rbp+48h]
  int v85; // [rsp+158h] [rbp+50h] BYREF
  __int64 v86; // [rsp+160h] [rbp+58h]
  _BYTE v87[32]; // [rsp+168h] [rbp+60h] BYREF
  _BYTE v88[240]; // [rsp+188h] [rbp+80h] BYREF
  _BYTE v89[960]; // [rsp+278h] [rbp+170h] BYREF
  unsigned __int16 v90; // [rsp+6F0h] [rbp+5E8h]

  v14 = v89;
  v15 = a8;
  v65 = a9;
  v18 = 0;
  v70 = a13;
  v19 = 0;
  v64 = a3;
  v59 = a2;
  v69 = 0LL;
  v71 = 0;
  v60 = 0;
  v62 = 0;
  v61 = 0;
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
    v84 = v64;
    v83 = v63;
    v86 = a5;
    v85 = a6;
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
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_74f8dfe918b1fa1e0465909e5b0af7cd_Traceguids);
        }
        v18 = 3;
LABEL_16:
        if ( v72 )
          WfpPoolFree(&v72);
        return v18;
      }
    }
    BuildEnumConditions(
      a2,
      (unsigned int)&v83,
      (unsigned int)&v85,
      a7,
      (__int64)&v71,
      v65,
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
    LODWORD(v65) = v23;
    if ( v62 <= 0x14 )
    {
LABEL_5:
      v24 = 0;
      if ( (int)v23 >= 0 )
      {
        while ( v69 )
        {
          v24 = 1;
          LODWORD(v65) = KfdGetNextFilter(&v69, &v63, &v64);
          if ( (int)v65 < 0 )
            goto LABEL_22;
          if ( v19 < v62 )
          {
            v27 = v19++;
            *(_QWORD *)&v14[8 * v27] = v64;
          }
        }
        if ( !v24 )
          goto LABEL_8;
LABEL_22:
        LOWORD(v58) = 0;
        v63 = 0;
        if ( !v62 )
        {
LABEL_26:
          v18 = 0;
          goto LABEL_8;
        }
        v28 = v14;
        v64 = v14;
        while ( 1 )
        {
          v29 = *(_QWORD *)(*(_QWORD *)v28 + 24LL);
          FilterPortRange = (__int128 *)GetFilterPortRange(v87, a1, v59, v29);
          v33 = FilterPortRange[1];
          if ( *(_DWORD *)(v29 + 40) == 4097 )
          {
            v81 = *FilterPortRange;
            v82 = v33;
            v67 = v32;
            v68 = v31;
            if ( (unsigned __int8)IsIntersectingRange(&v67, &v81) )
              break;
          }
          v28 = v64 + 8;
          ++v63;
          v64 += 8;
          if ( v63 >= v19 )
            goto LABEL_26;
        }
        v67 = v36;
        v68 = v35;
        ClosestMatchingPermitFilter = FindClosestMatchingPermitFilter(
                                        (_DWORD)a1,
                                        v59,
                                        (_DWORD)v14,
                                        v19,
                                        (__int64)&v67,
                                        (__int64)&v61,
                                        (__int64)a14);
        v38 = ClosestMatchingPermitFilter;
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
              &WPP_74f8dfe918b1fa1e0465909e5b0af7cd_Traceguids,
              *a1,
              a1[1]);
          }
          v25 = v90;
          goto LABEL_64;
        }
        v39 = *(_QWORD *)(*(_QWORD *)&v14[8 * ClosestMatchingPermitFilter] + 24LL);
        v64 = *(_BYTE **)(*(_QWORD *)&v14[8 * v38] + 24LL);
        if ( !v61 )
        {
          if ( *(_DWORD *)(v39 + 40) != 4098 )
            goto LABEL_8;
          v25 = v90;
          v57 = *(__m128i *)GetFilterPortRange(v87, a1, v59, v39);
          WORD4(v73) = _mm_extract_epi16(v57, 4);
          WORD4(v74) = WORD4(v73);
          v67 = v73;
          v68 = v74;
          if ( !(unsigned __int8)IsBlockedByHigherWeightFilter(
                                   (_DWORD)a1,
                                   v59,
                                   (_DWORD)v14,
                                   (unsigned int)&v67,
                                   v63,
                                   (__int64)&v58) )
          {
            epi16 = _mm_extract_epi16(v57, 4);
            goto LABEL_63;
          }
          goto LABEL_61;
        }
        v40 = (__int128 *)GetFilterPortRange(v87, a1, v59, v39);
        v43 = v40[1];
        v44 = *v40;
        v82 = v43;
        v45 = *((_DWORD *)v64 + 10);
        if ( v45 == 4097 )
        {
LABEL_59:
          v53 = WORD4(v82);
          v25 = v90;
LABEL_62:
          epi16 = v53 + 1;
LABEL_63:
          *a14 = epi16;
LABEL_64:
          v18 = 3;
          if ( *a14 < v25 )
          {
            v55 = v70;
            ++v70[1];
            if ( v55[1] > 2u )
            {
              v18 = 1;
              if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
              {
                WPP_SF_Dd(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  13LL,
                  &WPP_74f8dfe918b1fa1e0465909e5b0af7cd_Traceguids,
                  *a1,
                  a1[1]);
              }
            }
          }
          v56 = __ROR2__(*a1, 8);
          if ( *a14 < v56 || *a14 >= a1[1] + v56 )
            *a14 = v56;
          goto LABEL_9;
        }
        if ( v45 == 4098 )
        {
          v46 = v59;
          v67 = v42;
          v68 = v41;
          if ( !(unsigned __int8)IsBlockedByHigherWeightFilter(
                                   (_DWORD)a1,
                                   v59,
                                   (_DWORD)v14,
                                   (unsigned int)&v67,
                                   v38,
                                   (__int64)&v58) )
          {
            v67 = v48;
            v68 = v47;
            if ( !(unsigned __int8)IsBlockedByDifferentSublayer(
                                     (_DWORD)a1,
                                     v46,
                                     (_DWORD)v14,
                                     (unsigned int)&v67,
                                     v38,
                                     v19,
                                     (__int64)&v58) )
            {
              v67 = v44;
              v68 = v43;
              v73 = v50;
              v74 = v49;
              if ( !(unsigned __int8)IsRangeFullyContained(&v73, &v67) )
              {
                v67 = v52;
                v68 = v51;
                if ( !(unsigned __int8)IsPermittedByAdjacentFilterOrByNoBlockingFilter(
                                         (_DWORD)a1,
                                         v46,
                                         (_DWORD)v14,
                                         v19,
                                         (__int64)&v67) )
                  goto LABEL_59;
              }
              goto LABEL_26;
            }
          }
          v25 = v90;
LABEL_61:
          v53 = v58;
          goto LABEL_62;
        }
      }
LABEL_8:
      v25 = v90;
LABEL_9:
      if ( v19 )
      {
        v34 = v19;
        do
        {
          KfdDerefFilterContext(*(_QWORD *)v14);
          v14 += 8;
          --v34;
        }
        while ( v34 );
      }
      if ( v60 )
        WfpPoolFree((void **)&v66);
      *v70 = v25;
      if ( (_DWORD)v65 != -2147483622 && v69 )
        KfdFreeEnumHandle();
      *a14 = __ROR2__(*a14, 8);
      goto LABEL_16;
    }
    v23 = WfpPoolAllocNonPaged(8LL * v62, 0x57656C41u, &v66);
    if ( v23 )
    {
      LODWORD(v65) = v23;
      if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) == 0 )
      {
        goto LABEL_44;
      }
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_74f8dfe918b1fa1e0465909e5b0af7cd_Traceguids);
    }
    else
    {
      v60 = 1;
    }
    LODWORD(v23) = v65;
LABEL_44:
    v14 = v66;
    goto LABEL_5;
  }
  *a14 = v20;
  if ( __ROR2__(v20, 8) < v21 )
    ++v70[1];
  return 3LL;
}
