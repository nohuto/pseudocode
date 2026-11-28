/*
 * XREFs of NtfsCorruptLogCountRecords @ 0x1C017F9C8
 * Callers:
 *     NtfsCorruptLogDeleteRecords @ 0x1C017FEB8 (NtfsCorruptLogDeleteRecords.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCorruptLogSkipRecord @ 0x1C0180E08 (NtfsCorruptLogSkipRecord.c)
 */

__int64 __fastcall NtfsCorruptLogCountRecords(__int64 a1, int a2, __int64 a3, unsigned __int64 a4, int *a5)
{
  unsigned __int64 v5; // r11
  int v6; // esi
  unsigned __int64 v7; // rbp
  unsigned __int64 v9; // r10
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int32 v12; // ebx
  __int64 v13; // r8
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rcx
  int v17; // eax
  int i; // edi
  __int64 v19; // [rsp+50h] [rbp+8h] BYREF

  v19 = 0LL;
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
      goto LABEL_6;
  }
  else if ( v9 > v5 )
  {
    goto LABEL_6;
  }
  if ( v9 != v5 || (a4 & 0xFFFFFFFFFFFFLL) >= (*(_QWORD *)(a3 + 40) & 0xFFFFFFFFFFFFuLL) )
  {
    v15 = HIWORD(v7);
    if ( HIWORD(v7) >= v9 )
      v16 = v15 - v9;
    else
      v16 = v9 - v15;
    if ( v16 <= v11 )
    {
      if ( v15 < v9 )
        goto LABEL_6;
    }
    else if ( v15 > v9 )
    {
      goto LABEL_6;
    }
    if ( v15 != v9 || (LODWORD(v16) = *(_QWORD *)(a3 + 56), (v7 & 0xFFFFFFFFFFFFLL) >= (a4 & 0xFFFFFFFFFFFFLL)) )
    {
      v17 = NtfsCorruptLogSkipRecord(v16, a2, a3, a4, (__int64)&v19);
      v12 = v17;
      if ( v17 >= 0 )
      {
        for ( i = 1; ; ++i )
        {
          if ( v19 == v7 )
          {
            *a5 = i;
            if ( NtfsStatusDebugFlags && v12 )
            {
              v13 = 4395751LL;
              goto LABEL_8;
            }
            return v12;
          }
          v12 = NtfsCorruptLogSkipRecord((unsigned int)&v19, a2, v6, v19, (__int64)&v19);
          if ( (v12 & 0x80000000) != 0 )
            break;
        }
        if ( !NtfsStatusDebugFlags )
          return v12;
        v13 = 4395729LL;
      }
      else if ( v17 == -1073739766 )
      {
        v12 = -1073741275;
        if ( !NtfsStatusDebugFlags )
          return v12;
        v13 = 4395699LL;
      }
      else
      {
        if ( !NtfsStatusDebugFlags )
          return v12;
        v13 = 4395703LL;
      }
      goto LABEL_8;
    }
  }
LABEL_6:
  v12 = -1073741275;
  if ( NtfsStatusDebugFlags )
  {
    v13 = 4395673LL;
LABEL_8:
    NtfsStatusTraceAndDebugInternal(0LL, v12, v13);
  }
  return v12;
}
