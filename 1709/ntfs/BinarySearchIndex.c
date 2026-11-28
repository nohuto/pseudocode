/*
 * XREFs of BinarySearchIndex @ 0x1C00BD4D0
 * Callers:
 *     FindFirstIndexEntry @ 0x1C00BD040 (FindFirstIndexEntry.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01B51C0 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01B63BC (NtfsAttachRepairInfo_IndexOffset.c)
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
  __int64 v19; // r14
  __int64 v20; // rbp
  __int64 v21; // rbx
  __int64 v22; // r9
  __int64 v23; // rax
  unsigned int v24; // r11d
  __int64 v25; // rsi
  __int64 (__fastcall *v26)(__int64, unsigned int, __int64, __int64, unsigned int, char); // rax
  unsigned __int16 v27; // r13
  __int64 v28; // rdx
  unsigned __int16 v29; // r12
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  __int64 v32; // r15
  unsigned __int16 *v33; // r10
  __int64 v34; // rbp
  unsigned int v35; // r9d
  unsigned __int16 v36; // r8
  unsigned __int16 v37; // cx
  int v38; // eax
  __int64 v39; // rbx
  __int64 v41; // rbx
  __int64 v42; // rcx
  unsigned __int64 v43; // rax
  unsigned int v45; // [rsp+58h] [rbp-490h]
  _BYTE *PoolWithTag; // [rsp+78h] [rbp-470h]
  _QWORD v48[2]; // [rsp+80h] [rbp-468h] BYREF
  _BYTE Src[1024]; // [rsp+90h] [rbp-458h] BYREF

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
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1317166LL);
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
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1317219LL);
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
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1317243LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1317243LL);
    }
    v11 = v5[2] / 0x18 + 2;
    v43 = 8LL * v11;
    if ( v43 > 0xFFFFFFFF )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 1317256LL);
      ExRaiseStatus(-1073741437);
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)v43, 0x4946744Eu);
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
        v41 = (unsigned int)v19 + ((unsigned int)(v18 - v19) >> 1);
        v42 = *(_QWORD *)&v6[8 * v41];
        v48[1] = v42 + 16;
        LODWORD(v48[0]) = *(unsigned __int16 *)(v42 + 10);
        if ( (*(_BYTE *)(v42 + 12) & 2) == 0
          && (*(unsigned int (__fastcall **)(__int64, _QWORD *, _QWORD))(v17 + 664))(a5, v48, *(_QWORD *)(v17 + 672)) == 1 )
        {
          v19 = (unsigned int)(v41 + 1);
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
    v20 = a5;
    while ( 1 )
    {
      v21 = (unsigned int)v19 + ((unsigned int)(v18 - v19) >> 1);
      v22 = *(_QWORD *)&v6[8 * v21];
      if ( (*(_BYTE *)(v22 + 12) & 2) != 0 )
        goto LABEL_32;
      v23 = *(_QWORD *)(a1 + 64);
      v24 = *(_DWORD *)(v23 + 844);
      v25 = *(_QWORD *)(v23 + 848);
      v26 = (__int64 (__fastcall *)(__int64, unsigned int, __int64, __int64, unsigned int, char))*(&NtfsCompareValues
                                                                                                 + *(_QWORD *)(v17 + 672));
      if ( v26 == NtfsFileCompareValues )
        break;
      v38 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))v26)(v25, v24, v20);
LABEL_31:
      if ( v38 == 1 )
      {
        v19 = (unsigned int)(v21 + 1);
        goto LABEL_33;
      }
LABEL_32:
      v18 = v19 + ((unsigned int)(v18 - v19) >> 1);
LABEL_33:
      v17 = a2;
      if ( (_DWORD)v19 == v18 )
        goto LABEL_34;
    }
    v27 = 2 * *(unsigned __int8 *)(v22 + 80);
    v28 = a5 + 66;
    v29 = 2 * *(unsigned __int8 *)(a5 + 64);
    v48[0] = a5 + 66;
    v30 = v29;
    if ( v29 >= v27 )
      v30 = v27;
    v31 = v30 >> 1;
    v32 = 0LL;
    v45 = v31;
    if ( v31 )
    {
      v33 = (unsigned __int16 *)(a5 + 66);
      v34 = v22 + 16 - v28;
      while ( 1 )
      {
        v35 = *(unsigned __int16 *)((char *)v33 + v34 + 66);
        v36 = *v33;
        if ( v35 < v24 )
          LOWORD(v35) = *(_WORD *)(v25 + 2LL * (unsigned __int16)v35);
        if ( v36 < v24 )
          v36 = *(_WORD *)(v25 + 2LL * v36);
        if ( v36 < 0x40u )
        {
          if ( (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v36) & 8) != 0 )
            break;
          v31 = v45;
        }
        if ( v36 > (unsigned __int16)v35 )
          goto LABEL_29;
        if ( v36 < (unsigned __int16)v35 )
          break;
        v32 = (unsigned int)(v32 + 1);
        ++v33;
        if ( (unsigned int)v32 >= v31 )
        {
          v28 = v48[0];
          goto LABEL_25;
        }
      }
    }
    else
    {
LABEL_25:
      if ( v29 >= v27 )
      {
        if ( v29 <= v27 )
        {
          v38 = 0;
        }
        else
        {
          v37 = *(_WORD *)(v28 + 2 * v32);
          if ( v37 < 0x40u && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v37) & 8) != 0 )
            v38 = -1;
          else
LABEL_29:
            v38 = 1;
        }
        goto LABEL_30;
      }
    }
    v38 = -1;
LABEL_30:
    v6 = PoolWithTag;
    v20 = a5;
    goto LABEL_31;
  }
LABEL_34:
  v39 = *(_QWORD *)&v6[8 * v19];
  if ( v6 != Src )
    ExFreePoolWithTag(v6, 0);
  return v39;
}
