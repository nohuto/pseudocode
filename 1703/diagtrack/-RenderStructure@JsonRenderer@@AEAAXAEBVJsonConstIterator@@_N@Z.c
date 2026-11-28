/*
 * XREFs of ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x18004C0B0
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVCAsimovSharedPartAState@23@AEAVCRingBufferEventStore@23@@Z @ 0x18004B5B0 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x18004C0B0 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x1800CB56C (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 * Callees:
 *     ?RenderString@JsonRenderer@@AEAAXAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18004BBA0 (-RenderString@JsonRenderer@@AEAAXAEBV-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@Z.c)
 *     ?RenderTime@JsonRenderer@@AEAAXAEBU_FILETIME@@@Z @ 0x18004BE10 (-RenderTime@JsonRenderer@@AEAAXAEBU_FILETIME@@@Z.c)
 *     ?RenderFloat@JsonRenderer@@AEAAXAEBN@Z @ 0x18004C05C (-RenderFloat@JsonRenderer@@AEAAXAEBN@Z.c)
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x18004C0B0 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 *     ?Grow@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x18004CB80 (-Grow@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 *     ?push_back@?$PodVector@D@JsonInternal@@QEAAXAEBD@Z @ 0x18004CBB4 (-push_back@-$PodVector@D@JsonInternal@@QEAAXAEBD@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z @ 0x180069AEC (-GetUnchecked@-$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x18006E560 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?RenderNewline@JsonRenderer@@AEAAXXZ @ 0x18016B7A4 (-RenderNewline@JsonRenderer@@AEAAXXZ.c)
 */

