/*
 * XREFs of MakeRoomForAttribute @ 0x1C0111590
 * Callers:
 *     NtfsGetSpaceForAttribute @ 0x1C00A5DE8 (NtfsGetSpaceForAttribute.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00D9CBC (NtfsCreateAttributeWithValue.c)
 *     NtfsChangeAttributeSize @ 0x1C00DA254 (NtfsChangeAttributeSize.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPushIndexRoot @ 0x1C009D474 (NtfsPushIndexRoot.c)
 *     NtfsConvertToNonresident @ 0x1C00A2E84 (NtfsConvertToNonresident.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     MoveAttributeToOwnRecord @ 0x1C0110A2C (MoveAttributeToOwnRecord.c)
 *     SplitFileRecord @ 0x1C0111734 (SplitFileRecord.c)
 */

void __fastcall MakeRoomForAttribute(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v4; // r15
  __int64 v5; // rsi
  _DWORD *i; // rdx
  unsigned int v11; // r9d
  __int64 v12; // rcx
  __int64 v13; // rax
  unsigned int v14; // edi
  unsigned int **v15; // r11
  unsigned int *v16; // rdx
  unsigned int v17; // eax
  __int64 v18; // r8
  _QWORD *v19; // rcx
  unsigned int v20; // r8d
  char v21; // r9
  PSLIST_ENTRY Scb; // rax
  const void *v23[2]; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v24[3]; // [rsp+50h] [rbp-20h] BYREF

  v4 = *(_QWORD *)(a4 + 8);
  v5 = *(_QWORD *)(a2 + 88);
  memset(v24, 0, sizeof(v24));
  for ( i = (_DWORD *)(v4 + *(unsigned __int16 *)(v4 + 20)); *i != -1; i = (_DWORD *)((char *)i + (unsigned int)i[1]) )
  {
    v18 = 0LL;
    v19 = v24;
    while ( *v19 && *(_DWORD *)(*v19 + 4LL) >= i[1] )
    {
      v18 = (unsigned int)(v18 + 1);
      ++v19;
      if ( (unsigned int)v18 >= 3 )
        goto LABEL_5;
    }
    v11 = 2;
    if ( (_DWORD)v18 != 2 )
    {
      do
      {
        v12 = v11;
        v13 = v24[--v11];
        v24[v12] = v13;
      }
      while ( v11 != (_DWORD)v18 );
    }
    v24[v18] = i;
LABEL_5:
    ;
  }
  v14 = 0;
  v15 = (unsigned int **)v24;
  do
  {
    v16 = *v15;
    if ( !*v15 )
      goto LABEL_12;
    if ( a2 == *(_QWORD *)(*(_QWORD *)(v5 + 48) + 168LL) )
    {
      if ( *v16 == 128 && (*(_QWORD *)(v4 + 32) || v16[1] < *(_DWORD *)(v5 + 336)) )
        goto LABEL_12;
    }
    else
    {
      v17 = v16[1];
      if ( v17 < *(_DWORD *)(v5 + 336)
        && (*v16 != 32 || (unsigned __int64)(a3 + (unsigned int)v16 + v17 - (_DWORD)v4) + 8 <= *(unsigned int *)(v4 + 28)) )
      {
        goto LABEL_12;
      }
    }
    v20 = *v16;
    if ( *v16 == 144 )
    {
      if ( (*(_DWORD *)(a1 + 4) & 0x8000) != 0 )
      {
        *(_DWORD *)(a1 + 8) |= 0x2000u;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 217179LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 217179LL);
      }
      WORD1(v23[0]) = 2 * *((unsigned __int8 *)v16 + 9);
      LOWORD(v23[0]) = WORD1(v23[0]);
      v23[1] = (char *)v16 + *((unsigned __int16 *)v16 + 5);
      Scb = NtfsCreateScb(a1, a2, 160, v23, 0, 0LL, 0LL);
      NtfsPushIndexRoot(a1, (__int64)Scb);
      return;
    }
    v21 = *((_BYTE *)v16 + 8);
    if ( !v21 && (*(_DWORD *)(160LL * ((v20 >> 4) - 1) + *(_QWORD *)(v5 + 4712) + 140) & 0x40) == 0 )
    {
      NtfsConvertToNonresident(a1, a2, (int *)v16, 1, 0LL);
      return;
    }
    if ( v21 == 1 && v20 != 32 )
    {
      MoveAttributeToOwnRecord(a1, a2, (unsigned __int8 *)v16, a4, 0LL, 0LL);
      return;
    }
LABEL_12:
    ++v14;
    ++v15;
  }
  while ( v14 < 3 );
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v5 + 48) + 168LL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 217239LL);
    NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 217239LL);
  }
  SplitFileRecord(a1, a2);
}
