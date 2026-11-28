/*
 * XREFs of sub_180596BB0 @ 0x180596BB0
 * Callers:
 *     sub_180596E14 @ 0x180596E14 (sub_180596E14.c)
 * Callees:
 *     sub_180596C88 @ 0x180596C88 (sub_180596C88.c)
 *     sub_180596D1C @ 0x180596D1C (sub_180596D1C.c)
 *     sub_1805970A8 @ 0x1805970A8 (sub_1805970A8.c)
 */

__int64 __fastcall sub_180596BB0(__int64 a1, _DWORD *a2)
{
  int v4; // r15d
  int v5; // esi
  __int64 result; // rax
  int v7; // ebx
  int v8; // ecx
  const wchar_t *v9; // r8
  int v10; // edi
  __int64 v11; // rdx
  bool v12; // zf
  int v13; // edi
  const wchar_t *v14; // rcx
  int v15; // ebx

  v4 = sub_1805970A8(*(unsigned int *)(a1 + 8));
  v5 = sub_1805970A8(*(unsigned int *)(a1 + 12));
  result = sub_180596D1C();
  v7 = 0;
  if ( (_BYTE)result )
  {
    *a2 = v4;
  }
  else
  {
    v8 = 0;
    v9 = L"P";
    v10 = 0;
    LODWORD(v11) = 0;
    do
    {
      if ( *(_DWORD *)v9 == v5 )
        v8 = v11;
      v12 = *(_DWORD *)v9 == v4;
      v9 += 2;
      if ( v12 )
        v10 = v11;
      v11 = (unsigned int)(v11 + 1);
    }
    while ( (unsigned __int64)(int)v11 < 4 );
    v13 = v10 - v8;
    result = sub_180596C88(a1, v11, v9);
    if ( (_BYTE)result && v13 >= 0 )
      --v13;
    v14 = L"P";
    do
    {
      if ( *(_DWORD *)v14 == v5 )
        break;
      ++v7;
      v14 += 2;
      result = v7;
    }
    while ( (unsigned __int64)v7 < 4 );
    v15 = v13 + v7;
    if ( v15 >= 0 )
    {
      result = v15;
      if ( (unsigned __int64)v15 < 4 )
        v5 = *(_DWORD *)&aP_0[2 * v15];
    }
    *a2 = v5;
  }
  return result;
}
