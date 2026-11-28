/*
 * XREFs of sub_1805AD4F8 @ 0x1805AD4F8
 * Callers:
 *     sub_1805B05A4 @ 0x1805B05A4 (sub_1805B05A4.c)
 * Callees:
 *     sub_1805B0B50 @ 0x1805B0B50 (sub_1805B0B50.c)
 */

__int64 __fastcall sub_1805AD4F8(__int64 a1, __int64 a2, _OWORD *a3)
{
  unsigned int v3; // ebx
  __int64 v5; // rax

  v3 = 0;
  if ( *(_QWORD *)(a1 + 16)
    && (v5 = sub_1805B0B50(*(_QWORD *)(a1 + 16), *(unsigned int *)(a1 + 4), a2), *(_DWORD *)v5 == 1) )
  {
    *a3 = *(_OWORD *)(v5 + 16);
  }
  else
  {
    return (unsigned int)-2147319765;
  }
  return v3;
}
