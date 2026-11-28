/*
 * XREFs of TcpSegmentTcbSend @ 0x1C003EA70
 * Callers:
 *     TcpBeginTcbSend @ 0x1C003CFC0 (TcpBeginTcbSend.c)
 * Callees:
 *     TcpLocateTcbSend @ 0x1C0006CB8 (TcpLocateTcbSend.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     TcpUnsegmentTcbSend @ 0x1C011C3A0 (TcpUnsegmentTcbSend.c)
 */

__int64 __fastcall TcpSegmentTcbSend(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        __int16 a7,
        __int16 a8,
        char a9,
        ULONG BufferSize,
        unsigned int a11,
        unsigned __int8 *a12)
{
  unsigned int v12; // edx
  unsigned int v14; // r15d
  char v15; // r8
  int v17; // ecx
  PMDL *v18; // r10
  int v19; // ecx
  _DWORD *v20; // rbp
  char v21; // r13
  __int64 v22; // rcx
  char *v23; // rax
  char *v24; // rsi
  int v25; // eax
  __int16 v26; // dx
  unsigned int v27; // eax
  PMDL *v28; // r12
  __int64 v29; // rcx
  PMDL *v30; // r10
  _QWORD *v31; // rdx
  unsigned __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // rcx
  __int64 v35; // rdx
  ULONG v36; // r14d
  void *v37; // r12
  struct _MDL *Mdl; // rax
  __int64 v39; // r8
  unsigned __int64 v40; // rdx
  unsigned __int64 v41; // rax
  __int64 *v42; // rax
  __int64 v43; // rcx
  __int16 v44; // ax
  char v46; // al
  char v47; // r8
  char v48; // dl
  char v49; // r12
  unsigned int v50; // r10d
  char *v51; // r14
  __int16 v52; // ax
  unsigned int v53; // ecx
  unsigned __int8 *v54; // r12
  int v55; // ecx
  int v56; // edx
  int v57; // ecx
  unsigned int v58; // r10d
  int v59; // edx
  _BYTE *v60; // rax
  unsigned int v61; // r8d
  PMDL v62; // rax
  ULONG v63; // eax
  struct _MDL **v64; // [rsp+30h] [rbp-A8h]
  _QWORD v65[5]; // [rsp+38h] [rbp-A0h] BYREF
  _DWORD v66[14]; // [rsp+60h] [rbp-78h] BYREF
  unsigned int v67; // [rsp+E0h] [rbp+8h]
  PMDL *i; // [rsp+F0h] [rbp+18h]
  __int64 v70; // [rsp+F0h] [rbp+18h]
  __int64 v71; // [rsp+F8h] [rbp+20h]
  bool v72; // [rsp+108h] [rbp+30h]
  int v73; // [rsp+118h] [rbp+40h]
  unsigned int v74; // [rsp+120h] [rbp+48h]
  char v75; // [rsp+120h] [rbp+48h]

  v71 = a4;
  v12 = *(_DWORD *)a3;
  v14 = a6;
  v15 = 0;
  v67 = v12;
  v17 = *(_DWORD *)(a1 + 588);
  v18 = 0LL;
  if ( (v17 & 0x8000) == 0 )
    goto LABEL_4;
  if ( (v17 & 0x20000) != 0 )
  {
    if ( *(int *)(a1 + 108) >= 4 )
    {
      if ( (int)(v12 + a6 - *(_DWORD *)(a1 + 132)) <= 0 || (*(_BYTE *)(a1 + 120) & 0x20) != 0 )
        goto LABEL_3;
      *(_DWORD *)(a1 + 588) = v17 & 0xFFFDFFFF;
    }
    v15 = 0x80;
  }
LABEL_3:
  v19 = *(_DWORD *)(a1 + 588);
  if ( (v19 & 0x10000) == 0 )
    goto LABEL_4;
  v15 |= 0x40u;
  if ( (*(_BYTE *)(a1 + 575) & 7) != 3 || *(int *)(a1 + 108) < 4 )
    goto LABEL_4;
  v58 = *(_DWORD *)(a1 + 220);
  if ( v58 )
  {
    v59 = *(_DWORD *)(a1 + 528);
    if ( *(_DWORD *)(a1 + 316) - v59 >= v58 )
    {
      v18 = 0LL;
      *(_DWORD *)(a1 + 220) = 0;
      goto LABEL_104;
    }
    *(_DWORD *)(a1 + 220) = v58 + v59 - *(_DWORD *)(a1 + 316);
  }
  v18 = 0LL;
LABEL_104:
  if ( !*(_DWORD *)(a1 + 220) )
    *(_DWORD *)(a1 + 588) = v19 & 0xFFFEFFFF;
LABEL_4:
  v20 = (_DWORD *)a5;
  v21 = v15 | BufferSize;
  v22 = *(_QWORD *)(a5 + 8);
  if ( (*(_BYTE *)(v22 + 10) & 5) != 0 )
  {
    v23 = *(char **)(v22 + 24);
  }
  else
  {
    v23 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v22, 0, MmCached, 0LL, 0, 0x40000000u);
    a4 = v71;
    v18 = 0LL;
  }
  v24 = &v23[*(unsigned int *)(a5 + 16)];
  *(_WORD *)v24 = *(_WORD *)(a1 + 112);
  *((_WORD *)v24 + 1) = *(_WORD *)(a1 + 114);
  *((_DWORD *)v24 + 1) = _byteswap_ulong(*(_DWORD *)a3);
  *((_DWORD *)v24 + 2) = _byteswap_ulong(*(_DWORD *)(a1 + 316));
  v24[13] = v21 & 0xFC;
  *((_WORD *)v24 + 7) = __ROR2__(a7, 8);
  v24[12] = 4 * (a9 & 0xFC);
  *((_WORD *)v24 + 8) = a8;
  v25 = *(_DWORD *)(a1 + 588);
  if ( (v25 & 0x8000) == 0 || (v26 = *(_WORD *)(a1 + 120), (v25 & 0x100000) != 0 || (v26 & 0x20) != 0) )
  {
    *(_DWORD *)(a5 + 92) &= 0xFFFFFFFC;
    v55 = *(_DWORD *)(a5 + 92);
LABEL_77:
    if ( (*(_DWORD *)(a1 + 588) & 0x8000) != 0 )
      v27 = v55 ^ ((unsigned __int8)v55 ^ 0x20) & 0x20;
    else
      v27 = v55 ^ v55 & 0x20;
    goto LABEL_11;
  }
  if ( (v26 & 1) == 0 && (int)(a6 + *(_DWORD *)a3 - *(_DWORD *)(a1 + 132)) <= 0 )
  {
    *(_DWORD *)(a5 + 92) &= 0xFFFFFFFC;
    v55 = *(_DWORD *)(a5 + 92);
    if ( !a6 )
    {
      *(_DWORD *)(a5 + 92) = v55 & 0xFFFFFFDF;
      goto LABEL_12;
    }
    goto LABEL_77;
  }
  v27 = *(_DWORD *)(a5 + 92) & 0xFFFFFFDC | 2;
