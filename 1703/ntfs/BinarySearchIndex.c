/*
 * XREFs of BinarySearchIndex @ 0x1C00B99C0
 * Callers:
 *     FindFirstIndexEntry @ 0x1C00B9530 (FindFirstIndexEntry.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002A220 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01A2640 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01A383C (NtfsAttachRepairInfo_IndexOffset.c)
 */

__int64 __fastcall BinarySearchIndex(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int *v5; // r14
  _BYTE *v6; // r13
  int v7; // r11d
  __int64 v10; // rcx
  unsigned int v11; // ebp
  __int64 v12; // rax
  unsigned __int64 v13; // rbx
  char *v14; // rsi
  __int64 v15; // rdi
  unsigned __int16 v16; // ax
  __int64 v17; // rdx
  int v18; // edi
  __int64 v19; // rbp
  const UCHAR *const *v20; // r8
  __int64 v21; // r14
  __int64 v22; // rbx
  __int64 v23; // r9
  __int64 v24; // rax
  unsigned int v25; // r11d
  __int64 v26; // rsi
  __int64 (__fastcall *v27)(__int64, unsigned int, __int64, __int64, unsigned int, char); // rax
  unsigned __int16 v28; // cx
  __int64 v29; // rdx
  unsigned __int16 v30; // r13
  unsigned int v31; // r12d
  unsigned int v32; // r12d
  __int64 v33; // r15
  unsigned __int16 *v34; // r10
  __int64 v35; // r14
  unsigned int v36; // r9d
  unsigned __int16 v37; // r8
  unsigned __int16 v38; // cx
  int v39; // eax
  __int64 v40; // rbx
  __int64 v42; // rbx
  __int64 v43; // rcx
  unsigned __int64 v44; // rax
  const UCHAR *const *v47; // [rsp+70h] [rbp-488h]
  _BYTE *PoolWithTag; // [rsp+80h] [rbp-478h]
  _QWORD v49[3]; // [rsp+88h] [rbp-470h] BYREF
  _BYTE Src[1024]; // [rsp+A0h] [rbp-458h] BYREF

  v5 = *(unsigned int **)(a4 + 16);
  v6 = Src;
  v7 = a1;
  v10 = *v5;
  v11 = 128;
  v12 = v5[1];
  PoolWithTag = Src;
  v13 = (unsigned __int64)v5 + v10;
  v14 = (char *)v5 + v12;
  if ( (unsigned int)v10 >= (unsigned int)v12 )
  {
    NtfsAttachCorruption_IndexAttribute(
      v7,
      2,
      1317166,
      0,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      *(_DWORD *)(a2 + 240),
      *(_WORD *)(a2 + 248) >> 1,
      *(void **)(a2 + 256));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x12C0014192ELL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1317166LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1317166LL);
  }
  v15 = 0LL;
  while ( v13 < (unsigned __int64)v14 )
  {
    while ( (unsigned int)v15 < v11 )
    {
      *(_QWORD *)&v6[8 * v15] = v13;
      v16 = *(_WORD *)(v13 + 8);
      if ( !v16 )
      {
        if ( v6 != Src )
          ExFreePoolWithTag(v6, 0);
        NtfsAttachRepairInfo_IndexOffset(a1, 0, a2, a3, a4, 0LL, v13);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1317219LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1317219LL);
      }
      v15 = (unsigned int)(v15 + 1);
      v13 += v16;
      if ( v13 >= (unsigned __int64)v14 )
        goto LABEL_7;
    }
    if ( v6 != Src )
    {
      ExFreePoolWithTag(v6, 0);
      NtfsAttachCorruption_IndexAttribute(
        a1,
        2,
        1317243,
        0,
        *(_QWORD *)(a2 + 168) + 8LL,
        *(_QWORD *)(a2 + 168),
        *(_DWORD *)(a2 + 240),
        *(_WORD *)(a2 + 248) >> 1,
        *(void **)(a2 + 256));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x12E0014197BLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1317243LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1317243LL);
    }
    v11 = v5[2] / 0x18 + 2;
    v44 = 8LL * v11;
    if ( v44 > 0xFFFFFFFF )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 1317256LL);
      ExRaiseStatus(-1073741437);
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)v44, 0x4946744Eu);
    v6 = PoolWithTag;
    memmove(PoolWithTag, Src, 0x400uLL);
  }
