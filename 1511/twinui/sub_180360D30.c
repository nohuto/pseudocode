/*
 * XREFs of sub_180360D30 @ 0x180360D30
 * Callers:
 *     sub_180361BC0 @ 0x180361BC0 (sub_180361BC0.c)
 * Callees:
 *     sub_18004DDA8 @ 0x18004DDA8 (sub_18004DDA8.c)
 *     sub_180050F78 @ 0x180050F78 (sub_180050F78.c)
 *     sub_180376DB8 @ 0x180376DB8 (sub_180376DB8.c)
 *     sub_180376DD4 @ 0x180376DD4 (sub_180376DD4.c)
 */

__int64 __fastcall sub_180360D30(__int64 a1, const WCHAR *a2, _DWORD *a3, const WCHAR **a4)
{
  unsigned __int64 v4; // rdi
  unsigned int v9; // esi
  const WCHAR *v10; // rax
  const WCHAR *v11; // rdx
  __int64 v12; // r12
  int v13; // r9d
  __int64 v14; // rcx
  const WCHAR *v15; // rax
  int v16; // r9d
  int v17; // r9d
  LPCWCH v18; // rax
  int v20; // [rsp+70h] [rbp+18h] BYREF

  *a3 = 5;
  *a4 = 0LL;
  v4 = -1LL;
  v9 = -2147221503;
  do
    ++v4;
  while ( a2[v4] );
  v10 = (const WCHAR *)sub_180376DB8(&v20);
  v12 = v20;
  v13 = v4;
  if ( v20 < (int)v4 )
    v13 = v20;
  if ( CompareStringOrdinal(v10, v20, v11, v13, 1) == 2 )
  {
    if ( (*(_DWORD *)(a1 + 32) & 0x2000) != 0 )
    {
      *a3 = 4;
LABEL_8:
      *a4 = &a2[v12];
      return 0;
    }
  }
  else
  {
    v15 = (const WCHAR *)sub_180376DD4(&v20);
    v12 = v20;
    v16 = v4;
    if ( v20 < (int)v4 )
      v16 = v20;
    if ( CompareStringOrdinal(v15, v20, a2, v16, 1) == 2 )
    {
      if ( (*(_DWORD *)(a1 + 32) & 0x800) != 0 )
      {
        *a3 = 2;
        goto LABEL_8;
      }
    }
    else
    {
      v17 = v4;
      if ( v4 > 7 )
        v17 = 7;
      if ( CompareStringOrdinal(L"http://", 7, a2, v17, 1) == 2 )
        goto LABEL_24;
      if ( v4 > 8 )
        LODWORD(v4) = 8;
      if ( CompareStringOrdinal(L"https://", 8, a2, v4, 1) == 2 )
      {
LABEL_24:
        if ( (*(_DWORD *)(a1 + 32) & 0x1000) != 0 )
        {
          *a3 = 0;
          *a4 = a2;
          return 0;
        }
      }
      else
      {
        *a4 = a2;
        v18 = sub_18004DDA8(a2);
        if ( v18 == a2 )
        {
          *a3 = 1;
          return 0;
        }
        if ( (*(_DWORD *)(a1 + 32) & 0x400) != 0 )
        {
          *a3 = 1;
          *a4 = v18;
          return 0;
        }
      }
    }
  }
  if ( (qword_18075F640 & 0x10000000) != 0 )
    sub_180050F78(v14, &stru_18065A160, *(const wchar_t **)(a1 + 104), *(_DWORD *)(a1 + 224));
  return v9;
}