LABEL_11:
  *(_DWORD *)(a5 + 92) = v27;
LABEL_12:
  if ( (v21 & 2) != 0 )
  {
    if ( *(_DWORD *)a3 == *(_DWORD *)(a1 + 124) )
    {
      ++*(_DWORD *)a3;
      v24[13] |= 2u;
      v46 = *(_BYTE *)(a1 + 576);
      v47 = *(_BYTE *)(a1 + 585);
      LOBYTE(BufferSize) = v47;
      v48 = (v46 & 0x10) != 0;
      v75 = v48;
      v49 = (v46 & 4) != 0;
      v70 = *(_QWORD *)(a1 + 16);
      v72 = (v46 & 0x20) != 0;
      v50 = *(_DWORD *)(a1 + 512);
      v73 = v50;
      v51 = v24 + 20;
      if ( (*(_BYTE *)(a1 + 578) & 4) != 0 )
      {
        memset(&v65[1], 0, 0x20uLL);
        memset(v66, 0, 0x28uLL);
        v65[0] = *(_QWORD *)(v70 + 40);
        v65[3] = *(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL);
        if ( (*(int (__fastcall **)(_QWORD *, _DWORD *))(*(_QWORD *)(v70 + 48) + 200LL))(v65, v66) < 0 )
        {
          v52 = 556;
          if ( *(_WORD *)(v70 + 24) == 23 )
            v52 = 1240;
        }
        else
        {
          v52 = v66[0];
        }
        a4 = v71;
        v48 = v75;
        v47 = BufferSize;
        v50 = v73;
        *((_WORD *)v24 + 11) = __ROR2__(v52 - 20, 8);
        *(_WORD *)v51 = 1026;
        v51 = v24 + 24;
      }
      if ( v72 )
      {
        *(_WORD *)v51 = 769;
        v51[2] = 3;
        v51[3] = v47;
        v51 += 4;
      }
      if ( v49 != v48 )
      {
        *(_WORD *)v51 = 257;
        v51 += 2;
      }
      if ( v49 )
      {
        *(_WORD *)v51 = 516;
        v51 += 2;
      }
      v53 = a11;
      if ( v48 )
      {
        *(_WORD *)v51 = 2568;
        *(_DWORD *)(v51 + 2) = _byteswap_ulong(v53);
        *(_DWORD *)(v51 + 6) = _byteswap_ulong(v50);
        v51 += 10;
      }
      v54 = a12;
      if ( a12 )
      {
        v60 = v51 + 1;
        *v51 = 34;
        v51[1] = 2;
        v51 += 2;
        if ( *v54 )
        {
          *v60 += *v54;
          memmove(v51, v54 + 1, *v54);
          a4 = v71;
          v51 += *v54;
          v53 = a11;
        }
      }
      if ( ((unsigned __int8)v51 & 1) != 0 )
        *v51++ = 1;
      if ( ((unsigned __int8)v51 & 2) != 0 )
        *(_WORD *)v51 = 257;
      v18 = 0LL;
      if ( (*(_BYTE *)(a1 + 576) & 0x10) != 0 )
        *(_DWORD *)(a1 + 524) = v53;
    }
    v21 &= ~2u;
  }
  else if ( a9 != 20 && (*(_BYTE *)(a1 + 576) & 0x10) != 0 )
  {
    v61 = *(_DWORD *)(a1 + 520) + a11;
    *((_DWORD *)v24 + 5) = 168296705;
    if ( (int)(v61 - *(_DWORD *)(a1 + 524)) >= 0 )
      *(_DWORD *)(a1 + 524) = v61;
    else
      v61 = *(_DWORD *)(a1 + 524);
    *((_DWORD *)v24 + 6) = _byteswap_ulong(v61);
    *((_DWORD *)v24 + 7) = _byteswap_ulong(*(_DWORD *)(a1 + 512));
  }
  if ( (*(_DWORD *)(a1 + 116) & 0x1000) != 0 && *(_DWORD *)(a1 + 136) - *(_DWORD *)a3 > 0 )
  {
    v24[13] |= 0x20u;
    if ( (unsigned int)(*(_DWORD *)(a1 + 136) - *(_DWORD *)a3) > 0xFFFF )
      *((_WORD *)v24 + 9) = -1;
    else
      *((_WORD *)v24 + 9) = __ROR2__(*(_WORD *)(a1 + 136) - *(_WORD *)a3, 8);
  }
  else
  {
    *((_WORD *)v24 + 9) = 0;
  }
  if ( !v14 )
  {
    if ( (v21 & 1) != 0 && !*(_QWORD *)(a3 + 8) )
    {
      v56 = *(_DWORD *)(a1 + 148);
      if ( !v56 )
        v56 = (*(_DWORD *)(a1 + 116) >> 21) & 1;
      if ( *(_DWORD *)a3 - *(_DWORD *)(a1 + 124) - v56 < 0 )
      {
        v24[13] |= 1u;
        ++*(_DWORD *)a3;
        *(_WORD *)(a1 + 120) |= 4u;
      }
    }
    return 0LL;
  }
  *(_QWORD *)a4 = 0LL;
  *(_DWORD *)(a4 + 8) = 0;
  v28 = *(PMDL **)(a5 + 32);
  v64 = v28;
  v74 = v14;
  for ( i = 0LL; ; v18 = i )
  {
    if ( (unsigned __int64)v14 >= *(_QWORD *)(a3 + 16) && !*(_DWORD *)(a3 + 32) )
    {
      v29 = *(_QWORD *)(a3 + 8);
      if ( !*(_QWORD *)(v29 + 80) && (!*(_QWORD *)a4 || v28 == v18) )
      {
        v30 = *(PMDL **)(a3 + 24);
        i = v30;
        v31 = *v30;
        if ( *v30 )
        {
          do
          {
            i = (PMDL *)v31;
            v31 = (_QWORD *)*v31;
          }
          while ( v31 );
          v20 = (_DWORD *)a5;
          v30 = i;
        }
        *(_QWORD *)(v29 + 80) = v30;
      }
    }
    v32 = *(_QWORD *)(a3 + 16);
    if ( v32 < v14 )
      v33 = *(_QWORD *)(a3 + 16);
    else
      LODWORD(v33) = v14;
    v34 = *(_QWORD *)(a3 + 24);
    v35 = *(unsigned int *)(a3 + 32);
    v36 = *(_DWORD *)(v34 + 40) - v35;
    if ( (unsigned int)v33 < v36 )
    {
      if ( v32 < v14 )
        v36 = *(_QWORD *)(a3 + 16);
      else
        v36 = v14;
    }
    v37 = (void *)(v35 + *(_QWORD *)(v34 + 32) + *(unsigned int *)(v34 + 44));
    Mdl = IoAllocateMdl(v37, v36, 0, 0, 0LL);
    *v64 = Mdl;
    if ( !Mdl )
    {
      NetioExtendNetBuffer(v20, v74 - v14);
      TcpUnsegmentTcbSend(v20);
      *(_DWORD *)a3 = v67;
      TcpLocateTcbSend(a1, 0LL, a3);
      return 3221225495LL;
    }
    IoBuildPartialMdl(*(PMDL *)(a3 + 24), Mdl, v37, v36);
    v39 = *(_QWORD *)(a3 + 24);
    v40 = *(_QWORD *)(a3 + 16);
    v28 = (PMDL *)*v64;
    v41 = (unsigned int)(*(_DWORD *)(v39 + 40) - *(_DWORD *)(a3 + 32));
    v64 = (struct _MDL **)*v64;
    if ( v40 < v41 )
      v41 = *(_QWORD *)(a3 + 16);
    if ( v36 < v41 )
    {
      *(_DWORD *)a3 += v36;
      *(_QWORD *)(a3 + 16) -= v36;
      *(_DWORD *)(a3 + 32) += v36;
      goto LABEL_35;
    }
    *(_QWORD *)(a3 + 24) = *(_QWORD *)v39;
    if ( v36 != v40 )
    {
      *(_DWORD *)a3 += v36;
      *(_DWORD *)(a3 + 32) = 0;
      *(_QWORD *)(a3 + 16) = v40 - v36;
      goto LABEL_43;
    }
    v24[13] |= 8u;
    v42 = *(__int64 **)(a3 + 8);
    v43 = *v42;
    *(_QWORD *)(a3 + 8) = *v42;
    if ( !v43 )
      break;
    *(_DWORD *)a3 += v36;
    *(_QWORD *)(a3 + 16) = *(_QWORD *)(v43 + 24);
    *(_QWORD *)(a3 + 24) = *(_QWORD *)(v43 + 8);
    *(_DWORD *)(a3 + 32) = *(_DWORD *)(v43 + 16);
    _InterlockedIncrement((volatile signed __int32 *)(v43 + 60));
    ++*(_DWORD *)(a2 + 8);
LABEL_43:
    v14 -= v36;
    if ( !v14 )
      goto LABEL_35;
    a4 = v71;
  }
  if ( (v21 & 1) != 0 )
  {
    v57 = *(_DWORD *)(a1 + 148);
    if ( !v57 )
      v57 = (*(_DWORD *)(a1 + 116) >> 21) & 1;
    if ( *(_DWORD *)a3 - *(_DWORD *)(a1 + 124) - v57 < 0 )
    {
      v24[13] |= 1u;
      *(_DWORD *)a3 += v36 + 1;
      *(_WORD *)(a1 + 120) |= 4u;
    }
    else
    {
      *(_DWORD *)a3 += v36;
    }
  }
  else
  {
    *(_DWORD *)a3 += v36;
  }
LABEL_35:
  *v28 = 0LL;
  NetioExtendNetBuffer(v20, v74);
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 24) + 41LL) & 2) != 0 )
  {
    BufferSize = 64;
    v62 = NetioAllocateMdl(&BufferSize);
    *v28 = v62;
    if ( v62 )
    {
      v62->Next = 0LL;
      NetioExtendNetBuffer(v20, BufferSize);
      v63 = BufferSize;
      v20[6] -= BufferSize;
      v20[22] += v63;
      v20[23] |= 4u;
    }
  }
  if ( v14 )
  {
    v44 = *(_WORD *)(a1 + 560);
    if ( v44 )
    {
      if ( (v44 & 1) != 0 )
        ++*(_QWORD *)(**(_QWORD **)(a1 + 664) + 8LL);
    }
  }
  return 0LL;
}