LABEL_7:
  v17 = a2;
  v18 = v15 - 1;
  v19 = 0LL;
  if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
  {
    if ( v18 )
    {
      do
      {
        v42 = (unsigned int)v19 + ((unsigned int)(v18 - v19) >> 1);
        v43 = *(_QWORD *)&v6[8 * v42];
        v49[1] = v43 + 16;
        LODWORD(v49[0]) = *(unsigned __int16 *)(v43 + 10);
        if ( (*(_BYTE *)(v43 + 12) & 2) == 0
          && (*(unsigned int (__fastcall **)(__int64, _QWORD *, _QWORD))(v17 + 656))(a5, v49, *(_QWORD *)(v17 + 664)) == 1 )
        {
          v19 = (unsigned int)(v42 + 1);
        }
        else
        {
          v18 = v19 + ((unsigned int)(v18 - v19) >> 1);
        }
        v17 = a2;
      }
      while ( (_DWORD)v19 != v18 );
    }
  }
  else if ( v18 )
  {
    v20 = FsRtlLegalAnsiCharacterArray;
    v21 = a5;
    v47 = FsRtlLegalAnsiCharacterArray;
    while ( 1 )
    {
      v22 = (unsigned int)v19 + ((unsigned int)(v18 - v19) >> 1);
      v23 = *(_QWORD *)&v6[8 * v22];
      if ( (*(_BYTE *)(v23 + 12) & 2) != 0 )
        goto LABEL_32;
      v24 = *(_QWORD *)(a1 + 64);
      v25 = *(_DWORD *)(v24 + 844);
      v26 = *(_QWORD *)(v24 + 848);
      v27 = (__int64 (__fastcall *)(__int64, unsigned int, __int64, __int64, unsigned int, char))*(&NtfsCompareValues
                                                                                                 + *(_QWORD *)(v17 + 664));
      if ( v27 == NtfsFileCompareValues )
        break;
      v39 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))v27)(v26, v25, v21);
      v20 = FsRtlLegalAnsiCharacterArray;
      v47 = FsRtlLegalAnsiCharacterArray;
LABEL_31:
      if ( v39 == 1 )
      {
        v19 = (unsigned int)(v22 + 1);
        goto LABEL_33;
      }
LABEL_32:
      v18 = v19 + ((unsigned int)(v18 - v19) >> 1);
LABEL_33:
      v17 = a2;
      if ( (_DWORD)v19 == v18 )
        goto LABEL_34;
    }
    v28 = 2 * *(unsigned __int8 *)(v23 + 80);
    v29 = a5 + 66;
    v30 = 2 * *(unsigned __int8 *)(a5 + 64);
    v49[0] = a5 + 66;
    v31 = v30;
    if ( v30 >= v28 )
      v31 = v28;
    v32 = v31 >> 1;
    v33 = 0LL;
    if ( v32 )
    {
      v34 = (unsigned __int16 *)(a5 + 66);
      v35 = v23 + 82 - v29;
      while ( 1 )
      {
        v36 = *(unsigned __int16 *)((char *)v34 + v35);
        v37 = *v34;
        if ( v36 < v25 )
          LOWORD(v36) = *(_WORD *)(v26 + 2LL * (unsigned __int16)v36);
        if ( v37 < v25 )
          v37 = *(_WORD *)(v26 + 2LL * v37);
        if ( v37 < 0x40u && ((*v47)[v37] & 8) != 0 )
          break;
        if ( v37 > (unsigned __int16)v36 )
          goto LABEL_29;
        if ( v37 < (unsigned __int16)v36 )
          break;
        v33 = (unsigned int)(v33 + 1);
        ++v34;
        if ( (unsigned int)v33 >= v32 )
        {
          v29 = v49[0];
          v20 = v47;
          goto LABEL_25;
        }
      }
    }
    else
    {
LABEL_25:
      if ( v30 >= v28 )
      {
        if ( v30 <= v28 )
        {
          v39 = 0;
        }
        else
        {
          v38 = *(_WORD *)(v29 + 2 * v33);
          if ( v38 < 0x40u && ((*v20)[v38] & 8) != 0 )
            v39 = -1;
          else
LABEL_29:
            v39 = 1;
        }
        goto LABEL_30;
      }
    }
    v39 = -1;
LABEL_30:
    v6 = PoolWithTag;
    v20 = v47;
    v21 = a5;
    goto LABEL_31;
  }
LABEL_34:
  v40 = *(_QWORD *)&v6[8 * v19];
  if ( v6 != Src )
    ExFreePoolWithTag(v6, 0);
  return v40;
}
