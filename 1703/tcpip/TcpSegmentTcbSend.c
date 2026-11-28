/*
 * XREFs of TcpSegmentTcbSend @ 0x1C002BAD0
 * Callers:
 *     TcpBeginTcbSend @ 0x1C002A7B0 (TcpBeginTcbSend.c)
 * Callees:
 *     TcpLocateTcbSend @ 0x1C00B0700 (TcpLocateTcbSend.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     TcpUnsegmentTcbSend @ 0x1C011AB64 (TcpUnsegmentTcbSend.c)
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
  unsigned int v12; // eax
  unsigned int v14; // r15d
  char v15; // r8
  int v17; // ecx
  char v18; // r12
  int v19; // ecx
  _DWORD *v20; // r14
  char v21; // r13
  __int64 v22; // rcx
  char *v23; // rax
  char *v24; // rsi
  int v25; // eax
  __int16 v26; // dx
  PMDL *v27; // rdx
  PMDL *v28; // r12
  __int64 v29; // rcx
  _QWORD **v30; // rdx
  _QWORD *v31; // r8
  unsigned __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // rcx
  __int64 v35; // rdx
  ULONG v36; // ebp
  void *v37; // r12
  struct _MDL *Mdl; // rax
  __int64 v39; // r8
  unsigned __int64 v40; // rdx
  unsigned __int64 v41; // rax
  __int64 *v42; // rax
  __int64 v43; // rcx
  __int16 v44; // ax
  char v46; // al
  unsigned int v47; // r10d
  char v48; // dl
  char v49; // r8
  bool v50; // cl
  char *v51; // rbp
  int v52; // eax
  bool v53; // zf
  __int16 v54; // ax
  unsigned int v55; // ecx
  unsigned __int8 *v56; // r12
  int v57; // ecx
  int v58; // eax
  int v59; // edx
  _BYTE *v60; // rax
  unsigned int v61; // r8d
  int v62; // ecx
  unsigned int v63; // r10d
  int v64; // edx
  PMDL v65; // rax
  ULONG v66; // eax
  struct _MDL **v67; // [rsp+30h] [rbp-A8h]
  _QWORD v68[5]; // [rsp+38h] [rbp-A0h] BYREF
  _DWORD v69[30]; // [rsp+60h] [rbp-78h] BYREF
  unsigned int v70; // [rsp+E0h] [rbp+8h]
  _QWORD **v72; // [rsp+F0h] [rbp+18h]
  __int64 v73; // [rsp+F0h] [rbp+18h]
  __int64 v74; // [rsp+F8h] [rbp+20h]
  bool v75; // [rsp+108h] [rbp+30h]
  int v76; // [rsp+118h] [rbp+40h]
  unsigned int v77; // [rsp+120h] [rbp+48h]
  char v78; // [rsp+120h] [rbp+48h]

  v74 = a4;
  v12 = *(_DWORD *)a3;
  v14 = a6;
  v15 = 0;
  v70 = v12;
  v17 = *(_DWORD *)(a1 + 612);
  v18 = 0;
  if ( (v17 & 0x4000) != 0 )
  {
    if ( (v17 & 0x10000) == 0 )
      goto LABEL_3;
    if ( *(int *)(a1 + 108) >= 4 )
    {
      if ( (int)(a6 + v12 - *(_DWORD *)(a1 + 132)) <= 0 || (*(_BYTE *)(a1 + 120) & 0x20) != 0 )
      {
LABEL_3:
        v19 = *(_DWORD *)(a1 + 612);
        if ( (v19 & 0x8000) != 0 )
        {
          v15 |= 0x40u;
          if ( (*(_BYTE *)(a1 + 600) & 7) == 3 && *(int *)(a1 + 108) >= 4 )
          {
            v63 = *(_DWORD *)(a1 + 220);
            if ( v63 )
            {
              v64 = *(_DWORD *)(a1 + 552);
              if ( *(_DWORD *)(a1 + 344) - v64 < v63 )
                *(_DWORD *)(a1 + 220) = v63 + v64 - *(_DWORD *)(a1 + 344);
              else
                *(_DWORD *)(a1 + 220) = 0;
            }
            if ( !*(_DWORD *)(a1 + 220) )
              *(_DWORD *)(a1 + 612) = v19 & 0xFFFF7FFF;
          }
        }
        goto LABEL_4;
      }
      *(_DWORD *)(a1 + 612) = v17 & 0xFFFEFFFF;
    }
    v15 = 0x80;
    goto LABEL_3;
  }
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
    a4 = v74;
  }
  v24 = &v23[*(unsigned int *)(a5 + 16)];
  *(_WORD *)v24 = *(_WORD *)(a1 + 112);
  *((_WORD *)v24 + 1) = *(_WORD *)(a1 + 114);
  *((_DWORD *)v24 + 1) = _byteswap_ulong(*(_DWORD *)a3);
  *((_DWORD *)v24 + 2) = _byteswap_ulong(*(_DWORD *)(a1 + 344));
  v24[13] = v21 & 0xFC;
  *((_WORD *)v24 + 7) = __ROR2__(a7, 8);
  v24[12] = 4 * (a9 & 0xFC);
  *((_WORD *)v24 + 8) = a8;
  v25 = *(_DWORD *)(a1 + 612);
  if ( (v25 & 0x4000) != 0 && (v26 = *(_WORD *)(a1 + 120), (v26 & 0x20) == 0 && (v25 & 0x40000) == 0) )
  {
    if ( (v26 & 1) != 0 || (int)(a6 + *(_DWORD *)a3 - *(_DWORD *)(a1 + 132)) > 0 )
    {
      *(_DWORD *)(a5 + 92) = *(_DWORD *)(a5 + 92) & 0xFFFFFFDC | 2;
    }
    else
    {
      *(_DWORD *)(a5 + 92) &= 0xFFFFFFFC;
      v57 = *(_DWORD *)(a5 + 92);
      if ( a6 )
      {
        if ( (*(_DWORD *)(a1 + 612) & 0x4000) != 0 )
          v58 = 32;
        else
          v58 = 0;
        *(_DWORD *)(a5 + 92) = v58 | v57 & 0xFFFFFFDF;
      }
      else
      {
        *(_DWORD *)(a5 + 92) = v57 & 0xFFFFFFDF;
      }
    }
  }
  else
  {
    *(_DWORD *)(a5 + 92) &= 0xFFFFFFFC;
    *(_DWORD *)(a5 + 92) ^= (*(_DWORD *)(a5 + 92) ^ (*(_DWORD *)(a1 + 612) >> 9)) & 0x20;
  }
  if ( (v21 & 2) != 0 )
  {
    if ( *(_DWORD *)a3 == *(_DWORD *)(a1 + 124) )
    {
      ++*(_DWORD *)a3;
      v24[13] |= 2u;
      v46 = *(_BYTE *)(a1 + 601);
      v47 = *(_DWORD *)(a1 + 536);
      v76 = v47;
      v48 = (v46 & 0x10) != 0;
      v78 = v48;
      if ( (v46 & 4) != 0 )
        v18 = 1;
      v73 = *(_QWORD *)(a1 + 16);
      v75 = (v46 & 0x20) != 0;
      v49 = *(_BYTE *)(a1 + 609);
      v50 = (*(_BYTE *)(a1 + 603) & 4) != 0;
      LOBYTE(BufferSize) = v49;
      v51 = v24 + 20;
      if ( v50 )
      {
        memset(&v68[1], 0, 0x20uLL);
        memset(v69, 0, 0x28uLL);
        v68[0] = *(_QWORD *)(v73 + 40);
        v68[3] = *(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL);
        if ( (*(int (__fastcall **)(_QWORD *, _DWORD *))(*(_QWORD *)(v73 + 48) + 200LL))(v68, v69) < 0 )
        {
          v52 = 1240;
          if ( *(_WORD *)(v73 + 24) != 23 )
            v52 = 556;
        }
        else
        {
          v52 = v69[0];
        }
        a4 = v74;
        v48 = v78;
        v49 = BufferSize;
        v47 = v76;
        v53 = v52 == 20;
        v54 = v52 - 20;
        if ( !v53 )
        {
          *((_WORD *)v24 + 11) = __ROR2__(v54, 8);
          *(_WORD *)v51 = 1026;
          v51 = v24 + 24;
        }
      }
      if ( v75 )
      {
        *(_WORD *)v51 = 769;
        v51[2] = 3;
        v51[3] = v49;
        v51 += 4;
      }
      if ( v18 != v48 )
      {
        *(_WORD *)v51 = 257;
        v51 += 2;
      }
      if ( v18 )
      {
        *(_WORD *)v51 = 516;
        v51 += 2;
      }
      v55 = a11;
      if ( v48 )
      {
        *(_WORD *)v51 = 2568;
        *(_DWORD *)(v51 + 2) = _byteswap_ulong(v55);
        *(_DWORD *)(v51 + 6) = _byteswap_ulong(v47);
        v51 += 10;
      }
      v56 = a12;
      if ( a12 )
      {
        v60 = v51 + 1;
        *v51 = 34;
        v51[1] = 2;
        v51 += 2;
        if ( *v56 )
        {
          *v60 += *v56;
          memmove(v51, v56 + 1, *v56);
          a4 = v74;
          v51 += *v56;
          v55 = a11;
        }
      }
      if ( ((unsigned __int8)v51 & 1) != 0 )
        *v51++ = 1;
      if ( ((unsigned __int8)v51 & 2) != 0 )
        *(_WORD *)v51 = 257;
      if ( (*(_BYTE *)(a1 + 601) & 0x10) != 0 )
        *(_DWORD *)(a1 + 548) = v55;
    }
    v21 &= ~2u;
  }
  else if ( a9 != 20 && (*(_BYTE *)(a1 + 601) & 0x10) != 0 )
  {
    v61 = *(_DWORD *)(a1 + 544) + a11;
    *((_DWORD *)v24 + 5) = 168296705;
    if ( (int)(v61 - *(_DWORD *)(a1 + 548)) < 0 )
      v61 = *(_DWORD *)(a1 + 548);
    else
      *(_DWORD *)(a1 + 548) = v61;
    *((_DWORD *)v24 + 6) = _byteswap_ulong(v61);
    *((_DWORD *)v24 + 7) = _byteswap_ulong(*(_DWORD *)(a1 + 536));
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
      v59 = *(_DWORD *)(a1 + 148);
      if ( !v59 )
        v59 = (*(_DWORD *)(a1 + 116) >> 21) & 1;
      if ( *(_DWORD *)a3 - *(_DWORD *)(a1 + 124) - v59 < 0 )
      {
        v24[13] |= 1u;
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
  v67 = v28;
  v77 = v14;
  v72 = 0LL;
  while ( 1 )
  {
    if ( (unsigned __int64)v14 >= *(_QWORD *)(a3 + 16) && !*(_DWORD *)(a3 + 32) )
    {
      v29 = *(_QWORD *)(a3 + 8);
      if ( !*(_QWORD *)(v29 + 80) && (!*(_QWORD *)a4 || v28 == v27) )
      {
        v30 = *(_QWORD ***)(a3 + 24);
        v72 = v30;
        v31 = *v30;
        if ( *v30 )
        {
          do
          {
            v72 = (_QWORD **)v31;
            v31 = (_QWORD *)*v31;
          }
          while ( v31 );
          v20 = (_DWORD *)a5;
          v30 = v72;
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
    *v67 = Mdl;
    if ( !Mdl )
    {
      NetioExtendNetBuffer(v20, v77 - v14);
      TcpUnsegmentTcbSend(v20);
      *(_DWORD *)a3 = v70;
      TcpLocateTcbSend(a1, 0LL, a3);
      return 3221225495LL;
    }
    IoBuildPartialMdl(*(PMDL *)(a3 + 24), Mdl, v37, v36);
    v39 = *(_QWORD *)(a3 + 24);
    v40 = *(_QWORD *)(a3 + 16);
    v28 = (PMDL *)*v67;
    v41 = (unsigned int)(*(_DWORD *)(v39 + 40) - *(_DWORD *)(a3 + 32));
    v67 = (struct _MDL **)*v67;
    if ( v40 < v41 )
      v41 = *(_QWORD *)(a3 + 16);
    if ( v36 < v41 )
    {
      *(_DWORD *)a3 += v36;
      *(_QWORD *)(a3 + 16) -= v36;
      *(_DWORD *)(a3 + 32) += v36;
      goto LABEL_34;
    }
    *(_QWORD *)(a3 + 24) = *(_QWORD *)v39;
    if ( v36 != v40 )
    {
      *(_DWORD *)a3 += v36;
      *(_DWORD *)(a3 + 32) = 0;
      *(_QWORD *)(a3 + 16) = v40 - v36;
      goto LABEL_42;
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
LABEL_42:
    v14 -= v36;
    if ( !v14 )
      goto LABEL_34;
    v27 = (PMDL *)v72;
    a4 = v74;
  }
  if ( (v21 & 1) != 0 )
  {
    v62 = *(_DWORD *)(a1 + 148);
    if ( !v62 )
      v62 = (*(_DWORD *)(a1 + 116) >> 21) & 1;
    if ( *(_DWORD *)a3 - *(_DWORD *)(a1 + 124) - v62 >= 0 )
    {
      *(_DWORD *)a3 += v36;
    }
    else
    {
      v24[13] |= 1u;
      *(_DWORD *)a3 += v36 + 1;
      *(_WORD *)(a1 + 120) |= 4u;
    }
  }
  else
  {
    *(_DWORD *)a3 += v36;
  }
LABEL_34:
  *v28 = 0LL;
  NetioExtendNetBuffer(v20, v77);
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 24) + 41LL) & 2) != 0 )
  {
    BufferSize = 64;
    v65 = NetioAllocateMdl(&BufferSize);
    *v28 = v65;
    if ( v65 )
    {
      v65->Next = 0LL;
      NetioExtendNetBuffer(v20, BufferSize);
      v66 = BufferSize;
      v20[6] -= BufferSize;
      v20[22] += v66;
      v20[23] |= 4u;
    }
  }
  if ( v14 )
  {
    v44 = *(_WORD *)(a1 + 584);
    if ( v44 )
    {
      if ( (v44 & 1) != 0 )
        ++***(_QWORD ***)(a1 + 688);
    }
  }
  return 0LL;
}
