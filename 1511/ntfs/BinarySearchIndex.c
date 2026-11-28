/*
 * XREFs of BinarySearchIndex @ 0x1C00D0FC0
 * Callers:
 *     FindFirstIndexEntry @ 0x1C00D0B50 (FindFirstIndexEntry.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C018B928 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C018CB34 (NtfsAttachRepairInfo_IndexOffset.c)
 */

__int64 __fastcall BinarySearchIndex(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  _BYTE *PoolWithTag; // rsi
  int v6; // r10d
  unsigned int *v8; // r12
  unsigned int v9; // r14d
  __int64 v10; // rcx
  __int64 v11; // rax
  unsigned __int64 v12; // rdi
  char *v13; // rbp
  int v14; // r15d
  unsigned int v15; // ebx
  unsigned __int16 v16; // ax
  unsigned int v17; // ebx
  __int64 v18; // rdi
  __int64 v19; // rbx
  __int64 v21; // rdi
  __int64 v22; // rcx
  unsigned __int64 v23; // rax
  __int64 v25[2]; // [rsp+60h] [rbp-478h] BYREF
  __int64 v26; // [rsp+70h] [rbp-468h]
  _BYTE Src[1024]; // [rsp+80h] [rbp-458h] BYREF

  PoolWithTag = Src;
  v26 = a4;
  v6 = a1;
  v25[0] = a3;
  v8 = *(unsigned int **)(a4 + 16);
  v9 = 128;
  v10 = *v8;
  v11 = v8[1];
  v12 = (unsigned __int64)v8 + v10;
  v13 = (char *)v8 + v11;
  if ( (unsigned int)v10 >= (unsigned int)v11 )
  {
    NtfsAttachCorruption_IndexAttribute(
      v6,
      2,
      1317168,
      0,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      *(_DWORD *)(a2 + 240),
      *(_WORD *)(a2 + 248) >> 1,
      *(void **)(a2 + 256));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x12C00141930LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1317168);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1317168LL);
  }
  v14 = 0;
  v15 = 0;
  while ( v12 < (unsigned __int64)v13 )
  {
    while ( v15 < v9 )
    {
      *(_QWORD *)&PoolWithTag[8 * v15] = v12;
      v16 = *(_WORD *)(v12 + 8);
      if ( !v16 )
      {
        if ( PoolWithTag != Src )
          ExFreePoolWithTag(PoolWithTag, 0);
        NtfsAttachRepairInfo_IndexOffset(a1, 0, a2, v25[0], v26, 0LL, v12);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1317221);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1317221LL);
      }
      ++v15;
      v12 += v16;
      if ( v12 >= (unsigned __int64)v13 )
        goto LABEL_7;
    }
    if ( PoolWithTag != Src )
    {
      ExFreePoolWithTag(PoolWithTag, 0);
      NtfsAttachCorruption_IndexAttribute(
        a1,
        2,
        1317245,
        0,
        *(_QWORD *)(a2 + 168) + 8LL,
        *(_QWORD *)(a2 + 168),
        *(_DWORD *)(a2 + 240),
        *(_WORD *)(a2 + 248) >> 1,
        *(void **)(a2 + 256));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x12E0014197DLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1317245);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1317245LL);
    }
    v9 = v8[2] / 0x18 + 2;
    v23 = 8LL * v9;
    if ( v23 > 0xFFFFFFFF )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741437, 1317258);
      ExRaiseStatus(-1073741437);
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)v23, 0x4946744Eu);
    memmove(PoolWithTag, Src, 0x400uLL);
  }
LABEL_7:
  v17 = v15 - 1;
  if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
  {
    if ( v17 )
    {
      do
      {
        v21 = v14 + ((v17 - v14) >> 1);
        v22 = *(_QWORD *)&PoolWithTag[8 * v21];
        v25[1] = v22 + 16;
        LODWORD(v25[0]) = *(unsigned __int16 *)(v22 + 10);
        if ( (*(_BYTE *)(v22 + 12) & 2) != 0
          || (*(unsigned int (__fastcall **)(__int64, __int64 *, _QWORD))(a2 + 656))(a5, v25, *(_QWORD *)(a2 + 664)) != 1 )
        {
          v17 = v14 + ((v17 - v14) >> 1);
        }
        else
        {
          v14 = v21 + 1;
        }
      }
      while ( v14 != v17 );
    }
  }
  else if ( v17 )
  {
    do
    {
      v18 = v14 + ((v17 - v14) >> 1);
      if ( (*(_BYTE *)(*(_QWORD *)&PoolWithTag[8 * v18] + 12LL) & 2) == 0
        && ((unsigned int (__fastcall *)(_QWORD, _QWORD, __int64))*(&NtfsCompareValues + *(_QWORD *)(a2 + 664)))(
             *(_QWORD *)(*(_QWORD *)(a1 + 64) + 792LL),
             *(unsigned int *)(*(_QWORD *)(a1 + 64) + 788LL),
             a5) == 1 )
      {
        v14 = v18 + 1;
      }
      else
      {
        v17 = v14 + ((v17 - v14) >> 1);
      }
    }
    while ( v14 != v17 );
  }
  v19 = *(_QWORD *)&PoolWithTag[8 * v14];
  if ( PoolWithTag != Src )
    ExFreePoolWithTag(PoolWithTag, 0);
  return v19;
}
