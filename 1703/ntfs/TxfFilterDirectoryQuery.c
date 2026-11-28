/*
 * XREFs of TxfFilterDirectoryQuery @ 0x1C01F0438
 * Callers:
 *     NtfsRestartIndexEnumeration @ 0x1C00B41FC (NtfsRestartIndexEnumeration.c)
 *     NtfsContinueIndexEnumeration @ 0x1C00B8BA0 (NtfsContinueIndexEnumeration.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     TxfParkRequest @ 0x1C013D260 (TxfParkRequest.c)
 *     TxfCompareIsoNames @ 0x1C0155340 (TxfCompareIsoNames.c)
 */

bool __fastcall TxfFilterDirectoryQuery(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        char a7,
        ULONG NextFlag,
        __int64 **a9,
        _DWORD *a10,
        __int64 a11)
{
  __int64 v11; // r12
  __int64 v12; // r15
  char v13; // si
  __int64 v14; // rcx
  __int64 *v15; // rcx
  _RTL_AVL_TABLE *v16; // r13
  unsigned __int16 *v17; // r14
  __int16 v18; // ax
  unsigned __int16 *v19; // r12
  int v20; // eax
  __int64 v21; // r13
  int v22; // ecx
  int v23; // ecx
  __int64 v24; // rcx
  bool v25; // zf
  __int64 v26; // rsi
  __int64 v27; // r8
  int v28; // ecx
  unsigned int v29; // ebx
  void *v30; // rcx
  unsigned int v31; // ebx
  __int64 v32; // rbx
  __int64 v33; // rax
  __int16 v34; // ax
  __int16 v35; // ax
  const void *v36; // rdx
  __int64 v37; // rcx
  __int16 v38; // ax
  const void *v39; // rdx
  __int64 **v40; // rbx
  __int64 v42; // [rsp+40h] [rbp-88h]
  __int128 Buffer; // [rsp+60h] [rbp-68h] BYREF
  __int128 MatchData; // [rsp+70h] [rbp-58h] BYREF
  _QWORD v45[9]; // [rsp+80h] [rbp-48h] BYREF
  __int64 v48; // [rsp+E0h] [rbp+18h]

  v48 = a3;
  v11 = *(_QWORD *)(a4 + 80);
  v42 = v11;
  v12 = 0LL;
  v13 = 0;
  LOWORD(MatchData) = (a6 != 0 ? 8 : 0) | (a7 != 0 ? 4 : 0);
  WORD1(MatchData) = *(unsigned __int8 *)(a5 + 64);
  *((_QWORD *)&MatchData + 1) = a5 + 66;
  v14 = *(_QWORD *)(a4 + 168);
  if ( v14 )
  {
    LOWORD(Buffer) = 4;
    if ( !a7 )
      LOWORD(Buffer) = 0;
    WORD1(Buffer) = *(unsigned __int8 *)(v14 + 80);
    *((_QWORD *)&Buffer + 1) = v14 + 82;
  }
  else
  {
    Buffer = MatchData;
  }
  v15 = *a9;
  if ( *a9 )
  {
    LOWORD(v45[0]) = 0;
    WORD1(v45[0]) = *((unsigned __int8 *)v15 + 80);
    v45[1] = (char *)v15 + 82;
  }
  *a10 = 0;
  while ( 1 )
  {
    v16 = (_RTL_AVL_TABLE *)(a3 + 120);
    v17 = (unsigned __int16 *)RtlEnumerateGenericTableLikeADirectory(
                                (PRTL_AVL_TABLE)(a3 + 120),
                                (PRTL_AVL_MATCH_FUNCTION)TxfMatchIsoNames,
                                &MatchData,
                                NextFlag,
                                (PVOID *)(v11 + 16),
                                (PULONG)(v11 + 24),
                                &Buffer);
    if ( !v17 )
    {
      v21 = v42;
      goto LABEL_92;
    }
    if ( v12 )
    {
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v12 + 24) + 80LL));
      v12 = 0LL;
    }
    if ( (*v17 & 0x8000u) == 0 )
    {
      NextFlag = 1;
      goto LABEL_14;
    }
    *(_DWORD *)(v11 + 28) = RtlNumberGenericTableElementsAvl(v16);
    *(_DWORD *)(v11 + 32) = *(_DWORD *)(v48 + 224);
    v18 = *v17 & 3;
    if ( v18 == 2 )
    {
      v19 = v17;
    }
    else if ( v18 == 1 )
    {
      v19 = (unsigned __int16 *)*((_QWORD *)v17 + 1);
    }
    else
    {
      v19 = 0LL;
    }
    v20 = 1;
    if ( *a9 )
      v20 = TxfCompareIsoNames(v16, v45, v17);
    v21 = v42;
    *(_WORD *)(v42 + 48) = 0;
    if ( !v20 )
    {
      *(_BYTE *)(v42 + 48) = 1;
      goto LABEL_24;
    }
    if ( v20 == 2 )
    {
      *(_WORD *)(v42 + 48) = 257;
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(*((_QWORD *)v19 + 3) + 24LL) + 80LL), 1u);
      v12 = *((_QWORD *)v19 + 3);
      if ( a11 )
      {
        *(_OWORD *)(a11 + 4) = *(_OWORD *)(v12 + 256);
        *(_DWORD *)a11 |= 1u;
        v22 = *(_DWORD *)a11 | (*v17 >> 3) & 2;
        *(_DWORD *)a11 = v22;
        *(_DWORD *)a11 = v22 | (*v17 >> 3) & 4;
LABEL_28:
        v13 = 1;
        goto LABEL_92;
      }
      if ( v12 == a2 )
        goto LABEL_28;
      if ( a2 && (*(_DWORD *)(v12 + 16) & 1) != 0 && (((*v17 & 0x30) - 16) & 0xFFEF) == 0 )
        TxfParkRequest(a1, *(_QWORD *)(v12 + 24) + 56LL, v12);
      if ( (*(_BYTE *)v17 & 0x20) == 0 )
      {
        *a10 = 1;
LABEL_24:
        v13 = 1;
LABEL_92:
        v40 = a9;
        goto LABEL_93;
      }
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v12 + 24) + 80LL));
    }
    NextFlag = 1;
    *(_BYTE *)(v42 + 49) = 1;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(*((_QWORD *)v19 + 3) + 24LL) + 80LL), 1u);
    v12 = *((_QWORD *)v19 + 3);
    if ( !a11 )
    {
      v24 = a2;
      if ( v12 == a2 )
      {
        v25 = (*(_BYTE *)v17 & 0x10) == 0;
      }
      else
      {
        if ( a2 && (*(_DWORD *)(v12 + 16) & 1) != 0 && (((*v17 & 0x30) - 16) & 0xFFEF) == 0 )
          TxfParkRequest(a1, *(_QWORD *)(v12 + 24) + 56LL, v12);
        v25 = (*(_BYTE *)v17 & 0x20) == 0;
      }
      if ( !v25 )
        goto LABEL_50;
      goto LABEL_39;
    }
    if ( (*(_BYTE *)v17 & 0x30) != 0 )
      break;
