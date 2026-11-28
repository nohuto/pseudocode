/*
 * XREFs of MakeRoomForAttribute @ 0x1C00A7748
 * Callers:
 *     NtfsCreateAttributeWithValue @ 0x1C00EFE70 (NtfsCreateAttributeWithValue.c)
 *     NtfsGetSpaceForAttribute @ 0x1C00FBB7C (NtfsGetSpaceForAttribute.c)
 *     NtfsChangeAttributeSize @ 0x1C0108964 (NtfsChangeAttributeSize.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPushIndexRoot @ 0x1C00A7988 (NtfsPushIndexRoot.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsConvertToNonresident @ 0x1C00FBBA8 (NtfsConvertToNonresident.c)
 *     MoveAttributeToOwnRecord @ 0x1C0149CA0 (MoveAttributeToOwnRecord.c)
 *     SplitFileRecord @ 0x1C016DF04 (SplitFileRecord.c)
 */

__int64 __fastcall MakeRoomForAttribute(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v4; // r15
  __int64 v5; // rsi
  _DWORD *i; // rdx
  unsigned int v11; // r9d
  __int64 v12; // rcx
  __int64 v13; // rax
  int v14; // edi
  unsigned int **j; // r11
  unsigned int *v16; // rdx
  unsigned int v17; // eax
  __int64 v19; // r8
  _QWORD *v20; // rcx
  unsigned int v21; // r8d
  char v22; // r9
  int Scb; // eax
  __int16 v24; // [rsp+40h] [rbp-30h] BYREF
  __int16 v25; // [rsp+42h] [rbp-2Eh]
  __int64 v26; // [rsp+48h] [rbp-28h]
  _QWORD v27[3]; // [rsp+50h] [rbp-20h] BYREF

  v4 = *(_QWORD *)(a4 + 8);
  v5 = *(_QWORD *)(a2 + 88);
  memset(v27, 0, sizeof(v27));
  for ( i = (_DWORD *)(v4 + *(unsigned __int16 *)(v4 + 20)); *i != -1; i = (_DWORD *)((char *)i + (unsigned int)i[1]) )
  {
    v19 = 0LL;
    v20 = v27;
    while ( *v20 && *(_DWORD *)(*v20 + 4LL) >= i[1] )
    {
      v19 = (unsigned int)(v19 + 1);
      ++v20;
      if ( (unsigned int)v19 >= 3 )
        goto LABEL_5;
    }
    v11 = 2;
    if ( (_DWORD)v19 != 2 )
    {
      do
      {
        v12 = v11;
        v13 = v27[--v11];
        v27[v12] = v13;
      }
      while ( v11 != (_DWORD)v19 );
    }
    v27[v19] = i;
LABEL_5:
    ;
  }
  v14 = 0;
  for ( j = (unsigned int **)v27; ; ++j )
  {
    v16 = *j;
    if ( !*j )
      goto LABEL_12;
    if ( a2 == *(_QWORD *)(*(_QWORD *)(v5 + 48) + 168LL) )
      break;
    v17 = v16[1];
    if ( v17 >= *(_DWORD *)(v5 + 336)
      || *v16 == 32 && (unsigned __int64)(a3 + (unsigned int)v16 + v17 - (_DWORD)v4) + 8 > *(unsigned int *)(v4 + 28) )
    {
      goto LABEL_20;
    }
LABEL_12:
    if ( (unsigned int)++v14 >= 3 )
    {
      if ( a2 == *(_QWORD *)(*(_QWORD *)(v5 + 48) + 168LL) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 217858LL);
        NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 217858LL);
      }
      return SplitFileRecord(a1, a2);
    }
  }
  if ( *v16 == 128 && (*(_QWORD *)(v4 + 32) || v16[1] < *(_DWORD *)(v5 + 336)) )
    goto LABEL_12;
LABEL_20:
  v21 = *v16;
  if ( *v16 != 144 )
  {
    v22 = *((_BYTE *)v16 + 8);
    if ( !v22 && (*(_DWORD *)(160LL * ((v21 >> 4) - 1) + *(_QWORD *)(v5 + 4712) + 140) & 0x40) == 0 )
      return NtfsConvertToNonresident(a1, a2, 0LL);
    if ( v22 == 1 && v21 != 32 )
      return MoveAttributeToOwnRecord(a1, a2, v16, a4, 0LL, 0LL);
    goto LABEL_12;
  }
  if ( (*(_DWORD *)(a1 + 4) & 0x8000) != 0 )
  {
    *(_DWORD *)(a1 + 8) |= 0x2000u;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 217798LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 217798LL);
  }
  v25 = 2 * *((unsigned __int8 *)v16 + 9);
  v24 = v25;
  v26 = (__int64)v16 + *((unsigned __int16 *)v16 + 5);
  Scb = NtfsCreateScb(a1, a2, 160, (unsigned int)&v24, 0, 0LL, 0LL);
  return NtfsPushIndexRoot(a1, Scb);
}
