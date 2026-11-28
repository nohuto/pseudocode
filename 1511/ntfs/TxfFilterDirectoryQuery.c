/*
 * XREFs of TxfFilterDirectoryQuery @ 0x1C0140F6C
 * Callers:
 *     NtfsContinueIndexEnumeration @ 0x1C00D03A0 (NtfsContinueIndexEnumeration.c)
 *     NtfsRestartIndexEnumeration @ 0x1C00EAC20 (NtfsRestartIndexEnumeration.c)
 * Callees:
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfParkRequest @ 0x1C0121AAC (TxfParkRequest.c)
 *     TxfCompareIsoNames @ 0x1C0141680 (TxfCompareIsoNames.c)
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
  char v13; // bl
  __int64 v14; // rcx
  __int64 *v15; // rcx
  _RTL_AVL_TABLE *v16; // r13
  unsigned __int8 *v17; // r14
  __int64 v18; // r13
  __int64 **v19; // rsi
  __int16 v20; // ax
  unsigned __int8 *v21; // r12
  RTL_GENERIC_COMPARE_RESULTS v22; // eax
  int v23; // ecx
  int v24; // ecx
  __int64 v25; // rcx
  bool v26; // zf
  __int64 v27; // rsi
  __int64 v28; // r8
  int v29; // ecx
  unsigned int v30; // ebx
  void *v31; // rcx
  unsigned int v32; // ebx
  __int64 v33; // rbx
  __int64 v34; // rax
  __int16 v35; // ax
  __int16 v36; // ax
  const void *v37; // rdx
  __int64 v38; // rcx
  __int16 v39; // ax
  const void *v40; // rdx
  __int64 v42; // [rsp+40h] [rbp-88h]
  __int128 Buffer; // [rsp+60h] [rbp-68h] BYREF
  __int128 MatchData; // [rsp+70h] [rbp-58h] BYREF
  __int16 v45; // [rsp+80h] [rbp-48h] BYREF
  char v46; // [rsp+82h] [rbp-46h]
  char v47; // [rsp+83h] [rbp-45h]
  char *v48; // [rsp+88h] [rbp-40h]
  __int64 v51; // [rsp+E0h] [rbp+18h]

  v51 = a3;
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
    v45 = 0;
    v46 = *((_BYTE *)v15 + 80);
    v47 = 0;
    v48 = (char *)v15 + 82;
  }
  *a10 = 0;
  while ( 1 )
  {
    v16 = (_RTL_AVL_TABLE *)(a3 + 120);
    v17 = (unsigned __int8 *)RtlEnumerateGenericTableLikeADirectory(
                               (PRTL_AVL_TABLE)(a3 + 120),
                               (PRTL_AVL_MATCH_FUNCTION)TxfMatchIsoNames,
                               &MatchData,
                               NextFlag,
                               (PVOID *)(v11 + 16),
                               (PULONG)(v11 + 24),
                               &Buffer);
    if ( !v17 )
    {
      v18 = v42;
      goto LABEL_8;
    }
    if ( v12 )
    {
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v12 + 24) + 80LL));
      v12 = 0LL;
    }
    if ( *(__int16 *)v17 >= 0 )
    {
      NextFlag = 1;
      goto LABEL_23;
    }
    *(_DWORD *)(v11 + 28) = RtlNumberGenericTableElementsAvl(v16);
    *(_DWORD *)(v11 + 32) = *(_DWORD *)(v51 + 224);
    v20 = *(_WORD *)v17 & 3;
    if ( v20 == 2 )
    {
      v21 = v17;
    }
    else if ( v20 == 1 )
    {
      v21 = (unsigned __int8 *)*((_QWORD *)v17 + 1);
    }
    else
    {
      v21 = 0LL;
    }
    v22 = GenericGreaterThan;
    if ( *a9 )
      v22 = TxfCompareIsoNames(v16, &v45, v17);
    v18 = v42;
    *(_WORD *)(v42 + 48) = 0;
    if ( v22 == GenericLessThan )
    {
      *(_BYTE *)(v42 + 48) = 1;
      goto LABEL_29;
    }
    if ( v22 == GenericEqual )
    {
      *(_WORD *)(v42 + 48) = 257;
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(*((_QWORD *)v21 + 3) + 24LL) + 80LL), 1u);
      v12 = *((_QWORD *)v21 + 3);
      if ( a11 )
      {
        *(_OWORD *)(a11 + 4) = *(_OWORD *)(v12 + 256);
        *(_DWORD *)a11 |= 1u;
        v23 = (*v17 >> 3) & 2 | *(_DWORD *)a11;
        *(_DWORD *)a11 = v23;
        *(_DWORD *)a11 = v23 | (*v17 >> 3) & 4;
LABEL_20:
        v13 = 1;
        goto LABEL_8;
      }
      if ( v12 == a2 )
        goto LABEL_20;
      if ( a2 && (*(_DWORD *)(v12 + 16) & 1) != 0 && (((*(_WORD *)v17 & 0x30) - 16) & 0xFFEF) == 0 )
        TxfParkRequest(a1, *(_QWORD *)(v12 + 24) + 56LL, v12);
      if ( (*v17 & 0x20) == 0 )
      {
        *a10 = 1;
LABEL_29:
        v13 = 1;
LABEL_8:
        v19 = a9;
        goto LABEL_90;
      }
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v12 + 24) + 80LL));
    }
    NextFlag = 1;
    *(_BYTE *)(v42 + 49) = 1;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(*((_QWORD *)v21 + 3) + 24LL) + 80LL), 1u);
    v12 = *((_QWORD *)v21 + 3);
    if ( !a11 )
    {
      v25 = a2;
      if ( v12 == a2 )
      {
        v26 = (*v17 & 0x10) == 0;
      }
      else
      {
        if ( a2 && (*(_DWORD *)(v12 + 16) & 1) != 0 && (((*(_WORD *)v17 & 0x30) - 16) & 0xFFEF) == 0 )
          TxfParkRequest(a1, *(_QWORD *)(v12 + 24) + 56LL, v12);
        v26 = (*v17 & 0x20) == 0;
      }
      if ( !v26 )
        goto LABEL_49;
      goto LABEL_22;
    }
    if ( (*v17 & 0x30) != 0 )
      break;
LABEL_22:
    v11 = v42;
LABEL_23:
    a3 = v51;
  }
  *(_OWORD *)(a11 + 4) = *(_OWORD *)(v12 + 256);
  *(_DWORD *)a11 |= 1u;
  v24 = (*v17 >> 3) & 2 | *(_DWORD *)a11;
  *(_DWORD *)a11 = v24;
  *(_DWORD *)a11 = v24 | (*v17 >> 3) & 4;
  v25 = a2;
LABEL_49:
  v27 = 0LL;
  if ( (unsigned __int16)((*(_WORD *)v17 & 3) - 1) <= 1u )
    v27 = *((_QWORD *)v17 + 1);
  if ( v17 == v21 && v21[101] != 1 )
    v27 = 0LL;
  if ( v25 )
  {
    if ( v27 )
    {
      v28 = *((_QWORD *)v21 + 3);
      if ( (*(_DWORD *)(v28 + 16) & 1) != 0 && (*(_BYTE *)v27 & 0x30) == 0x20 )
        TxfParkRequest(a1, *(_QWORD *)(v28 + 24) + 56LL, v28);
    }
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v12 + 24) + 80LL));
  v12 = 0LL;
  if ( v27 )
    v29 = 2 * *(unsigned __int8 *)(v27 + 2) + 66;
  else
    v29 = 0;
  v30 = v29 + ((2 * v17[2] + 73) & 0xFFFFFFF8) + 16;
  if ( *(_DWORD *)(a4 + 160) < v30 )
  {
    v31 = *(void **)(a4 + 168);
    if ( v31 )
    {
      ExFreePoolWithTag(v31, 0);
      *(_QWORD *)(a4 + 168) = 0LL;
      *(_DWORD *)(a4 + 160) = 0;
    }
    v32 = v30 + 16;
    *(_QWORD *)(a4 + 168) = ExAllocatePoolWithTag((POOL_TYPE)17, v32, 0x4946744Eu);
    *(_DWORD *)(a4 + 160) = v32;
  }
  v33 = *(_QWORD *)(a4 + 168);
  *(_QWORD *)v33 = 0LL;
  *(_QWORD *)(v33 + 8) = 0LL;
  if ( (*v21 & 0x80u) == 0 )
  {
    if ( *a9 )
      v34 = **a9;
    else
      v34 = *((_QWORD *)v21 + 2);
  }
  else
  {
    v34 = *(_QWORD *)(v21 + 36);
  }
  *(_QWORD *)v33 = v34;
  *(_WORD *)(v33 + 12) |= 0x4000u;
  v35 = 2 * v17[2] + 66;
  *(_WORD *)(v33 + 10) = v35;
  *(_WORD *)(v33 + 8) = ((v35 + 7) & 0xFFF8) + 16;
  *(_OWORD *)(v33 + 16) = *(_OWORD *)(v21 + 36);
  *(_OWORD *)(v33 + 32) = *(_OWORD *)(v21 + 52);
  *(_OWORD *)(v33 + 48) = *(_OWORD *)(v21 + 68);
  *(_OWORD *)(v33 + 64) = *(_OWORD *)(v21 + 84);
  *(_DWORD *)(v33 + 80) = *((_DWORD *)v21 + 25);
  if ( v17 != v21 )
  {
    *(_BYTE *)(v33 + 80) = v17[2];
    *(_BYTE *)(v33 + 81) = 2;
  }
  v36 = *(_WORD *)v17 & 3;
  if ( v36 )
  {
    if ( v36 == 1 )
    {
      v37 = v17 + 16;
    }
    else
    {
      v37 = v17 + 102;
      if ( v36 != 2 )
        v37 = 0LL;
    }
  }
  else
  {
    v37 = (const void *)*((_QWORD *)v17 + 1);
  }
  memmove((void *)(v33 + 82), v37, 2LL * v17[2]);
  if ( v27 )
  {
    v38 = v33 + *(unsigned __int16 *)(v33 + 8);
    *(_OWORD *)v38 = *(_OWORD *)(v21 + 36);
    *(_OWORD *)(v38 + 16) = *(_OWORD *)(v21 + 52);
    *(_OWORD *)(v38 + 32) = *(_OWORD *)(v21 + 68);
    *(_OWORD *)(v38 + 48) = *(_OWORD *)(v21 + 84);
    *(_DWORD *)(v38 + 64) = *((_DWORD *)v21 + 25);
    if ( (unsigned __int8 *)v27 != v21 )
    {
      *(_BYTE *)(v38 + 64) = *(_BYTE *)(v27 + 2);
      *(_BYTE *)(v38 + 65) = 2;
    }
    v39 = *(_WORD *)v27 & 3;
    if ( v39 )
    {
      if ( v39 == 1 )
      {
        v40 = (const void *)(v27 + 16);
      }
      else
      {
        v40 = (const void *)(v27 + 102);
        if ( v39 != 2 )
          v40 = 0LL;
      }
    }
    else
    {
      v40 = *(const void **)(v27 + 8);
    }
    memmove((void *)(v38 + 66), v40, 2LL * *(unsigned __int8 *)(v27 + 2));
  }
  v19 = a9;
  *a9 = *(__int64 **)(a4 + 168);
  v13 = 1;
  v18 = v42;
LABEL_90:
  if ( v12 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v12 + 24) + 80LL));
  if ( v13 )
    return 1;
  *(_QWORD *)(v18 + 16) = 0LL;
  *(_BYTE *)(v18 + 48) = 1;
  return *v19 != 0LL;
}
