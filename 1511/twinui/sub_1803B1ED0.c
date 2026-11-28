/*
 * XREFs of sub_1803B1ED0 @ 0x1803B1ED0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803A5A80 @ 0x1803A5A80 (sub_1803A5A80.c)
 *     sub_1803A5B4C @ 0x1803A5B4C (sub_1803A5B4C.c)
 */

void __fastcall sub_1803B1ED0(__int64 a1, char a2)
{
  sub_1803A5A80(a1, a2);
  if ( a2 )
  {
    if ( *(_DWORD *)(a1 + 520) )
      sub_1803A5B4C(a1);
  }
}
