/*
 * XREFs of sub_18041EEB0 @ 0x18041EEB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18040FF5C @ 0x18040FF5C (sub_18040FF5C.c)
 */

__int64 __fastcall sub_18041EEB0(__int64 a1, int a2, int a3, _QWORD *a4)
{
  if ( a2 == 1 && a3 >= 0 )
    return (unsigned int)sub_18040FF5C(a1 + 8, a4);
  return (unsigned int)a3;
}
