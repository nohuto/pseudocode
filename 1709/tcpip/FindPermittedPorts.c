/*
 * XREFs of FindPermittedPorts @ 0x1C0095650
 * Callers:
 *     InetAcquirePort @ 0x1C00758DC (InetAcquirePort.c)
 *     WfpAleValidateWildcardPortRange @ 0x1C014F834 (WfpAleValidateWildcardPortRange.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C001338C (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C00135E8 (WfpPoolFree.c)
 *     BuildEnumConditions @ 0x1C0095978 (BuildEnumConditions.c)
 *     IsPortRangeBlockedByAnyFilter @ 0x1C00A89FC (IsPortRangeBlockedByAnyFilter.c)
 *     GetFilterPortRange @ 0x1C00A8A98 (GetFilterPortRange.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     __chkstk_0 @ 0x1C00BBC91 (__chkstk_0.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WPP_SF_ @ 0x1C011C7A8 (WPP_SF_.c)
 *     WPP_SF_Dd @ 0x1C011D9E8 (WPP_SF_Dd.c)
 *     WfpAleMarshalFqbnValue @ 0x1C014E4F0 (WfpAleMarshalFqbnValue.c)
 *     FindClosestMatchingPermitFilter @ 0x1C01599D0 (FindClosestMatchingPermitFilter.c)
 *     IsBlockedByDifferentSublayer @ 0x1C0159C14 (IsBlockedByDifferentSublayer.c)
 *     IsBlockedByHigherWeightFilter @ 0x1C0159D5C (IsBlockedByHigherWeightFilter.c)
 *     IsPermittedByAdjacentFilterOrByNoBlockingFilter @ 0x1C0159EC0 (IsPermittedByAdjacentFilterOrByNoBlockingFilter.c)
 *     IsRangeFullyContained @ 0x1C015A028 (IsRangeFullyContained.c)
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
  __int64 v26; // rcx
  __int128 v27; // xmm4
  __int128 v28; // xmm5
  __int64 v29; // r15
  __int64 v30; // rax
  int ClosestMatchingPermitFilter; // eax
  __int64 v32; // rax
  __int128 *FilterPortRange; // rax
  __int128 v34; // xmm4
  __int128 v35; // xmm5
  __int128 v36; // xmm6
  __int128 v37; // xmm7
  int v38; // ecx
  unsigned __int16 v39; // bx
  __int128 v40; // xmm4
  __int128 v41; // xmm5
  __int128 v42; // xmm4
  __int128 v43; // xmm5
  __int128 v44; // xmm4
  __int128 v45; // xmm5
  char v46; // al
  __int16 v47; // ax
  __m128i v48; // xmm2
  unsigned __int16 epi16; // ax
  unsigned __int16 *v50; // rax
  unsigned __int16 v51; // dx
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
  _WORD v72[2]; // [rsp+120h] [rbp+20h] BYREF
  int v73; // [rsp+124h] [rbp+24h]
  int v74; // [rsp+128h] [rbp+28h]
  int v75; // [rsp+12Ch] [rbp+2Ch]
  _BYTE *v76; // [rsp+130h] [rbp+30h]
  int v77; // [rsp+138h] [rbp+38h]
  int v78; // [rsp+140h] [rbp+40h] BYREF
  __int64 v79; // [rsp+148h] [rbp+48h]
  int v80; // [rsp+150h] [rbp+50h] BYREF
  __int64 v81; // [rsp+158h] [rbp+58h]
  _BYTE v82[1280]; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v83[3312]; // [rsp+660h] [rbp+560h] BYREF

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
  if ( v21 >= v20 && v21 < a1[1] + (unsigned int)v20 )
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
    BuildEnumConditions(
      a2,
      (unsigned int)&v80,
      (unsigned int)&v78,
      a7,
      (__int64)&v66,
      v60,
      a12,
      0,
      0,
      0,
      0,
      0,
      (__int64)v83,
      (__int64)&v56);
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
          goto LABEL_21;
        if ( v18 < v57 )
        {
          v26 = v18++;
          *(_QWORD *)&v14[8 * v26] = v60;
        }
      }
      if ( !LOBYTE(v52[0]) )
        goto LABEL_8;
LABEL_21:
      v52[0] = 0;
      v70 = v62;
      v71 = v63;
      if ( !(unsigned __int8)IsPortRangeBlockedByAnyFilter((_DWORD)a1, v55, (_DWORD)v14, v57, (__int64)&v70) )
        goto LABEL_8;
      v70 = v27;
      v71 = v28;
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
        goto LABEL_60;
      }
      v32 = *(_QWORD *)(*(_QWORD *)&v14[8 * ClosestMatchingPermitFilter] + 24LL);
      v60 = v32;
      if ( v53 )
      {
        FilterPortRange = (__int128 *)GetFilterPortRange(&v68, a1, v55, v32);
        v36 = FilterPortRange[1];
        v37 = *FilterPortRange;
        v71 = v36;
        v38 = *(_DWORD *)(v60 + 40);
        if ( v38 == 4097 )
        {
LABEL_53:
          v47 = WORD4(v71);
LABEL_58:
          epi16 = v47 + 1;
          goto LABEL_59;
        }
        if ( v38 != 4098 )
        {
LABEL_8:
          if ( v18 )
          {
            v29 = v18;
            do
            {
              KfdDerefFilterContext(*(_QWORD *)v14);
              v14 += 8;
              --v29;
            }
            while ( v29 );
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
        v39 = v55;
        v62 = v34;
        v63 = v35;
        if ( !(unsigned __int8)IsBlockedByHigherWeightFilter(
                                 (_DWORD)a1,
                                 v55,
                                 (_DWORD)v14,
                                 (unsigned int)&v62,
                                 v56,
                                 (__int64)v52) )
        {
          v62 = v40;
          v63 = v41;
          if ( !(unsigned __int8)IsBlockedByDifferentSublayer(
                                   (_DWORD)a1,
                                   v39,
                                   (_DWORD)v14,
                                   (unsigned int)&v62,
                                   v56,
                                   v18,
                                   (__int64)v52) )
          {
            v62 = v37;
            v63 = v36;
            v68 = v42;
            v69 = v43;
            if ( (unsigned __int8)IsRangeFullyContained(&v68, &v62) )
            {
              v17 = 0;
              goto LABEL_8;
            }
            v68 = v44;
            v69 = v45;
            v46 = IsPermittedByAdjacentFilterOrByNoBlockingFilter((_DWORD)a1, v39, (_DWORD)v14, v18, (__int64)&v68);
            v17 = 0;
            if ( v46 )
              goto LABEL_8;
            goto LABEL_53;
          }
        }
      }
      else
      {
        if ( *(_DWORD *)(v32 + 40) != 4098 )
          goto LABEL_8;
        v48 = *(__m128i *)GetFilterPortRange(&v68, a1, v55, v32);
        WORD4(v62) = _mm_extract_epi16(v48, 4);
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
          epi16 = _mm_extract_epi16(v48, 4);
LABEL_59:
          *a14 = epi16;
LABEL_60:
          v17 = 3;
          if ( *a14 < v21 )
          {
            v50 = v64;
            ++v64[1];
            if ( v50[1] > 2u )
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
          v51 = __ROR2__(*a1, 8);
          if ( *a14 < v51 || *a14 >= a1[1] + (unsigned int)v51 )
            *a14 = v51;
          goto LABEL_8;
        }
      }
      v47 = v52[0];
      goto LABEL_58;
    }
    v30 = WfpPoolAllocNonPaged(8LL * v57, 0x57656C41u, &v59);
    if ( v30 )
    {
      v23 = v30;
      LODWORD(v58) = v30;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) == 0 )
      {
        goto LABEL_39;
      }
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_de783a42e4433654cf33e4e2e28e6955_Traceguids);
    }
    else
    {
      v54 = 1;
    }
    v23 = v58;
LABEL_39:
    v14 = v59;
    goto LABEL_5;
  }
  *a14 = v19;
  if ( __ROR2__(v19, 8) < v21 )
    ++v64[1];
  return 3LL;
}
