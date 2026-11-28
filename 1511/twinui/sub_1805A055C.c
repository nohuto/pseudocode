/*
 * XREFs of sub_1805A055C @ 0x1805A055C
 * Callers:
 *     sub_1805A0790 @ 0x1805A0790 (sub_1805A0790.c)
 *     sub_1805B25D8 @ 0x1805B25D8 (sub_1805B25D8.c)
 *     sub_1805B6A10 @ 0x1805B6A10 (sub_1805B6A10.c)
 *     sub_1805C5B74 @ 0x1805C5B74 (sub_1805C5B74.c)
 * Callees:
 *     sub_1805A0B18 @ 0x1805A0B18 (sub_1805A0B18.c)
 */

__int64 __fastcall sub_1805A055C(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _DWORD *v5; // rax

  v3 = 0;
  if ( *(_QWORD *)(a1 + 16)
    && (v5 = (_DWORD *)sub_1805A0B18(*(_QWORD *)(a1 + 16), *(unsigned int *)(a1 + 4), a2), *v5 == 1) )
  {
    *a3 = v5 + 2;
  }
  else
  {
    return (unsigned int)-2147319765;
  }
  return v3;
}