LABEL_39:
    v11 = v42;
LABEL_14:
    a3 = v48;
  }
  *(_OWORD *)(a11 + 4) = *(_OWORD *)(v12 + 256);
  *(_DWORD *)a11 |= 1u;
  v23 = *(_DWORD *)a11 | (*v17 >> 3) & 2;
  *(_DWORD *)a11 = v23;
  *(_DWORD *)a11 = v23 | (*v17 >> 3) & 4;
  v24 = a2;
LABEL_50:
  v26 = 0LL;
  if ( (unsigned __int16)((*v17 & 3) - 1) <= 1u )
    v26 = *((_QWORD *)v17 + 1);
  if ( v17 == v19 && *((_BYTE *)v19 + 101) != 1 )
    v26 = 0LL;
  if ( v24 )
  {
    if ( v26 )
    {
      v27 = *((_QWORD *)v19 + 3);
      if ( (*(_DWORD *)(v27 + 16) & 1) != 0 && (*(_BYTE *)v26 & 0x30) == 0x20 )
        TxfParkRequest(a1, *(_QWORD *)(v27 + 24) + 56LL, v27);
    }
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v12 + 24) + 80LL));
  v12 = 0LL;
  if ( v26 )
    v28 = 2 * *(unsigned __int8 *)(v26 + 2) + 66;
  else
    v28 = 0;
  v29 = v28 + ((2 * *((unsigned __int8 *)v17 + 2) + 73) & 0xFFFFFFF8) + 16;
  if ( *(_DWORD *)(a4 + 160) < v29 )
  {
    v30 = *(void **)(a4 + 168);
    if ( v30 )
    {
      ExFreePoolWithTag(v30, 0);
      *(_QWORD *)(a4 + 168) = 0LL;
      *(_DWORD *)(a4 + 160) = 0;
    }
    v31 = v29 + 16;
    *(_QWORD *)(a4 + 168) = ExAllocatePoolWithTag((POOL_TYPE)17, v31, 0x4946744Eu);
    *(_DWORD *)(a4 + 160) = v31;
  }
  v32 = *(_QWORD *)(a4 + 168);
  *(_QWORD *)v32 = 0LL;
  *(_QWORD *)(v32 + 8) = 0LL;
  if ( *(char *)v19 >= 0 )
  {
    if ( *a9 )
      v33 = **a9;
    else
      v33 = *((_QWORD *)v19 + 2);
  }
  else
  {
    v33 = *(_QWORD *)(v19 + 18);
  }
  *(_QWORD *)v32 = v33;
  *(_WORD *)(v32 + 12) |= 0x4000u;
  v34 = 2 * *((unsigned __int8 *)v17 + 2) + 66;
  *(_WORD *)(v32 + 10) = v34;
  *(_WORD *)(v32 + 8) = ((v34 + 7) & 0xFFF8) + 16;
  *(_OWORD *)(v32 + 16) = *(_OWORD *)(v19 + 18);
  *(_OWORD *)(v32 + 32) = *(_OWORD *)(v19 + 26);
  *(_OWORD *)(v32 + 48) = *(_OWORD *)(v19 + 34);
  *(_OWORD *)(v32 + 64) = *(_OWORD *)(v19 + 42);
  *(_DWORD *)(v32 + 80) = *((_DWORD *)v19 + 25);
  if ( v17 != v19 )
  {
    *(_BYTE *)(v32 + 80) = *((_BYTE *)v17 + 2);
    *(_BYTE *)(v32 + 81) = 2;
  }
  v35 = *v17 & 3;
  if ( v35 )
  {
    if ( v35 == 1 )
    {
      v36 = v17 + 8;
    }
    else
    {
      v36 = v17 + 51;
      if ( v35 != 2 )
        v36 = 0LL;
    }
  }
  else
  {
    v36 = (const void *)*((_QWORD *)v17 + 1);
  }
  memmove((void *)(v32 + 82), v36, 2LL * *((unsigned __int8 *)v17 + 2));
  if ( v26 )
  {
    v37 = v32 + *(unsigned __int16 *)(v32 + 8);
    *(_OWORD *)v37 = *(_OWORD *)(v19 + 18);
    *(_OWORD *)(v37 + 16) = *(_OWORD *)(v19 + 26);
    *(_OWORD *)(v37 + 32) = *(_OWORD *)(v19 + 34);
    *(_OWORD *)(v37 + 48) = *(_OWORD *)(v19 + 42);
    *(_DWORD *)(v37 + 64) = *((_DWORD *)v19 + 25);
    if ( (unsigned __int16 *)v26 != v19 )
    {
      *(_BYTE *)(v37 + 64) = *(_BYTE *)(v26 + 2);
      *(_BYTE *)(v37 + 65) = 2;
    }
    v38 = *(_WORD *)v26 & 3;
    if ( v38 )
    {
      if ( v38 == 1 )
      {
        v39 = (const void *)(v26 + 16);
      }
      else
      {
        v39 = (const void *)(v26 + 102);
        if ( v38 != 2 )
          v39 = 0LL;
      }
    }
    else
    {
      v39 = *(const void **)(v26 + 8);
    }
    memmove((void *)(v37 + 66), v39, 2LL * *(unsigned __int8 *)(v26 + 2));
  }
  v40 = a9;
  *a9 = *(__int64 **)(a4 + 168);
  v13 = 1;
  v21 = v42;
LABEL_93:
  if ( v12 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v12 + 24) + 80LL));
  if ( v13 )
    return 1;
  *(_QWORD *)(v21 + 16) = 0LL;
  *(_BYTE *)(v21 + 48) = 1;
  return *v40 != 0LL;
}
