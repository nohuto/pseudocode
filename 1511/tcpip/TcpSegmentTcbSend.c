/*
 * XREFs of TcpSegmentTcbSend @ 0x1C004C030
 * Callers:
 *     TcpBeginTcbSend @ 0x1C004AB00 (TcpBeginTcbSend.c)
 * Callees:
 *     TcpLocateTcbSend @ 0x1C00B02FC (TcpLocateTcbSend.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     TcpUnsegmentTcbSend @ 0x1C0117384 (TcpUnsegmentTcbSend.c)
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
        unsigned int a11)
{
  unsigned int v11; // edx
  unsigned int v13; // r15d
  char v14; // r8
  int v16; // ecx
  char v17; // r12
  int v18; // ecx
  _DWORD *v19; // rbp
  char v20; // r13
  __int64 v21; // rcx
  char *v22; // rax
  char *v23; // r14
  int v24; // eax
  __int16 v25; // dx
  unsigned int v26; // eax
  PMDL *v27; // rdx
  PMDL *v28; // r12
  __int64 v29; // rcx
  PMDL *v30; // rdx
  _QWORD *v31; // r8
  unsigned __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // rcx
  __int64 v35; // rdx
  ULONG v36; // edi
  void *v37; // r12
  struct _MDL *Mdl; // rax
  __int64 v39; // r8
  unsigned __int64 v40; // rdx
  unsigned __int64 v41; // rax
  __int64 *v42; // rax
  __int64 v43; // rcx
  __int16 v44; // ax
  char v46; // al
  unsigned int v47; // r9d
  char v48; // dl
  char v49; // r8
  bool v50; // cl
  char *v51; // rdi
  __int16 v52; // ax
  unsigned int v53; // ecx
  __int64 v54; // rdi
  int v55; // ecx
  int v56; // edx
  unsigned int v57; // r8d
  int v58; // ecx
  unsigned int v59; // r10d
  int v60; // edx
  PMDL v61; // rax
  ULONG v62; // eax
  struct _MDL **v63; // [rsp+30h] [rbp-F8h]
  _DWORD v64[10]; // [rsp+38h] [rbp-F0h] BYREF
  _QWORD v65[5]; // [rsp+60h] [rbp-C8h] BYREF
  _QWORD v66[5]; // [rsp+88h] [rbp-A0h] BYREF
  _DWORD v67[30]; // [rsp+B0h] [rbp-78h] BYREF
  unsigned int v68; // [rsp+130h] [rbp+8h]
  PMDL *i; // [rsp+140h] [rbp+18h]
  __int64 v71; // [rsp+140h] [rbp+18h]
  __int64 v72; // [rsp+148h] [rbp+20h]
  bool v73; // [rsp+158h] [rbp+30h]
  int v74; // [rsp+168h] [rbp+40h]
  unsigned int v75; // [rsp+170h] [rbp+48h]
  char v76; // [rsp+170h] [rbp+48h]

  v72 = a4;
  v11 = *(_DWORD *)a3;
  v13 = a6;
  v14 = 0;
  v68 = v11;
  v16 = *(_DWORD *)(a1 + 580);
  v17 = 0;
  if ( (v16 & 0x8000) == 0 )
    goto LABEL_4;
  if ( (v16 & 0x20000) != 0 )
  {
    if ( *(int *)(a1 + 108) >= 4 )
    {
      if ( (int)(v11 + a6 - *(_DWORD *)(a1 + 132)) <= 0 || (*(_BYTE *)(a1 + 120) & 0x20) != 0 )
        goto LABEL_3;
      *(_DWORD *)(a1 + 580) = v16 & 0xFFFDFFFF;
    }
    v14 = 0x80;
  }
LABEL_3:
  v18 = *(_DWORD *)(a1 + 580);
  if ( (v18 & 0x10000) != 0 )
  {
    v14 |= 0x40u;
    if ( (*(_BYTE *)(a1 + 567) & 7) == 3 && *(int *)(a1 + 108) >= 4 )
    {
      v59 = *(_DWORD *)(a1 + 212);
      if ( v59 )
      {
        v60 = *(_DWORD *)(a1 + 520);
        if ( *(_DWORD *)(a1 + 316) - v60 < v59 )
          *(_DWORD *)(a1 + 212) = v59 + v60 - *(_DWORD *)(a1 + 316);
        else
          *(_DWORD *)(a1 + 212) = 0;
      }
      if ( !*(_DWORD *)(a1 + 212) )
        *(_DWORD *)(a1 + 580) = v18 & 0xFFFEFFFF;
    }
  }
LABEL_4:
  v19 = (_DWORD *)a5;
  v20 = v14 | BufferSize;
  v21 = *(_QWORD *)(a5 + 8);
  if ( (*(_BYTE *)(v21 + 10) & 5) != 0 )
  {
    v22 = *(char **)(v21 + 24);
  }
  else
  {
    v22 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v21, 0, MmCached, 0LL, 0, 0x40000000u);
    a4 = v72;
  }
  v23 = &v22[*(unsigned int *)(a5 + 16)];
  *(_WORD *)v23 = *(_WORD *)(a1 + 112);
  *((_WORD *)v23 + 1) = *(_WORD *)(a1 + 114);
  *((_DWORD *)v23 + 1) = _byteswap_ulong(*(_DWORD *)a3);
  *((_DWORD *)v23 + 2) = _byteswap_ulong(*(_DWORD *)(a1 + 316));
  v23[13] = v20 & 0xFC;
  *((_WORD *)v23 + 7) = __ROR2__(a7, 8);
  v23[12] = 4 * (a9 & 0xFC);
  *((_WORD *)v23 + 8) = a8;
  v24 = *(_DWORD *)(a1 + 580);
  if ( (v24 & 0x8000) == 0 || (v25 = *(_WORD *)(a1 + 120), (v24 & 0x100000) != 0 || (v25 & 0x20) != 0) )
  {
    *(_DWORD *)(a5 + 92) &= 0xFFFFFFFC;
    v55 = *(_DWORD *)(a5 + 92);
LABEL_70:
    if ( (*(_DWORD *)(a1 + 580) & 0x8000) != 0 )
      v26 = v55 ^ ((unsigned __int8)v55 ^ 0x20) & 0x20;
    else
      v26 = v55 ^ v55 & 0x20;
    goto LABEL_11;
  }
  if ( (v25 & 1) == 0 && (int)(a6 + *(_DWORD *)a3 - *(_DWORD *)(a1 + 132)) <= 0 )
  {
    *(_DWORD *)(a5 + 92) &= 0xFFFFFFFC;
    v55 = *(_DWORD *)(a5 + 92);
    if ( !a6 )
    {
      *(_DWORD *)(a5 + 92) = v55 & 0xFFFFFFDF;
      goto LABEL_12;
    }
    goto LABEL_70;
  }
  v26 = *(_DWORD *)(a5 + 92) & 0xFFFFFFDC | 2;
LABEL_11:
  *(_DWORD *)(a5 + 92) = v26;
LABEL_12:
  if ( (v20 & 2) != 0 )
  {
    if ( *(_DWORD *)a3 == *(_DWORD *)(a1 + 124) )
    {
      ++*(_DWORD *)a3;
      v23[13] |= 2u;
      v46 = *(_BYTE *)(a1 + 568);
      v47 = *(_DWORD *)(a1 + 504);
      v74 = v47;
      v48 = (v46 & 0x10) != 0;
      v76 = v48;
      if ( (v46 & 4) != 0 )
        v17 = 1;
      v71 = *(_QWORD *)(a1 + 16);
      v73 = (v46 & 0x20) != 0;
      v49 = *(_BYTE *)(a1 + 577);
      v50 = (*(_BYTE *)(a1 + 570) & 4) != 0;
      LOBYTE(BufferSize) = v49;
      v51 = v23 + 20;
      if ( v50 )
      {
        memset(&v66[1], 0, 0x20uLL);
        memset(v64, 0, sizeof(v64));
        v66[0] = *(_QWORD *)(v71 + 40);
        v66[3] = *(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL);
        if ( (*(int (__fastcall **)(_QWORD *, _DWORD *))(*(_QWORD *)(v71 + 48) + 200LL))(v66, v64) < 0 )
        {
          v52 = 556;
          if ( *(_WORD *)(v71 + 24) == 23 )
            v52 = 1240;
        }
        else
        {
          v52 = v64[0];
        }
        v48 = v76;
        v49 = BufferSize;
        v47 = v74;
        *((_WORD *)v23 + 11) = __ROR2__(v52 - 20, 8);
        *(_WORD *)v51 = 1026;
        v51 = v23 + 24;
      }
      if ( v73 )
      {
        *(_WORD *)v51 = 769;
        v51[2] = 3;
        v51[3] = v49;
        v51 += 4;
      }
      if ( v17 != v48 )
      {
        *(_WORD *)v51 = 257;
        v51 += 2;
      }
      if ( v17 )
      {
        *(_WORD *)v51 = 516;
        v51 += 2;
      }
      v53 = a11;
      if ( v48 )
      {
        *(_WORD *)v51 = 2568;
        *(_DWORD *)(v51 + 2) = _byteswap_ulong(v53);
        *(_DWORD *)(v51 + 6) = _byteswap_ulong(v47);
      }
      if ( (*(_BYTE *)(a1 + 568) & 0x10) != 0 )
        *(_DWORD *)(a1 + 516) = v53;
      v54 = *(_QWORD *)(a1 + 16);
      memset(&v65[1], 0, 0x20uLL);
      memset(v67, 0, 40);
      v65[0] = *(_QWORD *)(v54 + 40);
      v65[3] = *(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL);
      (*(void (__fastcall **)(_QWORD *, _DWORD *))(*(_QWORD *)(v54 + 48) + 200LL))(v65, v67);
      a4 = v72;
    }
    v20 &= ~2u;
  }
  else if ( a9 != 20 && (*(_BYTE *)(a1 + 568) & 0x10) != 0 )
  {
    v57 = *(_DWORD *)(a1 + 512) + a11;
    *((_DWORD *)v23 + 5) = 168296705;
    if ( (int)(v57 - *(_DWORD *)(a1 + 516)) < 0 )
      v57 = *(_DWORD *)(a1 + 516);
    else
      *(_DWORD *)(a1 + 516) = v57;
    *((_DWORD *)v23 + 6) = _byteswap_ulong(v57);
    *((_DWORD *)v23 + 7) = _byteswap_ulong(*(_DWORD *)(a1 + 504));
  }
  if ( (*(_DWORD *)(a1 + 116) & 0x1000) != 0 && *(_DWORD *)(a1 + 136) - *(_DWORD *)a3 > 0 )
  {
    v23[13] |= 0x20u;
    if ( (unsigned int)(*(_DWORD *)(a1 + 136) - *(_DWORD *)a3) > 0xFFFF )
      *((_WORD *)v23 + 9) = -1;
    else
      *((_WORD *)v23 + 9) = __ROR2__(*(_WORD *)(a1 + 136) - *(_WORD *)a3, 8);
  }
  else
  {
    *((_WORD *)v23 + 9) = 0;
  }
  if ( !v13 )
  {
    if ( (v20 & 1) != 0 && !*(_QWORD *)(a3 + 8) )
    {
      v56 = *(_DWORD *)(a1 + 152);
      if ( !v56 )
        v56 = (*(_DWORD *)(a1 + 116) >> 21) & 1;
      if ( *(_DWORD *)a3 - *(_DWORD *)(a1 + 124) - v56 < 0 )
      {
        v23[13] |= 1u;
        ++*(_DWORD *)a3;
        *(_WORD *)(a1 + 120) |= 4u;
      }
    }
    return 0LL;
  }
  v27 = 0LL;
  *(_QWORD *)a4 = 0LL;
  *(_DWORD *)(a4 + 8) = 0;
  v28 = *(PMDL **)(a5 + 32);
  v63 = v28;
  v75 = v13;
  for ( i = 0LL; ; v27 = i )
  {
    if ( (unsigned __int64)v13 >= *(_QWORD *)(a3 + 16) && !*(_DWORD *)(a3 + 32) )
    {
      v29 = *(_QWORD *)(a3 + 8);
      if ( !*(_QWORD *)(v29 + 80) && (!*(_QWORD *)a4 || v28 == v27) )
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
          v19 = (_DWORD *)a5;
          v30 = i;
        }
        *(_QWORD *)(v29 + 80) = v30;
      }
    }
    v32 = *(_QWORD *)(a3 + 16);
    if ( v32 < v13 )
      v33 = *(_QWORD *)(a3 + 16);
    else
      LODWORD(v33) = v13;
    v34 = *(_QWORD *)(a3 + 24);
    v35 = *(unsigned int *)(a3 + 32);
    v36 = *(_DWORD *)(v34 + 40) - v35;
    if ( (unsigned int)v33 < v36 )
    {
      if ( v32 < v13 )
        v36 = *(_QWORD *)(a3 + 16);
      else
        v36 = v13;
    }
    v37 = (void *)(v35 + *(_QWORD *)(v34 + 32) + *(unsigned int *)(v34 + 44));
    Mdl = IoAllocateMdl(v37, v36, 0, 0, 0LL);
    *v63 = Mdl;
    if ( !Mdl )
    {
      NetioExtendNetBuffer(v19, v75 - v13);
      TcpUnsegmentTcbSend(v19);
      *(_DWORD *)a3 = v68;
      TcpLocateTcbSend(a1, 0LL, a3);
      return 3221225495LL;
    }
    IoBuildPartialMdl(*(PMDL *)(a3 + 24), Mdl, v37, v36);
    v39 = *(_QWORD *)(a3 + 24);
    v40 = *(_QWORD *)(a3 + 16);
    v28 = (PMDL *)*v63;
    v41 = (unsigned int)(*(_DWORD *)(v39 + 40) - *(_DWORD *)(a3 + 32));
    v63 = (struct _MDL **)*v63;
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
      *(_QWORD *)(a3 + 16) = v40 - v36;
      *(_DWORD *)(a3 + 32) = 0;
      goto LABEL_43;
    }
    v23[13] |= 8u;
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
    v13 -= v36;
    if ( !v13 )
      goto LABEL_35;
    a4 = v72;
  }
  if ( (v20 & 1) != 0 )
  {
    v58 = *(_DWORD *)(a1 + 152);
    if ( !v58 )
      v58 = (*(_DWORD *)(a1 + 116) >> 21) & 1;
    if ( *(_DWORD *)a3 - *(_DWORD *)(a1 + 124) - v58 >= 0 )
    {
      *(_DWORD *)a3 += v36;
    }
    else
    {
      v23[13] |= 1u;
      *(_DWORD *)a3 += v36 + 1;
      *(_WORD *)(a1 + 120) |= 4u;
    }
  }
  else
  {
    *(_DWORD *)a3 += v36;
  }
LABEL_35:
  *v28 = 0LL;
  NetioExtendNetBuffer(v19, v75);
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 24) + 41LL) & 2) != 0 )
  {
    BufferSize = 64;
    v61 = NetioAllocateMdl(&BufferSize);
    *v28 = v61;
    if ( v61 )
    {
      v61->Next = 0LL;
      NetioExtendNetBuffer(v19, BufferSize);
      v62 = BufferSize;
      v19[6] -= BufferSize;
      v19[22] += v62;
      v19[23] |= 4u;
    }
  }
  if ( v13 )
  {
    v44 = *(_WORD *)(a1 + 552);
    if ( v44 )
    {
      if ( (v44 & 1) != 0 )
        ++*(_QWORD *)(**(_QWORD **)(a1 + 664) + 8LL);
    }
  }
  return 0LL;
}
