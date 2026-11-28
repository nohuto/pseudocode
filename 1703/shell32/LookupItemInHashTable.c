/*
 * XREFs of LookupItemInHashTable @ 0x1800370F0
 * Callers:
 *     ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z @ 0x180034BF4 (-Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z.c)
 *     ?AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z @ 0x180035EA8 (-AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z.c)
 *     ?GetIcon@CIconCache@@QEAAJHHPEAPEAUHBITMAP__@@@Z @ 0x1800368A0 (-GetIcon@CIconCache@@QEAAJHHPEAPEAUHBITMAP__@@@Z.c)
 *     ?Initialize@CIconCache@@QEAAJXZ @ 0x180036B0C (-Initialize@CIconCache@@QEAAJXZ.c)
 *     FindHashItem @ 0x1800370D0 (FindHashItem.c)
 *     AddHashItem @ 0x1800370E0 (AddHashItem.c)
 *     ?KeepN@CNonFileTable@@QEAAXPEAPEAU_HashTable@@I@Z @ 0x1800B890C (-KeepN@CNonFileTable@@QEAAXPEAPEAU_HashTable@@I@Z.c)
 * Callees:
 *     GetGlobalHashTable @ 0x18019D168 (GetGlobalHashTable.c)
 *     _GrowTable @ 0x18019D1F4 (_GrowTable.c)
 */

char *__fastcall LookupItemInHashTable(__int64 *a1, const WCHAR *a2, int a3)
{
  __int64 v6; // r13
  const WCHAR *v7; // rdx
  WCHAR v8; // r8
  unsigned int v9; // eax
  WCHAR *i; // rbx
  int v11; // ecx
  __int64 v12; // rsi
  __int64 v13; // rbx
  char *v14; // r14
  __int64 v15; // rbp
  char *j; // rdi
  void *v17; // rax
  unsigned __int64 v20; // rcx
  unsigned int v21; // eax
  unsigned int v22; // edx
  char *v23; // rax
  char *v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // r8
  signed __int64 v27; // r15
  __int16 v28; // ax
  __int64 *GlobalHashTable; // rax
  char *v30; // rax
  __int64 *v31; // [rsp+50h] [rbp+8h]

  v31 = a1;
  EnterCriticalSection(&g_csHashTable);
  if ( !a1 || (v6 = *a1) == 0 )
  {
    GlobalHashTable = (__int64 *)GetGlobalHashTable();
    v31 = GlobalHashTable;
    if ( !GlobalHashTable || (v6 = *GlobalHashTable) == 0 )
    {
      LeaveCriticalSection(&g_csHashTable);
      return 0LL;
    }
  }
  v7 = *(const WCHAR **)(v6 + 16);
  if ( *a2 == *v7 && !a3 && !StrCmpCW(a2, v7) && *(_UNKNOWN **)(v6 + 16) != &c_szHTNil )
  {
    LeaveCriticalSection(&g_csHashTable);
    return *(char **)(v6 + 16);
  }
  v8 = *a2;
  v9 = 314159269;
  for ( i = (WCHAR *)a2; *i; v9 ^= v11 + (v9 >> 2) + 2080 * v9 )
  {
    ++i;
    v11 = v8;
    v8 = *i;
  }
  v12 = 0LL;
  v13 = i - a2;
  v14 = 0LL;
  v15 = v6 + 8LL * ((v9 & 0x7FFFFFFF) % *(_DWORD *)v6);
  for ( j = *(char **)(v15 + 24); j; j = *(char **)j )
  {
    if ( *((_WORD *)j + 5) == (_WORD)v13 && !lstrcmpW(a2, (LPCWSTR)j + 6) )
      break;
    v14 = j;
  }
  if ( a3 == 1 )
  {
    if ( j )
    {
      ++*((_WORD *)j + 4);
      goto LABEL_13;
    }
    v20 = 2LL * (unsigned __int16)v13;
    j = 0LL;
    if ( v20 <= 0xFFFFFFFF )
    {
      v21 = *(_DWORD *)(v6 + 8);
      v22 = v21 + 16;
      if ( v21 + 16 >= v21 && (unsigned int)v20 + v22 >= v22 )
      {
        v23 = (char *)LocalAlloc(0x40u, (unsigned int)v20 + v22);
        j = v23;
        if ( v23 )
          j = &v23[*(unsigned int *)(v6 + 8)];
      }
    }
    if ( !j )
      goto LABEL_43;
    *((_WORD *)j + 5) = v13;
    *((_WORD *)j + 4) = 1;
    v24 = j + 12;
    v25 = (unsigned __int16)v13 + 1;
    if ( (unsigned __int64)(v25 - 1) > 0x7FFFFFFE )
    {
      if ( (unsigned __int16)v13 == -1 )
      {
LABEL_41:
        *(_QWORD *)j = *(_QWORD *)(v15 + 24);
        *(_QWORD *)(v15 + 24) = j;
        if ( ++*(_DWORD *)(v6 + 4) > *(_DWORD *)v6 )
        {
          GrowTable(v31);
          v6 = *v31;
        }
        goto LABEL_13;
      }
    }
    else
    {
      v26 = 2147483646 - v25;
      v27 = (char *)a2 - v24;
      while ( v26 + v25 )
      {
        v28 = *(_WORD *)&v24[v27];
        if ( !v28 )
          break;
        *(_WORD *)v24 = v28;
        v24 += 2;
        if ( !--v25 )
          goto LABEL_38;
      }
      if ( !v25 )
LABEL_38:
        v24 -= 2;
    }
    *(_WORD *)v24 = 0;
    goto LABEL_41;
  }
  if ( (unsigned int)(a3 - 2) <= 1 )
  {
    if ( !j )
      goto LABEL_43;
    if ( (*((_WORD *)j + 4))-- == 1 )
    {
      v30 = *(char **)j;
      if ( v14 )
        *(_QWORD *)v14 = v30;
      else
        *(_QWORD *)(v15 + 24) = v30;
      LocalFree(&j[-*(unsigned int *)(v6 + 8)]);
      j = 0LL;
      --*(_DWORD *)(v6 + 4);
      goto LABEL_43;
    }
  }
LABEL_13:
  if ( !j )
  {
LABEL_43:
    v17 = &c_szHTNil;
    goto LABEL_15;
  }
  v17 = j + 12;
LABEL_15:
  *(_QWORD *)(v6 + 16) = v17;
  LeaveCriticalSection(&g_csHashTable);
  if ( j )
    return j + 12;
  return (char *)v12;
}
