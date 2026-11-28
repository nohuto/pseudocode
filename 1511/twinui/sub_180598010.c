/*
 * XREFs of sub_180598010 @ 0x180598010
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801F59E4 @ 0x1801F59E4 (sub_1801F59E4.c)
 *     sub_180597D40 @ 0x180597D40 (sub_180597D40.c)
 */

__int64 __fastcall sub_180598010(__int64 a1, __int64 a2)
{
  signed int v2; // eax
  unsigned int v3; // ebx

  v2 = sub_180597D40((_QWORD *)(a1 + 40), a2);
  v3 = v2;
  if ( v2 < 0 )
    sub_1801F59E4(v2);
  return v3;
}
