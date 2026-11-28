/*
 * XREFs of sub_180339850 @ 0x180339850
 * Callers:
 *     sub_1803394B0 @ 0x1803394B0 (sub_1803394B0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180339850(__int64 a1, const WCHAR *a2, int a3, _QWORD *a4)
{
  unsigned int v8; // ebp
  __int64 v9; // rdi
  int v10; // r15d
  unsigned __int64 v11; // r14
  int v12; // ebx
  _UNKNOWN **v13; // rcx

  *a4 = 0LL;
  v8 = -2147024809;
  v9 = 0LL;
  v10 = (byte_18075D5C9 != 0) + 1;
  v11 = 0LL;
  while ( ((v10 | *(_DWORD *)(a1 + 396)) & *(_DWORD *)(&off_1806B93F0 + v11 + 1)) != (v10 | *(_DWORD *)(a1 + 396))
       || CompareStringOrdinal((LPCWCH)(&off_1806B93F0)[v11], -1, a2, -1, 1) != 2 )
  {
    ++v9;
    v11 += 11LL;
    if ( v11 >= 341 )
      return v8;
  }
  v8 = 0;
  if ( !a3 )
  {
    *a4 = &off_1806B9400 + 11 * v9;
    return v8;
  }
  v12 = a3 - 1;
  if ( !v12 )
  {
    v13 = &off_1806B9418;
    goto LABEL_11;
  }
  if ( v12 == 1 )
  {
    v13 = &off_1806B9430;
LABEL_11:
    *a4 = &v13[11 * v9];
  }
  return v8;
}
