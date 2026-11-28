/*
 * XREFs of sub_1805C5F24 @ 0x1805C5F24
 * Callers:
 *     sub_1805C6034 @ 0x1805C6034 (sub_1805C6034.c)
 *     sub_1805C6144 @ 0x1805C6144 (sub_1805C6144.c)
 *     sub_1805C620C @ 0x1805C620C (sub_1805C620C.c)
 * Callees:
 *     sub_1805C6514 @ 0x1805C6514 (sub_1805C6514.c)
 */

__int64 __fastcall sub_1805C5F24(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _DWORD *v5; // rax

  v3 = 0;
  if ( *(_QWORD *)(a1 + 16)
    && (v5 = (_DWORD *)sub_1805C6514(*(_QWORD *)(a1 + 16), *(unsigned int *)(a1 + 4), a2), *v5 == 1) )
  {
    *a3 = v5 + 2;
  }
  else
  {
    return (unsigned int)-2147319765;
  }
  return v3;
}
