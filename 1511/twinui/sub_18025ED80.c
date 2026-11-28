/*
 * XREFs of sub_18025ED80 @ 0x18025ED80
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801DF194 @ 0x1801DF194 (sub_1801DF194.c)
 */

__int64 __fastcall sub_18025ED80(__int64 a1)
{
  void *v2; // rcx
  char v3; // dl

  sub_1801DF194(a1);
  if ( (v3 & 1) != 0 )
    operator delete(v2);
  return a1;
}
