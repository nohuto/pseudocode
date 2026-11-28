/*
 * XREFs of ?_IDControlCreateA@@YAJPEBDH00PEAPEAU_ITEMID_CHILD@@@Z @ 0x18033DA4C
 * Callers:
 *     ?IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1800E0FD8 (-IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ILCreate @ 0x1800306A8 (ILCreate.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x18007D748 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 */

__int64 __fastcall _IDControlCreateA(const char *a1, int a2, const char *a3, const char *a4, struct _ITEMID_CHILD **a5)
{
  __int64 v5; // rax
  __int64 v7; // rsi
  __int64 v10; // rdi
  int v11; // ebx
  char *v12; // rax
  char *v13; // r14
  unsigned int v14; // ebx
  unsigned __int16 v15; // ax
  int v17; // [rsp+20h] [rbp-38h]
  __int16 v18; // [rsp+24h] [rbp-34h]

  v5 = -1LL;
  v7 = -1LL;
  do
    ++v7;
  while ( a1[v7] );
  v10 = -1LL;
  do
    ++v10;
  while ( a3[v10] );
  v17 = v10 + 1;
  do
    ++v5;
  while ( a4[v5] );
  v11 = v5 + 1;
  v18 = v5 + 1;
  v12 = (char *)ILCreate((unsigned int)(v7 + v10 + v5 + 17));
  v13 = v12;
  *a5 = (struct _ITEMID_CHILD *)v12;
  if ( !v12 )
    return 2147942414LL;
  v14 = v7 + 1 + v17 + v11;
  *((_DWORD *)v12 + 1) = a2;
  StringCchCopyA(v12 + 12, v14, a1);
  *((_WORD *)v13 + 4) = v7 + 1;
  StringCchCopyA(&v13[(unsigned __int16)(v7 + 1) + 12], v14 - (unsigned __int16)(v7 + 1), a3);
  v15 = v17 + *((_WORD *)v13 + 4);
  *((_WORD *)v13 + 5) = v15;
  StringCchCopyA(&v13[v15 + 12], v14 - v15, a4);
  *(_WORD *)v13 = v18 + v7 + v10 + 14;
  return 0LL;
}
