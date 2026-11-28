/*
 * XREFs of sub_1804C56F0 @ 0x1804C56F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801F59E4 @ 0x1801F59E4 (sub_1801F59E4.c)
 *     sub_1804C483C @ 0x1804C483C (sub_1804C483C.c)
 */

__int64 __fastcall sub_1804C56F0(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, _QWORD, _QWORD), __int64 a3)
{
  signed int v3; // eax
  unsigned int v4; // ebx

  v3 = sub_1804C483C(a1, a2, a3);
  v4 = v3;
  if ( v3 < 0 )
    sub_1801F59E4(v3);
  return v4;
}
