/*
 * XREFs of LookupItemInHashTable @ 0x18009A260
 * Callers:
 *     ?KeepN@CNonFileTable@@QEAAXPEAPEAU_HashTable@@I@Z @ 0x180082114 (-KeepN@CNonFileTable@@QEAAXPEAPEAU_HashTable@@I@Z.c)
 *     ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z @ 0x180097920 (-Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z.c)
 *     ?AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z @ 0x180098EA4 (-AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z.c)
 *     ?Initialize@CIconCache@@QEAAJXZ @ 0x18009975C (-Initialize@CIconCache@@QEAAJXZ.c)
 *     FindHashItem @ 0x180099F10 (FindHashItem.c)
 *     AddHashItem @ 0x18009A250 (AddHashItem.c)
 * Callees:
 *     _GrowTable @ 0x180014178 (_GrowTable.c)
 *     GetGlobalHashTable @ 0x180198C78 (GetGlobalHashTable.c)
 */

char *__fastcall LookupItemInHashTable(__int64 *a1, const WCHAR *a2, int a3)
{
  __int64 v6; // r13
  const WCHAR *v7; // rdx
  void *v8; // r12
  WCHAR v9; // r8
  unsigned int v10; // eax
  WCHAR *i; // rbx
  int v12; // ecx
  __int64 v13; // rbx
  char *v14; // r14
  __int64 v15; // r15
  char *j; // rdi
  char *result; // rax
  unsigned __int64 v18; // rcx
  unsigned int v19; // eax
  unsigned int v20; // edx
  char *v21; // rax
  _WORD *v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // r8
  char *v25; // rsi
  __int16 v26; // ax
  __int64 *GlobalHashTable; // rax
  char *v29; // rax
  __int64 *v30; // [rsp+50h] [rbp+8h]

  v30 = a1;
  EnterCriticalSection(&g_csHashTable);
  if ( !a1 || (v6 = *a1) == 0 )
  {
    GlobalHashTable = (__int64 *)GetGlobalHashTable();
    v30 = GlobalHashTable;
    if ( !GlobalHashTable || (v6 = *GlobalHashTable) == 0 )
    {
      LeaveCriticalSection(&g_csHashTable);
      return 0LL;
    }
  }
  v7 = *(const WCHAR **)(v6 + 16);
  v8 = &c_szHTNil;
  if ( *a2 == *v7 && !a3 && !StrCmpCW(a2, v7) && *(_UNKNOWN **)(v6 + 16) != &c_szHTNil )
  {
    LeaveCriticalSection(&g_csHashTable);
    return *(char **)(v6 + 16);
  }
  v9 = *a2;
  v10 = 314159269;
  for ( i = (WCHAR *)a2; *i; v10 ^= v12 + (v10 >> 2) + 2080 * v10 )
  {
    ++i;
    v12 = v9;
    v9 = *i;
  }
  v13 = i - a2;
  v14 = 0LL;
  v15 = v6 + 8LL * ((v10 & 0x7FFFFFFF) % *(_DWORD *)v6);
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
    }
    else
    {
      v18 = 2LL * (unsigned __int16)v13;
      j = 0LL;
      if ( v18 <= 0xFFFFFFFF )
      {
        v19 = *(_DWORD *)(v6 + 8);
        v20 = v19 + 16;
        if ( v19 + 16 >= v19 && (unsigned int)v18 + v20 >= v20 )
        {
          v21 = (char *)LocalAlloc(0x40u, (unsigned int)v18 + v20);
          j = v21;
          if ( v21 )
            j = &v21[*(unsigned int *)(v6 + 8)];
        }
      }
      if ( !j )
        goto LABEL_15;
      v22 = j + 12;
      v23 = (unsigned int)(unsigned __int16)v13 + 1;
      *((_WORD *)j + 5) = v13;
      *((_WORD *)j + 4) = 1;
      v24 = 2147483646 - v23;
      v25 = (char *)((char *)a2 - (j + 12));
      while ( v24 + v23 )
      {
        v26 = *(_WORD *)((char *)v22 + (_QWORD)v25);
        if ( !v26 )
          break;
        *v22++ = v26;
        if ( !--v23 )
          goto LABEL_33;
      }
      if ( !v23 )
LABEL_33:
        --v22;
      *v22 = 0;
      *(_QWORD *)j = *(_QWORD *)(v15 + 24);
      *(_QWORD *)(v15 + 24) = j;
      if ( ++*(_DWORD *)(v6 + 4) > *(_DWORD *)v6 )
      {
        GrowTable((__int64)v30);
        v6 = *v30;
      }
    }
    goto LABEL_13;
  }
  if ( a3 < 2 || a3 > 3 )
  {
LABEL_13:
    if ( j )
      v8 = j + 12;
    goto LABEL_15;
  }
  if ( j )
  {
    if ( (*((_WORD *)j + 4))-- == 1 )
    {
      v29 = *(char **)j;
      if ( v14 )
        *(_QWORD *)v14 = v29;
      else
        *(_QWORD *)(v15 + 24) = v29;
      LocalFree(&j[-*(unsigned int *)(v6 + 8)]);
      --*(_DWORD *)(v6 + 4);
      j = 0LL;
      goto LABEL_15;
    }
    goto LABEL_13;
  }
LABEL_15:
  *(_QWORD *)(v6 + 16) = v8;
  LeaveCriticalSection(&g_csHashTable);
  result = j + 12;
  if ( !j )
    return 0LL;
  return result;
}
