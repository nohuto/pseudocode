/*
 * XREFs of FindPermittedPorts @ 0x1C005EB34
 * Callers:
 *     InetAcquirePort @ 0x1C000DB24 (InetAcquirePort.c)
 *     WfpAleValidateWildcardPortRange @ 0x1C0145AC4 (WfpAleValidateWildcardPortRange.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C00590B4 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C005918C (WfpPoolFree.c)
 *     BuildEnumConditions @ 0x1C005E360 (BuildEnumConditions.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     __chkstk_0 @ 0x1C00C0FCC (__chkstk_0.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_ @ 0x1C01169E4 (WPP_SF_.c)
 *     WPP_SF_Dd @ 0x1C012279C (WPP_SF_Dd.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0144810 (WfpAleMarshalFqbnValue.c)
 *     FindClosestMatchingPermitFilter @ 0x1C014F718 (FindClosestMatchingPermitFilter.c)
 *     GetFilterPortRange @ 0x1C014F95C (GetFilterPortRange.c)
 *     IsBlockedByDifferentSublayer @ 0x1C014FA50 (IsBlockedByDifferentSublayer.c)
 *     IsBlockedByHigherWeightFilter @ 0x1C014FB98 (IsBlockedByHigherWeightFilter.c)
 *     IsPermittedByAdjacentFilterOrByNoBlockingFilter @ 0x1C014FCFC (IsPermittedByAdjacentFilterOrByNoBlockingFilter.c)
 *     IsPortRangeBlockedByAnyFilter @ 0x1C014FE64 (IsPortRangeBlockedByAnyFilter.c)
 *     IsRangeFullyContained @ 0x1C014FF2C (IsRangeFullyContained.c)
 */

