/*
 * XREFs of LookupItemInHashTable @ 0x1800C1EA0
 * Callers:
 *     ?KeepN@CNonFileTable@@QEAAXPEAPEAU_HashTable@@I@Z @ 0x18007E688 (-KeepN@CNonFileTable@@QEAAXPEAPEAU_HashTable@@I@Z.c)
 *     ?AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z @ 0x1800C121C (-AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z.c)
 *     ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x1800C1460 (-LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 *     ?Initialize@CIconCache@@QEAAJXZ @ 0x1800C1C1C (-Initialize@CIconCache@@QEAAJXZ.c)
 *     FindHashItem @ 0x1800C1E70 (FindHashItem.c)
 *     AddHashItem @ 0x1800C1E80 (AddHashItem.c)
 *     ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z @ 0x1800C22F8 (-Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z.c)
 * Callees:
 *     _GrowTable @ 0x1800102BC (_GrowTable.c)
 *     GetGlobalHashTable @ 0x18025F194 (GetGlobalHashTable.c)
 */

char *__fastcall LookupItemInHashTable(__int64 *a1, const WCHAR *a2, int a3)
{
  __int64 v6; // r15
  const WCHAR *v7; // rdx
  WCHAR v8; // r8
  unsigned int v9; // eax
  WCHAR *i; // rbx
  int v11; // ecx
  __int64 v12; // rdx
  char *v13; // rdi
  __int64 v14; // r13
  __int64 v15; // rbp
  __int64 v16; // rbx
  char *j; // r14
  void *v18; // rax
  unsigned __int64 v21; // rcx
  unsigned int v22; // eax
  unsigned int v23; // edx
  char *v24; // rax
  char *v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // r8
  signed __int64 v28; // rsi
  __int16 v29; // ax
  __int64 *GlobalHashTable; // rax
  char *v31; // rax
  __int64 *v32; // [rsp+50h] [rbp+8h]

  v32 = a1;
  EnterCriticalSection(&g_csHashTable);
  if ( !a1 || (v6 = *a1) == 0 )
  {
    GlobalHashTable = (__int64 *)GetGlobalHashTable();
    v32 = GlobalHashTable;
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
  v12 = (v9 & 0x7FFFFFFF) % *(_DWORD *)v6;
  v13 = *(char **)(v6 + 8 * v12 + 24);
  v14 = v6 + 8LL * (unsigned int)v12;
  v15 = 0LL;
  v16 = i - a2;
  for ( j = 0LL; v13; v13 = *(char **)v13 )
  {
    if ( *((_WORD *)v13 + 5) == (_WORD)v16 && !lstrcmpW(a2, (LPCWSTR)v13 + 6) )
      break;
    j = v13;
  }
  if ( a3 == 1 )
  {
    if ( v13 )
    {
      ++*((_WORD *)v13 + 4);
      goto LABEL_13;
    }
    v21 = 2LL * (unsigned __int16)v16;
    v13 = 0LL;
    if ( v21 <= 0xFFFFFFFF )
    {
      v22 = *(_DWORD *)(v6 + 8);
      v23 = v22 + 16;
      if ( v22 + 16 >= v22 && (unsigned int)v21 + v23 >= v23 )
      {
        v24 = (char *)LocalAlloc(0x40u, (unsigned int)v21 + v23);
        v13 = v24;
        if ( v24 )
          v13 = &v24[*(unsigned int *)(v6 + 8)];
      }
    }
    if ( !v13 )
      goto LABEL_44;
    *((_WORD *)v13 + 5) = v16;
    *((_WORD *)v13 + 4) = 1;
    v25 = v13 + 12;
    v26 = (unsigned __int16)v16 + 1;
    if ( (unsigned __int64)(v26 - 1) > 0x7FFFFFFE )
    {
      if ( (unsigned __int16)v16 == -1 )
      {
LABEL_42:
        *(_QWORD *)v13 = *(_QWORD *)(v14 + 24);
        *(_QWORD *)(v14 + 24) = v13;
        if ( ++*(_DWORD *)(v6 + 4) > *(_DWORD *)v6 )
        {
          GrowTable((__int64)v32);
          v6 = *v32;
        }
        goto LABEL_13;
      }
    }
    else
    {
      v27 = 2147483646 - v26;
      v28 = (char *)a2 - v25;
      while ( v27 + v26 )
      {
        v29 = *(_WORD *)&v25[v28];
        if ( !v29 )
          break;
        *(_WORD *)v25 = v29;
        v25 += 2;
        if ( !--v26 )
          goto LABEL_39;
      }
      if ( !v26 )
LABEL_39:
        v25 -= 2;
    }
    *(_WORD *)v25 = 0;
    goto LABEL_42;
  }
  if ( a3 >= 2 && a3 <= 3 )
  {
    if ( !v13 )
      goto LABEL_44;
    if ( (*((_WORD *)v13 + 4))-- == 1 )
    {
      v31 = *(char **)v13;
      if ( j )
        *(_QWORD *)j = v31;
      else
        *(_QWORD *)(v14 + 24) = v31;
      LocalFree(&v13[-*(unsigned int *)(v6 + 8)]);
      v13 = 0LL;
      --*(_DWORD *)(v6 + 4);
      goto LABEL_44;
    }
  }
LABEL_13:
  if ( !v13 )
  {
LABEL_44:
    v18 = &c_szHTNil;
    goto LABEL_15;
  }
  v18 = v13 + 12;
LABEL_15:
  *(_QWORD *)(v6 + 16) = v18;
  LeaveCriticalSection(&g_csHashTable);
  if ( v13 )
    return v13 + 12;
  return (char *)v15;
}