void __fastcall JsonRenderer::RenderStructure(JsonRenderer *this, const struct JsonConstIterator *a2, char a3)
{
  char v3; // si
  char *v4; // rbx
  unsigned int *v5; // r9
  int v6; // edx
  JsonRenderer *v7; // rdi
  __int64 v8; // r8
  __int64 *v9; // rdx
  __int64 v10; // r10
  __int64 v11; // r9
  unsigned int *v12; // rcx
  int v13; // eax
  __int64 v14; // r10
  __int64 v15; // rcx
  unsigned int *v16; // rdx
  __int64 v17; // rbx
  bool v18; // zf
  __int64 v19; // rcx
  int v20; // edx
  __int64 v21; // r8
  unsigned int *v22; // rcx
  __int64 v23; // rdx
  int v24; // edx
  int v25; // edx
  char v26; // si
  int v27; // ecx
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // r8
  char *v30; // r9
  char *v31; // r10
  char *v32; // r8
  char *v33; // rdx
  signed __int64 v34; // r9
  char *v35; // rcx
  unsigned int v36; // esi
  unsigned int v37; // r8d
  int v38; // edx
  __int64 v39; // rax
  int v40; // ecx
  int v41; // ecx
  int v42; // ecx
  unsigned __int64 v43; // rax
  __int64 v44; // r8
  char *v45; // r9
  char *v46; // r10
  char *v47; // rdx
  char *v48; // rcx
  __int64 v49; // r10
  __int64 v50; // r8
  unsigned int v51; // esi
  unsigned int v52; // ecx
  int v53; // edx
  __int64 v54; // rax
  __m128i *v55; // rax
  __m128i v56; // xmm1
  unsigned __int64 v57; // rdx
  unsigned __int64 v58; // rcx
  __m128i v59; // xmm1
  unsigned __int64 v60; // rcx
  unsigned __int64 v61; // rax
  int v62; // edx
  __int64 v63; // rcx
  char *v64; // rsi
  __int64 v65; // rax
  int v66; // edx
  char v67; // al
  int v68; // edx
  __int64 v69; // r11
  unsigned __int64 v70; // rsi
  unsigned int v71; // r10d
  int v72; // ecx
  int v73; // ecx
  const char *v74; // rsi
  int v75; // edx
  char v76; // al
  const char *v77; // rsi
  int v78; // edx
  char v79; // al
  struct _FILETIME v80; // rcx
  __int64 v81; // rsi
  unsigned int v82; // r11d
  const char *v83; // rsi
  int v84; // edx
  char v85; // al
  char v86; // [rsp+20h] [rbp-E0h] BYREF
  char v87; // [rsp+21h] [rbp-DFh]
  unsigned __int64 Unchecked; // [rsp+28h] [rbp-D8h] BYREF
  char v89; // [rsp+30h] [rbp-D0h]
  const struct JsonConstIterator *v90; // [rsp+38h] [rbp-C8h]
  __int64 *v91; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v92; // [rsp+48h] [rbp-B8h]
  JsonRenderer *v93; // [rsp+50h] [rbp-B0h]
  struct _FILETIME v94; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v95[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v96[2]; // [rsp+70h] [rbp-90h] BYREF
  __m128i v97; // [rsp+80h] [rbp-80h]
  _QWORD v98[2]; // [rsp+98h] [rbp-68h] BYREF
  __int128 v99; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v100[48]; // [rsp+B8h] [rbp-48h] BYREF
  char v101; // [rsp+E8h] [rbp-18h] BYREF
  char v102; // [rsp+E9h] [rbp-17h] BYREF
  _BYTE v103[68]; // [rsp+FCh] [rbp-4h] BYREF
  _QWORD v104[2]; // [rsp+140h] [rbp+40h] BYREF

  v90 = a2;
  v3 = 32 * a3;
  v4 = (char *)this + 8;
  v5 = (unsigned int *)a2;
  v89 = a3;
  v6 = *((_DWORD *)this + 5);
  v7 = this;
  v93 = this;
  v87 = 32 * a3;
  v86 = 32 * a3 + 91;
  if ( *((_DWORD *)this + 4) == v6 )
  {
    JsonInternal::PodVector<char>::Grow((char *)this + 8, (unsigned int)(v6 + 1));
    v5 = (unsigned int *)v90;
  }
  LODWORD(v8) = 0;
  *(_BYTE *)((unsigned int)(*((_DWORD *)v4 + 2))++ + *(_QWORD *)v4) = v86;
  v9 = *(__int64 **)v5;
  if ( *(_DWORD *)(*(_QWORD *)v5 + 8LL) )
  {
    v10 = v5[2];
    v11 = *v9;
    if ( *(_BYTE *)(*v9 + 4 * v10 + 7) >= 0xFEu )
    {
      v12 = (unsigned int *)(v11
                           + 4LL
                           * ((unsigned int)v10
                            + (unsigned int)((2 * (unsigned __int64)(*(_DWORD *)(v11 + 4 * v10 + 4) & 0xFFFFFF) + 15) >> 2)));
      do
      {
        v8 = *v12;
        v12 = (unsigned int *)(v11 + 4 * v8);
      }
      while ( *((_BYTE *)v12 + 7) == 0xFD );
    }
    v5 = (unsigned int *)v90;
  }
  v13 = 0;
  v91 = v9;
  v92 = v8;
  LODWORD(v90) = 0;
  if ( *((_DWORD *)v9 + 2) )
  {
    v14 = v5[2];
    v15 = *v9;
    if ( *(_BYTE *)(*v9 + 4 * v14 + 7) >= 0xFEu )
    {
      v16 = (unsigned int *)(v15 + 4LL * *(unsigned int *)(v15 + 4 * v14 + 8));
      do
      {
        v17 = *v16;
        v18 = *(_BYTE *)(v15 + 4 * v17 + 7) == 0xFD;
        v16 = (unsigned int *)(v15 + 4 * v17);
        LODWORD(v90) = v17;
      }
      while ( v18 );
      v13 = (int)v90;
      v4 = (char *)v7 + 8;
    }
  }
  if ( (_DWORD)v8 != v13 )
  {
    *((_DWORD *)v7 + 11) += *((_DWORD *)v7 + 10);
    while ( 1 )
    {
      if ( *((_BYTE *)v7 + 48) )
        JsonRenderer::RenderNewline(v7);
      if ( v89 )
      {
        v19 = *v91;
        v95[0] = *v91 + 4 * (v92 + 3LL);
        v95[1] = *(_DWORD *)(v19 + 4LL * v92 + 4) & 0xFFFFFF;
        JsonRenderer::RenderString((__int64)v7, v95);
        v20 = *((_DWORD *)v4 + 3);
        if ( *((_DWORD *)v4 + 2) == v20 )
          JsonInternal::PodVector<char>::Grow(v4, (unsigned int)(v20 + 1));
        *(_BYTE *)((unsigned int)(*((_DWORD *)v4 + 2))++ + *(_QWORD *)v4) = 58;
        if ( *((_BYTE *)v7 + 48) )
        {
          v86 = 32;
          JsonInternal::PodVector<char>::push_back(v4, &v86);
        }
      }
      v21 = *v91 + 4LL * v92;
      switch ( *(_BYTE *)(v21 + 7) )
      {
        case 0xF5:
          v96[0] = v21 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v21 + 4) & 0xFFFFFF) + 15) >> 2);
          v96[1] = (unsigned __int64)*(unsigned int *)(v21 + 8) >> 1;
          JsonRenderer::RenderString((__int64)v7, v96);
          break;
        case 0xF6:
          v27 = *(_DWORD *)(v21 + 8);
          v28 = (2 * (unsigned __int64)(*(_DWORD *)(v21 + 4) & 0xFFFFFF) + 15) >> 2;
          if ( v27 == 4 )
          {
            v29 = *(unsigned int *)(v21 + 4 * v28);
          }
          else
          {
            v40 = v27 - 1;
            if ( v40 )
            {
              v41 = v40 - 1;
              if ( v41 )
              {
                if ( v41 == 6 )
                  v29 = *(_QWORD *)(v21 + 4 * v28);
                else
                  v29 = 0LL;
              }
              else
              {
                v29 = *(unsigned __int16 *)(v21 + 4 * v28);
              }
            }
            else
            {
              v29 = *(unsigned __int8 *)(v21 + 4 * v28);
            }
          }
          v30 = (char *)v104;
          if ( v29 >= 0x3B9ACA00 )
          {
            do
            {
              v69 = 9LL;
              v70 = (unsigned __int64)((v29 * (unsigned __int128)0x112E0BE826D694B3uLL) >> 64) >> 26;
              v71 = v29 - 1000000000 * v70;
              v29 = v70;
              do
              {
                *--v30 = v71 % 0xA + 48;
                v71 /= 0xAu;
                --v69;
              }
              while ( v69 );
            }
            while ( v70 >= 0x3B9ACA00 );
            v7 = v93;
            v4 = (char *)v93 + 8;
          }
          do
          {
            *--v30 = (unsigned int)v29 % 0xA + 48;
            LODWORD(v29) = (unsigned int)v29 / 0xA;
          }
          while ( (_DWORD)v29 );
          v31 = (char *)((char *)v104 - v30);
          v32 = &v101 + (char *)v104 - v30;
          if ( v32 <= &v101 || v32 > v103 )
          {
            v32 = v103;
          }
          else
          {
            v33 = 0LL;
            v34 = v30 - &v101;
            do
            {
              v35 = &v101 + (_QWORD)v33++;
              *v35 = v35[v34];
            }
            while ( v33 != v31 );
          }
          v36 = 0;
          v37 = (_DWORD)v32 - (unsigned int)&v101;
          Unchecked = v37;
          if ( v37 )
          {
            do
            {
              v38 = *((_DWORD *)v4 + 3);
              if ( *((_DWORD *)v4 + 2) == v38 )
              {
                JsonInternal::PodVector<char>::Grow(v4, (unsigned int)(v38 + 1));
                v37 = Unchecked;
              }
              v39 = v36++;
              *(_BYTE *)((unsigned int)(*((_DWORD *)v4 + 2))++ + *(_QWORD *)v4) = *(&v101 + v39);
            }
            while ( v36 != v37 );
          }
          break;
        case 0xF7:
          v42 = *(_DWORD *)(v21 + 8);
          v43 = (2 * (unsigned __int64)(*(_DWORD *)(v21 + 4) & 0xFFFFFF) + 15) >> 2;
          if ( v42 == 8 )
          {
            v44 = *(_QWORD *)(v21 + 4 * v43);
          }
          else
          {
            v72 = v42 - 1;
            if ( v72 )
            {
              v73 = v72 - 1;
              if ( v73 )
              {
                if ( v73 == 2 )
                  v44 = *(int *)(v21 + 4 * v43);
                else
                  v44 = 0LL;
              }
              else
              {
                v44 = *(__int16 *)(v21 + 4 * v43);
              }
            }
            else
            {
              v44 = *(char *)(v21 + 4 * v43);
            }
          }
          v45 = &v101;
          if ( v44 < 0 )
          {
            v101 = 45;
            v45 = &v102;
            v44 = -v44;
          }
          v46 = (char *)v104;
          if ( (unsigned __int64)v44 >= 0x3B9ACA00 )
          {
            do
            {
              v81 = 9LL;
              Unchecked = (unsigned __int64)(((unsigned __int64)v44 * (unsigned __int128)0x112E0BE826D694B3uLL) >> 64) >> 26;
              v82 = v44 - 1000000000 * Unchecked;
              v44 = Unchecked;
              do
              {
                *--v46 = v82 % 0xA + 48;
                v82 /= 0xAu;
                --v81;
              }
              while ( v81 );
            }
            while ( Unchecked >= 0x3B9ACA00 );
            v7 = v93;
            v4 = (char *)v93 + 8;
          }
          do
          {
            *--v46 = (unsigned int)v44 % 0xA + 48;
            LODWORD(v44) = (unsigned int)v44 / 0xA;
          }
          while ( (_DWORD)v44 );
          v47 = (char *)((char *)v104 - v46);
          v48 = &v45[(char *)v104 - v46];
          if ( v48 <= v45 || v48 > v103 )
          {
            v48 = v103;
          }
          else
          {
            v49 = v46 - v45;
            v50 = -(__int64)v45;
            do
            {
              *v45 = v45[v49];
              ++v45;
            }
            while ( &v45[v50] != v47 );
          }
          v51 = 0;
          v52 = (_DWORD)v48 - (unsigned int)&v101;
          Unchecked = v52;
          if ( v52 )
          {
            do
            {
              v53 = *((_DWORD *)v4 + 3);
              if ( *((_DWORD *)v4 + 2) == v53 )
                JsonInternal::PodVector<char>::Grow(v4, (unsigned int)(v53 + 1));
              v54 = v51++;
              *(_BYTE *)((unsigned int)(*((_DWORD *)v4 + 2))++ + *(_QWORD *)v4) = *(&v101 + v54);
            }
            while ( v51 != (_DWORD)Unchecked );
          }
          break;
        case 0xF8:
          Unchecked = JsonImplementType<double>::GetUnchecked(*v91 + 4LL * v92);
          JsonRenderer::RenderFloat(v7, (double *)&Unchecked);
          break;
        case 0xF9:
          if ( (unsigned __int8)JsonImplementType<bool>::GetUnchecked(*v91 + 4LL * v92) )
          {
            v77 = "true";
            Unchecked = 4LL;
            do
            {
              v78 = *((_DWORD *)v4 + 3);
              if ( *((_DWORD *)v4 + 2) == v78 )
                JsonInternal::PodVector<char>::Grow(v4, (unsigned int)(v78 + 1));
              v79 = *v77++;
              *(_BYTE *)((unsigned int)(*((_DWORD *)v4 + 2))++ + *(_QWORD *)v4) = v79;
              --Unchecked;
            }
            while ( Unchecked );
          }
          else
          {
            v74 = "false";
            Unchecked = 5LL;
            do
            {
              v75 = *((_DWORD *)v4 + 3);
              if ( *((_DWORD *)v4 + 2) == v75 )
                JsonInternal::PodVector<char>::Grow(v4, (unsigned int)(v75 + 1));
              v76 = *v74++;
              *(_BYTE *)((unsigned int)(*((_DWORD *)v4 + 2))++ + *(_QWORD *)v4) = v76;
              --Unchecked;
            }
            while ( Unchecked );
          }
          break;
        case 0xFA:
          if ( *(_DWORD *)(v21 + 8) == 8 )
            v80 = *(struct _FILETIME *)(v21 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v21 + 4) & 0xFFFFFF) + 15) >> 2));
          else
            v80 = 0LL;
          v94 = v80;
          JsonRenderer::RenderTime(v7, &v94);
          break;
        case 0xFB:
          if ( *(_DWORD *)(v21 + 8) == 16 )
          {
            v55 = (__m128i *)&v99;
            v99 = *(_OWORD *)(v21 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v21 + 4) & 0xFFFFFF) + 15) >> 2));
          }
          else
          {
            v98[0] = 0LL;
            v98[1] = 0LL;
            v55 = (__m128i *)v98;
          }
          v56 = *v55;
          v100[8] = 45;
          v100[13] = 45;
          v57 = v56.m128i_i64[0];
          v100[18] = 45;
          v97 = v56;
          v58 = v56.m128i_i64[0];
          v59 = _mm_srli_si128(v56, 8);
          v58 >>= 24;
          v100[0] = `JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)(unsigned __int8)v58 >> 4];
          v100[1] = `JsonInternal::HexDigit'::`2'::digits[v58 & 0xF];
          v100[2] = `JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)v97.m128i_u8[2] >> 4];
          v100[3] = `JsonInternal::HexDigit'::`2'::digits[v97.m128i_i8[2] & 0xF];
          v100[4] = `JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)BYTE1(v57) >> 4];
          v60 = v57 >> 40;
          v100[5] = `JsonInternal::HexDigit'::`2'::digits[BYTE1(v57) & 0xF];
          v100[6] = `JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)(unsigned __int8)v57 >> 4];
          v61 = v57 & 0xF;
          v57 >>= 56;
          v100[7] = `JsonInternal::HexDigit'::`2'::digits[v61];
          v100[9] = `JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)(unsigned __int8)v60 >> 4];
          v100[10] = `JsonInternal::HexDigit'::`2'::digits[v60 & 0xF];
          v100[11] = `JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)v97.m128i_u8[4] >> 4];
          v100[12] = `JsonInternal::HexDigit'::`2'::digits[v97.m128i_i8[4] & 0xF];
          v100[14] = `JsonInternal::HexDigit'::`2'::digits[v57 >> 4];
          v100[15] = `JsonInternal::HexDigit'::`2'::digits[v57 & 0xF];
          v100[16] = `JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)v97.m128i_u8[6] >> 4];
          v100[17] = `JsonInternal::HexDigit'::`2'::digits[v97.m128i_i8[6] & 0xF];
          v100[23] = 45;
          v100[36] = 0;
          v100[19] = `JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)v59.m128i_u8[0] >> 4];
          v100[20] = `JsonInternal::HexDigit'::`2'::digits[v59.m128i_i8[0] & 0xF];
          v100[21] = `JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)v97.m128i_u8[9] >> 4];
          v100[22] = `JsonInternal::HexDigit'::`2'::digits[v97.m128i_i8[9] & 0xF];
          v100[24] = `JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)v59.m128i_u8[2] >> 4];
          v100[25] = `JsonInternal::HexDigit'::`2'::digits[v59.m128i_i8[2] & 0xF];
          v100[26] = `JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)v97.m128i_u8[11] >> 4];
          v100[27] = `JsonInternal::HexDigit'::`2'::digits[v97.m128i_i8[11] & 0xF];
          v100[28] = `JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)v59.m128i_u8[4] >> 4];
          v100[29] = `JsonInternal::HexDigit'::`2'::digits[v59.m128i_i8[4] & 0xF];
          v100[30] = `JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)v97.m128i_u8[13] >> 4];
          v100[31] = `JsonInternal::HexDigit'::`2'::digits[v97.m128i_i8[13] & 0xF];
          v100[32] = `JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)v59.m128i_u8[6] >> 4];
          v62 = *((_DWORD *)v4 + 3);
          v100[33] = `JsonInternal::HexDigit'::`2'::digits[v59.m128i_i8[6] & 0xF];
          v100[34] = `JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)v97.m128i_u8[15] >> 4];
          v100[35] = `JsonInternal::HexDigit'::`2'::digits[v97.m128i_i8[15] & 0xF];
          if ( *((_DWORD *)v4 + 2) == v62 )
            JsonInternal::PodVector<char>::Grow(v4, (unsigned int)(v62 + 1));
          v63 = *((unsigned int *)v4 + 2);
          v64 = v100;
          v65 = *(_QWORD *)v4;
          Unchecked = 36LL;
          *(_BYTE *)(v63 + v65) = 34;
          ++*((_DWORD *)v4 + 2);
          do
          {
            v66 = *((_DWORD *)v4 + 3);
            if ( *((_DWORD *)v4 + 2) == v66 )
              JsonInternal::PodVector<char>::Grow(v4, (unsigned int)(v66 + 1));
            v67 = *v64++;
            *(_BYTE *)((unsigned int)(*((_DWORD *)v4 + 2))++ + *(_QWORD *)v4) = v67;
            --Unchecked;
          }
          while ( Unchecked );
          v68 = *((_DWORD *)v4 + 3);
          if ( *((_DWORD *)v4 + 2) == v68 )
            JsonInternal::PodVector<char>::Grow(v4, (unsigned int)(v68 + 1));
          *(_BYTE *)((unsigned int)(*((_DWORD *)v4 + 2))++ + *(_QWORD *)v4) = 34;
          break;
        case 0xFC:
          v83 = "null";
          Unchecked = 4LL;
          do
          {
            v84 = *((_DWORD *)v4 + 3);
            if ( *((_DWORD *)v4 + 2) == v84 )
              JsonInternal::PodVector<char>::Grow(v4, (unsigned int)(v84 + 1));
            v85 = *v83++;
            *(_BYTE *)((unsigned int)(*((_DWORD *)v4 + 2))++ + *(_QWORD *)v4) = v85;
            --Unchecked;
          }
          while ( Unchecked );
          break;
        case 0xFE:
          JsonRenderer::RenderStructure(v7, (const struct JsonConstIterator *)&v91, 0);
          break;
        case 0xFF:
          JsonRenderer::RenderStructure(v7, (const struct JsonConstIterator *)&v91, 1);
          break;
        default:
          (**(void (__fastcall ***)(JsonRenderer *, char *, __int64 **, IMAGE_DOS_HEADER *))v7)(
            v7,
            v4,
            &v91,
            &_ImageBase);
          break;
      }
      v22 = (unsigned int *)(*v91 + 4LL * v92);
      do
      {
        v23 = *v22;
        v22 = (unsigned int *)(*v91 + 4 * v23);
      }
      while ( *((_BYTE *)v22 + 7) == 0xFD );
      v92 = v23;
      if ( (_DWORD)v23 == (_DWORD)v90 )
        break;
      v24 = *((_DWORD *)v4 + 3);
      if ( *((_DWORD *)v4 + 2) == v24 )
        JsonInternal::PodVector<char>::Grow(v4, (unsigned int)(v24 + 1));
      *(_BYTE *)((unsigned int)(*((_DWORD *)v4 + 2))++ + *(_QWORD *)v4) = 44;
    }
    *((_DWORD *)v7 + 11) -= *((_DWORD *)v7 + 10);
    if ( *((_BYTE *)v7 + 48) )
      JsonRenderer::RenderNewline(v7);
    v3 = v87;
  }
  v25 = *((_DWORD *)v4 + 3);
  v26 = v3 + 93;
  if ( *((_DWORD *)v4 + 2) == v25 )
    JsonInternal::PodVector<char>::Grow(v4, (unsigned int)(v25 + 1));
  *(_BYTE *)((unsigned int)(*((_DWORD *)v4 + 2))++ + *(_QWORD *)v4) = v26;
}
