/*
 * XREFs of InsertSortHashNode @ 0x18001F7C0
 * Callers:
 *     MakeSortHashNode @ 0x18001F660 (MakeSortHashNode.c)
 * Callees:
 *     GetSortHashValue @ 0x18001F9CC (GetSortHashValue.c)
 *     NlsCompareInvariantNoCase @ 0x1800281B4 (NlsCompareInvariantNoCase.c)
 */

signed __int64 __fastcall InsertSortHashNode(signed __int64 a1, unsigned __int64 *a2, int a3)
{
  int v6; // edi
  int SortHashValue; // eax
  __int64 v8; // r15
  __int64 *v9; // rdx
  signed __int64 v10; // rbp
  __int64 v11; // rax
  int v12; // ecx
  __int64 v13; // r8
  volatile signed __int64 *v14; // r9
  signed __int64 v15; // rdx
  __int64 v17; // rax
  unsigned int v18; // r14d

  v6 = 1;
  if ( a3 )
  {
    SortHashValue = GetSortHashValue(a1 + 16, *(unsigned int *)(a1 + 216));
    v8 = SortHashValue;
    v9 = &g_pSortHash[SortHashValue];
    v10 = *v9;
    *(_QWORD *)(a1 + 8) = 0LL;
    while ( !v10 )
    {
LABEL_4:
      v10 = _InterlockedCompareExchange64(v9, a1, 0LL);
      if ( !v10 )
      {
        if ( a2 )
          *a2 = v8 | (v6 << 16);
        goto LABEL_7;
      }
    }
    v18 = *(_DWORD *)(a1 + 216) & 0xFFFFFF00;
    while ( (*(_DWORD *)(v10 + 216) & 0xFFFFFF00) != v18
         || (unsigned int)NlsCompareInvariantNoCase(v10 + 16, a1 + 16, 85LL) )
    {
      v9 = (__int64 *)(v10 + 8);
      ++v6;
      v10 = *(_QWORD *)(v10 + 8);
      if ( !v10 )
        goto LABEL_4;
    }
    if ( a2 )
      *a2 = v8 | (v6 << 16);
    return v10;
  }
  else
  {
LABEL_7:
    v11 = *(_QWORD *)(a1 + 200) - NLS_GUID_NULL;
    if ( !v11 )
      v11 = *(_QWORD *)(a1 + 208);
    if ( v11 )
    {
      v12 = 1;
      v13 = (*(_DWORD *)(a1 + 200) ^ (*(_DWORD *)(a1 + 216) >> 8)) & 0x7F;
      v14 = (volatile signed __int64 *)&_ImageBase + v13 + 255184;
      v15 = *v14;
      *(_QWORD *)(a1 + 192) = 0LL;
      while ( !v15 )
      {
LABEL_12:
        v15 = _InterlockedCompareExchange64(v14, a1, 0LL);
        if ( !v15 )
        {
          if ( a2 )
            *a2 = (int)v13 | (unsigned __int64)(v12 << 16) | 0x8000;
          return a1;
        }
      }
      while ( 1 )
      {
        if ( (*(_DWORD *)(v15 + 216) & 0xFFFFFF00) == (*(_DWORD *)(a1 + 216) & 0xFFFFFF00) )
        {
          v17 = *(_QWORD *)(v15 + 200) - *(_QWORD *)(a1 + 200);
          if ( !v17 )
            v17 = *(_QWORD *)(v15 + 208) - *(_QWORD *)(a1 + 208);
          if ( !v17 )
            break;
        }
        v14 = (volatile signed __int64 *)(v15 + 192);
        ++v12;
        v15 = *(_QWORD *)(v15 + 192);
        if ( !v15 )
          goto LABEL_12;
      }
      if ( a2 )
        *a2 = (int)v13 | (unsigned __int64)(v12 << 16) | 0x8000;
      if ( a3 )
        return a1;
      return v15;
    }
    else
    {
      return a1;
    }
  }
}
