/*
 * XREFs of sub_18037847C @ 0x18037847C
 * Callers:
 *     sub_180378520 @ 0x180378520 (sub_180378520.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18037847C(__int64 a1, unsigned int a2, const wchar_t *a3, __int64 a4)
{
  unsigned int v4; // ebx
  float v9; // xmm6_4
  __int64 v10; // rcx
  wchar_t *v12; // [rsp+20h] [rbp-38h] BYREF
  int Value; // [rsp+78h] [rbp+20h] BYREF

  v4 = 0;
  if ( a4 && (v12 = 0LL, v9 = wcstod(a3, &v12), get_errno(&Value), Value != 34) && &a3[a4] == v12 )
  {
    v10 = 2LL * a2;
    *(_DWORD *)(*(_QWORD *)(a1 + 48) + 8 * v10) = 2;
    *(float *)(*(_QWORD *)(a1 + 48) + 8 * v10 + 8) = v9;
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v4;
}
