/*
 * XREFs of sub_1805BB7A8 @ 0x1805BB7A8
 * Callers:
 *     sub_1805B35A0 @ 0x1805B35A0 (sub_1805B35A0.c)
 * Callees:
 *     sub_180551658 @ 0x180551658 (sub_180551658.c)
 *     sub_180551978 @ 0x180551978 (sub_180551978.c)
 *     sub_18055199C @ 0x18055199C (sub_18055199C.c)
 *     sub_1805A1B98 @ 0x1805A1B98 (sub_1805A1B98.c)
 *     sub_1805C9B7C @ 0x1805C9B7C (sub_1805C9B7C.c)
 */

__int64 __fastcall sub_1805BB7A8(_QWORD *a1, unsigned int *a2, int a3)
{
  _QWORD *v3; // rsi
  __int64 v5; // rdx
  int v6; // ebx
  _DWORD *v8; // rdx

  v3 = a1 + 65;
  v5 = a1[66];
  v6 = 0;
  if ( v5 != a1[68] || (v6 = sub_1805C9B7C(a1 + 65, v5 + 1), v6 >= 0) )
  {
    v8 = (_DWORD *)(*v3 + 4 * v3[1]++);
    if ( v8 )
      *v8 = a3;
  }
  if ( v6 >= 0 )
  {
    if ( sub_180551658(a2) )
      return (unsigned int)sub_1805A1B98((__int64)a2);
    if ( sub_180551978((__int64)a2) )
      return (unsigned int)sub_18055199C(a2);
  }
  return (unsigned int)v6;
}
