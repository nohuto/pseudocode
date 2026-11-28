/*
 * XREFs of sub_1802F46C0 @ 0x1802F46C0
 * Callers:
 *     sub_1802F4940 @ 0x1802F4940 (sub_1802F4940.c)
 * Callees:
 *     sub_1805C9B7C @ 0x1805C9B7C (sub_1805C9B7C.c)
 */

__int64 __fastcall sub_1802F46C0(_QWORD *a1, _DWORD *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rsi
  int v4; // ebp
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // r8
  _DWORD *v10; // rcx

  v3 = a1[1];
  v4 = 0;
  if ( a3 < v3 )
    v8 = v3 + 1;
  else
    v8 = a3 + 1;
  if ( v8 <= a1[3] || (v4 = sub_1805C9B7C(a1, v8), v4 >= 0) )
  {
    v9 = a1[1];
    if ( a3 < v9 )
      memmove((void *)(*a1 + 4 * a3 + 4), (const void *)(*a1 + 4 * a3), 4 * (v9 - a3));
    a1[1] = v8;
    if ( v4 >= 0 )
    {
      v10 = (_DWORD *)(*a1 + 4 * a3);
      if ( v10 )
        *v10 = *a2;
    }
  }
  return (unsigned int)v4;
}
