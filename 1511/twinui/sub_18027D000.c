/*
 * XREFs of sub_18027D000 @ 0x18027D000
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801F59E4 @ 0x1801F59E4 (sub_1801F59E4.c)
 *     sub_18027C140 @ 0x18027C140 (sub_18027C140.c)
 */

__int64 __fastcall sub_18027D000(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, __int128 *, __int64 *), int a3)
{
  signed int v3; // eax
  unsigned int v4; // ebx

  v3 = sub_18027C140(a1 + 16, a2, a3);
  v4 = v3;
  if ( v3 < 0 )
    sub_1801F59E4(v3);
  return v4;
}
