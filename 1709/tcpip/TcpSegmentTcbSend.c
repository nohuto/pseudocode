/*
 * XREFs of TcpSegmentTcbSend @ 0x1C00528B0
 * Callers:
 *     TcpBeginTcbSend @ 0x1C0051570 (TcpBeginTcbSend.c)
 * Callees:
 *     TcpLocateTcbSend @ 0x1C002ECD8 (TcpLocateTcbSend.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     TcpUnsegmentTcbSend @ 0x1C0121D60 (TcpUnsegmentTcbSend.c)
 */

__int64 __fastcall TcpSegmentTcbSend(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int16 a6,
        __int16 a7,
        char a8,
        ULONG BufferSize,
        unsigned int a10,
        unsigned __int8 *a11)
{
  int v12; // ecx
  char v13; // di
  unsigned int v14; // ebp
  int v17; // ecx
  char v18; // di
  __int64 v19; // rcx
  char v20; // r9
  char *v21; // rax
  char *v22; // r12
  int v23; // eax
  __int16 v24; // dx
  struct _MDL **v25; // r14
  unsigned __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // r9
  __int64 v29; // rax
  ULONG v30; // edi
  void *v31; // rsi
  struct _MDL *Mdl; // rax
  __int64 v33; // r9
  int v34; // r10d
  unsigned __int64 v35; // rdx
  unsigned __int64 v36; // r8
  __int64 *v37; // rax
  __int64 v38; // rcx
  __int16 v39; // ax
  int v41; // ecx
  int v42; // eax
  char *v43; // rdi
  char v44; // al
  char v45; // dl
  unsigned int v46; // r8d
  char v47; // r14
  char v48; // si
  int v49; // eax
  bool v50; // zf
  __int16 v51; // ax
  unsigned int v52; // ecx
  unsigned __int8 *v53; // rsi
  int v54; // edx
  int v55; // ecx
  unsigned int v56; // r8d
  unsigned int v57; // r8d
  int v58; // edx
  _BYTE *v59; // rax
  PMDL v60; // rax
  ULONG v61; // eax
  _QWORD v62[5]; // [rsp+30h] [rbp-88h] BYREF
  _DWORD v63[10]; // [rsp+58h] [rbp-60h] BYREF
  unsigned int v64; // [rsp+C0h] [rbp+8h]
  __int64 v66; // [rsp+D0h] [rbp+18h]
  char v67; // [rsp+E0h] [rbp+28h]
  bool v68; // [rsp+F0h] [rbp+38h]
  unsigned int v69; // [rsp+F8h] [rbp+40h]
  int v70; // [rsp+F8h] [rbp+40h]

  v12 = *(_DWORD *)(a1 + 612);
  v13 = 0;
  v14 = a5;
  v64 = *(_DWORD *)a3;
  if ( (v12 & 0x4000) == 0 )
    goto LABEL_4;
  if ( (v12 & 0x10000) != 0 )
  {
    if ( *(int *)(a1 + 108) >= 4 )
    {
      if ( (int)(a5 + *(_DWORD *)a3 - *(_DWORD *)(a1 + 132)) <= 0 || (*(_BYTE *)(a1 + 120) & 0x20) != 0 )
        goto LABEL_3;
      *(_DWORD *)(a1 + 612) = v12 & 0xFFFEFFFF;
    }
    v13 = 0x80;
  }
LABEL_3:
  v17 = *(_DWORD *)(a1 + 612);
  if ( (v17 & 0x8000) != 0 )
  {
    v13 |= 0x40u;
    if ( (*(_BYTE *)(a1 + 600) & 7) == 3 && *(int *)(a1 + 108) >= 4 )
    {
      v57 = *(_DWORD *)(a1 + 220);
      if ( v57 )
      {
        v58 = *(_DWORD *)(a1 + 552);
        if ( *(_DWORD *)(a1 + 344) - v58 < v57 )
          *(_DWORD *)(a1 + 220) = v57 + v58 - *(_DWORD *)(a1 + 344);
        else
          *(_DWORD *)(a1 + 220) = 0;
      }
      if ( !*(_DWORD *)(a1 + 220) )
        *(_DWORD *)(a1 + 612) = v17 & 0xFFFF7FFF;
    }
  }
LABEL_4:
  v18 = BufferSize | v13;
  v19 = *(_QWORD *)(a4 + 8);
  v20 = v18;
  v67 = v18;
  if ( (*(_BYTE *)(v19 + 10) & 5) != 0 )
  {
    v21 = *(char **)(v19 + 24);
  }
  else
  {
    v21 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v19, 0, MmCached, 0LL, 0, 0x40000000u);
    v20 = v18;
  }
  v22 = &v21[*(unsigned int *)(a4 + 16)];
  *(_WORD *)v22 = *(_WORD *)(a1 + 112);
  *((_WORD *)v22 + 1) = *(_WORD *)(a1 + 114);
  *((_DWORD *)v22 + 1) = _byteswap_ulong(*(_DWORD *)a3);
  *((_DWORD *)v22 + 2) = _byteswap_ulong(*(_DWORD *)(a1 + 344));
  v22[13] = v18 & 0xFC;
  *((_WORD *)v22 + 7) = __ROR2__(a6, 8);
  v22[12] = 4 * (a8 & 0xFC);
  *((_WORD *)v22 + 8) = a7;
  v23 = *(_DWORD *)(a1 + 612);
  if ( (v23 & 0x4000) != 0 && (v24 = *(_WORD *)(a1 + 120), (v24 & 0x20) == 0 && (v23 & 0x40000) == 0) )
  {
    if ( (v24 & 1) != 0 || (int)(v14 + *(_DWORD *)a3 - *(_DWORD *)(a1 + 132)) > 0 )
    {
      *(_DWORD *)(a4 + 92) = *(_DWORD *)(a4 + 92) & 0xFFFFFFDC | 2;
    }
    else
    {
      *(_DWORD *)(a4 + 92) &= 0xFFFFFFFC;
      v41 = *(_DWORD *)(a4 + 92);
      if ( v14 )
      {
        if ( (*(_DWORD *)(a1 + 612) & 0x4000) != 0 )
          v42 = 32;
        else
          v42 = 0;
        *(_DWORD *)(a4 + 92) = v42 | v41 & 0xFFFFFFDF;
      }
      else
      {
        *(_DWORD *)(a4 + 92) = v41 & 0xFFFFFFDF;
      }
    }
  }
  else
  {
    *(_DWORD *)(a4 + 92) &= 0xFFFFFFFC;
    *(_DWORD *)(a4 + 92) ^= ((unsigned __int8)*(_DWORD *)(a4 + 92) ^ (unsigned __int8)(*(_DWORD *)(a1 + 612) >> 9)) & 0x20;
  }
  if ( (v18 & 2) != 0 )
  {
    if ( *(_DWORD *)a3 == *(_DWORD *)(a1 + 124) )
    {
      v43 = v22 + 20;
      ++*(_DWORD *)a3;
      v22[13] |= 2u;
      v44 = *(_BYTE *)(a1 + 601);
      v45 = *(_BYTE *)(a1 + 609);
      v46 = *(_DWORD *)(a1 + 536);
      v47 = (v44 & 0x10) != 0;
      v70 = v46;
      LOBYTE(BufferSize) = v45;
      v48 = (v44 & 4) != 0;
      v66 = *(_QWORD *)(a1 + 16);
      v68 = (v44 & 0x20) != 0;
      if ( (*(_BYTE *)(a1 + 603) & 4) != 0 )
      {
        memset(&v62[1], 0, 0x20uLL);
        memset(v63, 0, sizeof(v63));
        v62[0] = *(_QWORD *)(v66 + 40);
        v62[3] = *(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL);
        if ( (*(int (__fastcall **)(_QWORD *, _DWORD *))(*(_QWORD *)(v66 + 48) + 200LL))(v62, v63) < 0 )
        {
          v49 = 1240;
          if ( *(_WORD *)(v66 + 24) != 23 )
            v49 = 556;
        }
        else
        {
          v49 = v63[0];
        }
        v45 = BufferSize;
        v46 = v70;
        v20 = v67;
        v50 = v49 == 20;
        v51 = v49 - 20;
        if ( !v50 )
        {
          *((_WORD *)v22 + 11) = __ROR2__(v51, 8);
          *(_WORD *)v43 = 1026;
          v43 = v22 + 24;
        }
      }
      if ( v68 )
      {
        *(_WORD *)v43 = 769;
        v43[2] = 3;
        v43[3] = v45;
        v43 += 4;
      }
      if ( v48 != v47 )
      {
        *(_WORD *)v43 = 257;
        v43 += 2;
      }
      if ( v48 )
      {
        *(_WORD *)v43 = 516;
        v43 += 2;
      }
      v52 = a10;
      if ( v47 )
      {
        *(_WORD *)v43 = 2568;
        *(_DWORD *)(v43 + 2) = _byteswap_ulong(v52);
        *(_DWORD *)(v43 + 6) = _byteswap_ulong(v46);
        v43 += 10;
      }
      v53 = a11;
      if ( a11 )
      {
        v59 = v43 + 1;
        *v43 = 34;
        v43[1] = 2;
        v43 += 2;
        if ( *v53 )
        {
          *v59 += *v53;
          memmove(v43, v53 + 1, *v53);
          v52 = a10;
          v43 += *v53;
          v20 = v67;
        }
      }
      if ( ((unsigned __int8)v43 & 1) != 0 )
        *v43++ = 1;
      if ( ((unsigned __int8)v43 & 2) != 0 )
        *(_WORD *)v43 = 257;
      if ( (*(_BYTE *)(a1 + 601) & 0x10) != 0 )
        *(_DWORD *)(a1 + 548) = v52;
    }
  }
  else if ( a8 != 20 && (*(_BYTE *)(a1 + 601) & 0x10) != 0 )
  {
    v56 = *(_DWORD *)(a1 + 544) + a10;
    *((_DWORD *)v22 + 5) = 168296705;
    if ( (int)(v56 - *(_DWORD *)(a1 + 548)) < 0 )
      v56 = *(_DWORD *)(a1 + 548);
    else
      *(_DWORD *)(a1 + 548) = v56;
    *((_DWORD *)v22 + 6) = _byteswap_ulong(v56);
    *((_DWORD *)v22 + 7) = _byteswap_ulong(*(_DWORD *)(a1 + 536));
  }
  if ( (*(_DWORD *)(a1 + 116) & 0x1000) != 0 && *(_DWORD *)(a1 + 136) - *(_DWORD *)a3 > 0 )
  {
    v22[13] |= 0x20u;
    if ( (unsigned int)(*(_DWORD *)(a1 + 136) - *(_DWORD *)a3) > 0xFFFF )
      *((_WORD *)v22 + 9) = -1;
    else
      *((_WORD *)v22 + 9) = __ROR2__(*(_WORD *)(a1 + 136) - *(_WORD *)a3, 8);
  }
  else
  {
    *((_WORD *)v22 + 9) = 0;
  }
  if ( v14 )
  {
    v25 = *(struct _MDL ***)(a4 + 32);
    v69 = v14;
    while ( 1 )
    {
      while ( 1 )
      {
        v26 = *(_QWORD *)(a3 + 16);
        v27 = *(_QWORD *)(a3 + 24);
        v28 = *(unsigned int *)(a3 + 32);
        LODWORD(v29) = v14;
        if ( v26 < v14 )
          v29 = *(_QWORD *)(a3 + 16);
        v30 = *(_DWORD *)(v27 + 40) - v28;
        if ( (unsigned int)v29 < v30 )
        {
          v30 = *(_QWORD *)(a3 + 16);
          if ( v26 >= v14 )
            v30 = v14;
        }
        v31 = (void *)(v28 + *(_QWORD *)(v27 + 32) + *(unsigned int *)(v27 + 44));
        Mdl = IoAllocateMdl(v31, v30, 0, 0, 0LL);
        *v25 = Mdl;
        if ( !Mdl )
        {
          NetioExtendNetBuffer(a4, v69 - v14);
          TcpUnsegmentTcbSend(a4);
          *(_DWORD *)a3 = v64;
          TcpLocateTcbSend(a1, 0LL, a3);
          return 3221225495LL;
        }
        IoBuildPartialMdl(*(PMDL *)(a3 + 24), Mdl, v31, v30);
        v33 = *(_QWORD *)(a3 + 24);
        v34 = *(_DWORD *)(a3 + 32);
        v35 = *(_QWORD *)(a3 + 16);
        v25 = (struct _MDL **)*v25;
        v36 = (unsigned int)(*(_DWORD *)(v33 + 40) - v34);
        if ( v35 < v36 )
          v36 = *(_QWORD *)(a3 + 16);
        if ( v30 < v36 )
        {
          *(_DWORD *)a3 += v30;
          *(_DWORD *)(a3 + 32) = v34 + v30;
          *(_QWORD *)(a3 + 16) = v35 - v30;
          goto LABEL_30;
        }
        *(_QWORD *)(a3 + 24) = *(_QWORD *)v33;
        if ( v30 == v35 )
          break;
        *(_DWORD *)a3 += v30;
        *(_QWORD *)(a3 + 16) = v35 - v30;
        *(_DWORD *)(a3 + 32) = 0;
        v14 -= v30;
        if ( !v14 )
          goto LABEL_30;
      }
      v22[13] |= 8u;
      v37 = *(__int64 **)(a3 + 8);
      v38 = *v37;
      *(_QWORD *)(a3 + 8) = *v37;
      if ( !v38 )
        break;
      *(_DWORD *)a3 += v30;
      *(_QWORD *)(a3 + 16) = *(_QWORD *)(v38 + 24);
      *(_QWORD *)(a3 + 24) = *(_QWORD *)(v38 + 8);
      *(_DWORD *)(a3 + 32) = *(_DWORD *)(v38 + 16);
      _InterlockedIncrement((volatile signed __int32 *)(v38 + 60));
      ++*(_DWORD *)(a2 + 8);
      v14 -= v30;
      if ( !v14 )
        goto LABEL_30;
    }
    if ( (v67 & 1) != 0 )
    {
      v55 = *(_DWORD *)(a1 + 148);
      if ( !v55 )
        v55 = (*(_DWORD *)(a1 + 116) >> 21) & 1;
      if ( *(_DWORD *)a3 - *(_DWORD *)(a1 + 124) - v55 >= 0 )
      {
        *(_DWORD *)a3 += v30;
      }
      else
      {
        v22[13] |= 1u;
        *(_DWORD *)a3 += v30 + 1;
        *(_WORD *)(a1 + 120) |= 4u;
      }
    }
    else
    {
      *(_DWORD *)a3 += v30;
    }
LABEL_30:
    *v25 = 0LL;
    NetioExtendNetBuffer(a4, v69);
    if ( (*(_BYTE *)(*(_QWORD *)(a1 + 24) + 41LL) & 1) != 0 )
    {
      BufferSize = 64;
      v60 = NetioAllocateMdl(&BufferSize);
      *v25 = v60;
      if ( v60 )
      {
        v60->Next = 0LL;
        NetioExtendNetBuffer(a4, BufferSize);
        v61 = BufferSize;
        *(_DWORD *)(a4 + 24) -= BufferSize;
        *(_DWORD *)(a4 + 88) += v61;
        *(_DWORD *)(a4 + 92) |= 4u;
      }
    }
    v39 = *(_WORD *)(a1 + 584);
    if ( v39 )
    {
      if ( (v39 & 1) != 0 )
        ++***(_QWORD ***)(a1 + 688);
    }
    return 0LL;
  }
  else
  {
    if ( (v20 & 1) != 0 && !*(_QWORD *)(a3 + 8) )
    {
      v54 = *(_DWORD *)(a1 + 148);
      if ( !v54 )
        v54 = (*(_DWORD *)(a1 + 116) >> 21) & 1;
      if ( *(_DWORD *)a3 - *(_DWORD *)(a1 + 124) - v54 < 0 )
      {
        v22[13] |= 1u;
        ++*(_DWORD *)a3;
        *(_WORD *)(a1 + 120) |= 4u;
      }
    }
    return 0LL;
  }
}
