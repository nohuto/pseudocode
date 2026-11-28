/*
 * XREFs of NtfsCorruptLogCountRecords @ 0x1C01B26B8
 * Callers:
 *     NtfsCorruptLogDeleteRecords @ 0x1C01B2BD0 (NtfsCorruptLogDeleteRecords.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCorruptLogSkipRecord @ 0x1C01B3AEC (NtfsCorruptLogSkipRecord.c)
 */

__int64 __fastcall NtfsCorruptLogCountRecords(__int64 a1, int a2, __int64 a3, unsigned __int64 a4, int *a5)
{
  unsigned __int64 v5; // r11
  int v6; // ebp
  unsigned __int64 v7; // rsi
  unsigned __int64 v9; // r10
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  BOOL v12; // eax
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rcx
  int v15; // ecx
  int v16; // eax
  unsigned int v17; // ebx
  __int64 v18; // r8
  int i; // edi
  __int64 v21; // [rsp+50h] [rbp+8h] BYREF

  v21 = 0LL;
  v5 = *(unsigned __int16 *)(a3 + 46);
  v6 = a3;
  v7 = *(_QWORD *)(a3 + 56);
  v9 = HIWORD(a4);
  if ( HIWORD(a4) >= v5 )
    v10 = v9 - v5;
  else
    v10 = *(unsigned __int16 *)(a3 + 46) - v9;
  v11 = (unsigned int)(*(_DWORD *)(a3 + 4) + 5);
  if ( v10 <= v11 )
  {
    if ( v9 < v5 )
      goto LABEL_36;
    v12 = 0;
  }
  else
  {
    v12 = v9 > v5;
  }
  if ( v12 || v9 == v5 && (a4 & 0xFFFFFFFFFFFFLL) < (*(_QWORD *)(a3 + 40) & 0xFFFFFFFFFFFFuLL) )
    goto LABEL_36;
  v13 = HIWORD(v7);
  v14 = HIWORD(v7) >= v9 ? v13 - v9 : v9 - v13;
  if ( v14 <= v11 )
  {
    if ( v13 < v9 )
      goto LABEL_36;
    v15 = 0;
  }
  else
  {
    v15 = v13 > v9;
  }
  if ( v15 || v13 == v9 && (v15 = *(_QWORD *)(a3 + 56), (v7 & 0xFFFFFFFFFFFFLL) < (a4 & 0xFFFFFFFFFFFFLL)) )
  {
LABEL_36:
    v17 = -1073741275;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v18 = 4395645LL;
      goto LABEL_38;
    }
    return v17;
  }
  v16 = NtfsCorruptLogSkipRecord(v15, a2, a3, a4, (__int64)&v21);
  v17 = v16;
  if ( v16 >= 0 )
  {
    for ( i = 1; ; ++i )
    {
      if ( v21 == v7 )
      {
        *a5 = i;
        if ( (_BYTE)NtfsStatusDebugFlags && v17 )
        {
          v18 = 4395723LL;
          goto LABEL_38;
        }
        return v17;
      }
      v17 = NtfsCorruptLogSkipRecord((unsigned int)&v21, a2, v6, v21, (__int64)&v21);
      if ( (v17 & 0x80000000) != 0 )
        break;
    }
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v17;
    v18 = 4395701LL;
    goto LABEL_38;
  }
  if ( v16 == -1073739766 )
  {
    v17 = -1073741275;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v18 = 4395671LL;
LABEL_38:
      NtfsStatusTraceAndDebugInternal(0LL, v17, v18);
    }
  }
  else if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v18 = 4395675LL;
    goto LABEL_38;
  }
  return v17;
}
