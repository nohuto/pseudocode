/*
 * XREFs of sub_18056D934 @ 0x18056D934
 * Callers:
 *     sub_18056D990 @ 0x18056D990 (sub_18056D990.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18056D934(void *a1, __int64 a2, void *a3, unsigned __int64 a4, unsigned __int64 a5, _QWORD *a6)
{
  unsigned int v6; // ebx
  unsigned __int128 v7; // rax
  LPVOID v8; // rax

  v6 = 0;
  v7 = a4 * (unsigned __int128)a5;
  if ( is_mul_ok(a4, a5) )
  {
    if ( a3 )
      v8 = HeapReAlloc(a1, DWORD2(v7), a3, a4 * a5);
    else
      v8 = HeapAlloc(a1, DWORD2(v7), a4 * a5);
    if ( v8 )
      *a6 = v8;
    else
      return (unsigned int)-2147024882;
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return v6;
}
