/*
 * XREFs of sub_18056D8DC @ 0x18056D8DC
 * Callers:
 *     sub_18056DB24 @ 0x18056DB24 (sub_18056DB24.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18056D8DC(void *a1, __int64 a2, unsigned __int64 a3, unsigned __int64 a4, _QWORD *a5)
{
  unsigned int v5; // ebx
  LPVOID v6; // rax

  v5 = 0;
  *a5 = 0LL;
  if ( is_mul_ok(a3, a4) )
  {
    v6 = HeapAlloc(a1, 8u, a3 * a4);
    if ( v6 )
      *a5 = v6;
    else
      return (unsigned int)-2147024882;
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return v5;
}