__int64 __fastcall FindPermittedPorts(
        unsigned __int16 *a1,
        unsigned __int16 a2,
        __int64 a3,
        int a4,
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
  _BYTE *v14; // r14
  unsigned int v17; // ebx
  unsigned int v18; // r13d
  unsigned __int16 v19; // dx
  unsigned __int16 v20; // r8
  unsigned __int16 v21; // r12
  __int64 v22; // rax
  int v23; // edx
  bool v24; // zf
  __int64 v26; // rax
  __int64 v27; // rcx
  __int128 v28; // xmm4
  __int128 v29; // xmm5
  int ClosestMatchingPermitFilter; // eax
  __int64 v31; // rax
  __int128 *FilterPortRange; // rax
  __int128 v33; // xmm4
  __int128 v34; // xmm5
  __int128 v35; // xmm6
  __int128 v36; // xmm7
  int v37; // ecx
  unsigned __int16 v38; // bx
  __int128 v39; // xmm4
  __int128 v40; // xmm5
  __int128 v41; // xmm4
  __int128 v42; // xmm5
  __int128 v43; // xmm4
  __int128 v44; // xmm5
  char v45; // al
  __int16 v46; // ax
  __m128i v47; // xmm2
  unsigned __int16 epi16; // ax
  unsigned __int16 *v49; // rax
  unsigned __int16 v50; // dx
  __int64 v51; // r15
  _WORD v52[2]; // [rsp+70h] [rbp-90h] BYREF
  char v53; // [rsp+74h] [rbp-8Ch] BYREF
  char v54; // [rsp+75h] [rbp-8Bh]
  unsigned __int16 v55; // [rsp+76h] [rbp-8Ah]
  int v56; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v57; // [rsp+7Ch] [rbp-84h] BYREF
  __int64 v58; // [rsp+80h] [rbp-80h]
  _BYTE *v59; // [rsp+88h] [rbp-78h] BYREF
  __int64 v60; // [rsp+90h] [rbp-70h] BYREF
  __int64 v61; // [rsp+98h] [rbp-68h] BYREF
  __int128 v62; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v63; // [rsp+B0h] [rbp-50h]
  unsigned __int16 *v64; // [rsp+C0h] [rbp-40h]
  __int64 v65; // [rsp+C8h] [rbp-38h] BYREF
  int v66; // [rsp+D0h] [rbp-30h] BYREF
  void *v67; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v68; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v69; // [rsp+F0h] [rbp-10h]
  __int128 v70; // [rsp+100h] [rbp+0h] BYREF
  __int128 v71; // [rsp+110h] [rbp+10h]
  unsigned __int16 v72[2]; // [rsp+120h] [rbp+20h] BYREF
  int v73; // [rsp+124h] [rbp+24h]
  int v74; // [rsp+128h] [rbp+28h]
  int v75; // [rsp+12Ch] [rbp+2Ch]
  _WORD *v76; // [rsp+130h] [rbp+30h]
  int v77; // [rsp+138h] [rbp+38h]
  int v78; // [rsp+140h] [rbp+40h] BYREF
  __int64 v79; // [rsp+148h] [rbp+48h]
  int v80; // [rsp+150h] [rbp+50h] BYREF
  __int64 v81; // [rsp+158h] [rbp+58h]
  _BYTE v82[1120]; // [rsp+160h] [rbp+60h] BYREF
  _WORD v83[1656]; // [rsp+5C0h] [rbp+4C0h] BYREF

  v14 = v82;
  v65 = a8;
  v60 = a9;
  v17 = 0;
  v18 = 0;
  v64 = a13;
  v58 = a3;
  v55 = a2;
  v61 = 0LL;
  v66 = 0;
  LOBYTE(v52[0]) = 0;
  v54 = 0;
  v57 = 0;
  v53 = 0;
  v67 = 0LL;
  v56 = a4;
  v59 = v82;
  memset(v82, 0, sizeof(v82));
  v19 = *a1;
  v20 = __ROR2__(*a1, 8);
  v21 = __ROR2__(a10, 8);
  if ( v21 >= v20 && v21 < a1[1] + v20 )
  {
    v81 = v58;
    v80 = v56;
    v79 = a5;
    v78 = a6;
    v22 = v65;
    WORD4(v62) = v21;
    WORD4(v63) = v21;
    *a14 = v20;
    if ( v22 && WfpAleMarshalFqbnValue(v22, &v66) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_de783a42e4433654cf33e4e2e28e6955_Traceguids);
      }
      v17 = 3;
LABEL_15:
      if ( v67 )
        WfpPoolFree(&v67);
      return v17;
    }
    BuildEnumConditions(a2, (__int64)&v80, (__int64)&v78, a7, (__int64)&v66, v60, a12, 0, 0, 0, 0, 0, v83, &v56);
    v77 = -1;
    v76 = v83;
    v74 = 2;
    v73 = 0;
    v75 = v56;
    v72[0] = a2;
    v23 = KfdEnumLayer(a2, v72, &v61, &v57);
    LODWORD(v58) = v23;
    if ( v57 <= 0x14 )
    {
LABEL_5:
      if ( v23 < 0 )
        goto LABEL_8;
      while ( v61 )
      {
        LOBYTE(v52[0]) = 1;
        LODWORD(v58) = KfdGetNextFilter(&v61, &v65, &v60);
        if ( (int)v58 < 0 )
          goto LABEL_35;
        if ( v18 < v57 )
        {
          v27 = v18++;
          *(_QWORD *)&v14[8 * v27] = v60;
        }
      }
      if ( !LOBYTE(v52[0]) )
        goto LABEL_8;
LABEL_35:
      v52[0] = 0;
      v70 = v62;
      v71 = v63;
      if ( !(unsigned __int8)IsPortRangeBlockedByAnyFilter((_DWORD)a1, v55, (_DWORD)v14, v57, (__int64)&v70) )
        goto LABEL_8;
      v70 = v28;
      v71 = v29;
      ClosestMatchingPermitFilter = FindClosestMatchingPermitFilter(
                                      (_DWORD)a1,
                                      v55,
                                      (_DWORD)v14,
                                      v18,
                                      (__int64)&v70,
                                      (__int64)&v53,
                                      (__int64)a14);
      v56 = ClosestMatchingPermitFilter;
      if ( ClosestMatchingPermitFilter == -1 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            12LL,
            &WPP_de783a42e4433654cf33e4e2e28e6955_Traceguids,
            *a1,
            a1[1]);
        }
        goto LABEL_56;
      }
      v31 = *(_QWORD *)(*(_QWORD *)&v14[8 * ClosestMatchingPermitFilter] + 24LL);
      v60 = v31;
      if ( v53 )
      {
        FilterPortRange = (__int128 *)GetFilterPortRange(&v68, a1, v55, v31);
        v35 = FilterPortRange[1];
        v36 = *FilterPortRange;
        v71 = v35;
        v37 = *(_DWORD *)(v60 + 40);
        if ( v37 == 4097 )
        {
LABEL_49:
          v46 = WORD4(v71);
LABEL_54:
          epi16 = v46 + 1;
          goto LABEL_55;
        }
        if ( v37 != 4098 )
        {
LABEL_8:
          if ( v18 )
          {
            v51 = v18;
            do
            {
              KfdDerefFilterContext(*(_QWORD *)v14);
              v14 += 8;
              --v51;
            }
            while ( v51 );
          }
          if ( v54 )
            WfpPoolFree((void **)&v59);
          v24 = (_DWORD)v58 == -2147483622;
          *v64 = v21;
          if ( !v24 && v61 )
            KfdFreeEnumHandle();
          *a14 = __ROR2__(*a14, 8);
          goto LABEL_15;
        }
        v38 = v55;
        v62 = v33;
        v63 = v34;
        if ( !(unsigned __int8)IsBlockedByHigherWeightFilter(
                                 (_DWORD)a1,
                                 v55,
                                 (_DWORD)v14,
                                 (unsigned int)&v62,
                                 v56,
                                 (__int64)v52) )
        {
          v62 = v39;
          v63 = v40;
          if ( !(unsigned __int8)IsBlockedByDifferentSublayer(
                                   (_DWORD)a1,
                                   v38,
                                   (_DWORD)v14,
                                   (unsigned int)&v62,
                                   v56,
                                   v18,
                                   (__int64)v52) )
          {
            v62 = v36;
            v63 = v35;
            v68 = v41;
            v69 = v42;
            if ( (unsigned __int8)IsRangeFullyContained(&v68, &v62) )
            {
              v17 = 0;
              goto LABEL_8;
            }
            v68 = v43;
            v69 = v44;
            v45 = IsPermittedByAdjacentFilterOrByNoBlockingFilter((_DWORD)a1, v38, (_DWORD)v14, v18, (__int64)&v68);
            v17 = 0;
            if ( v45 )
              goto LABEL_8;
            goto LABEL_49;
          }
        }
      }
      else
      {
        if ( *(_DWORD *)(v31 + 40) != 4098 )
          goto LABEL_8;
        v47 = *(__m128i *)GetFilterPortRange(&v68, a1, v55, v31);
        WORD4(v62) = _mm_extract_epi16(v47, 4);
        WORD4(v63) = WORD4(v62);
        v68 = v62;
        v69 = v63;
        if ( !(unsigned __int8)IsBlockedByHigherWeightFilter(
                                 (_DWORD)a1,
                                 v55,
                                 (_DWORD)v14,
                                 (unsigned int)&v68,
                                 v56,
                                 (__int64)v52) )
        {
          epi16 = _mm_extract_epi16(v47, 4);
LABEL_55:
          *a14 = epi16;
LABEL_56:
          v17 = 3;
          if ( *a14 < v21 )
          {
            v49 = v64;
            ++v64[1];
            if ( v49[1] > 2u )
            {
              v17 = 1;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
              {
                WPP_SF_Dd(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  13LL,
                  &WPP_de783a42e4433654cf33e4e2e28e6955_Traceguids,
                  *a1,
                  a1[1]);
              }
            }
          }
          v50 = __ROR2__(*a1, 8);
          if ( *a14 < v50 || *a14 >= a1[1] + v50 )
            *a14 = v50;
          goto LABEL_8;
        }
      }
      v46 = v52[0];
      goto LABEL_54;
    }
    v26 = WfpPoolAllocNonPaged(8LL * v57, 0x57656C41u, &v59);
    if ( v26 )
    {
      v23 = v26;
      LODWORD(v58) = v26;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) == 0 )
      {
        goto LABEL_31;
      }
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_de783a42e4433654cf33e4e2e28e6955_Traceguids);
    }
    else
    {
      v54 = 1;
    }
    v23 = v58;
LABEL_31:
    v14 = v59;
    goto LABEL_5;
  }
  *a14 = v19;
  if ( __ROR2__(v19, 8) < v21 )
    ++v64[1];
  return 3LL;
}
