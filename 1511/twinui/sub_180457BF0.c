/*
 * XREFs of sub_180457BF0 @ 0x180457BF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18045DEE4 @ 0x18045DEE4 (sub_18045DEE4.c)
 *     sub_180473810 @ 0x180473810 (sub_180473810.c)
 */

__int64 __fastcall sub_180457BF0(__int64 a1)
{
  __int64 v2; // rdx

  sub_180008184((__int64 *)(a1 + 792));
  *(_WORD *)(a1 + 1056) = 0;
  *(_BYTE *)(a1 + 1062) = 0;
  sub_180008184((__int64 *)(a1 + 720));
  sub_180008184((__int64 *)(a1 + 736));
  if ( *(_QWORD *)(a1 + 656) )
    sub_180473810();
  if ( !*(_BYTE *)(a1 + 316) )
  {
    v2 = *(_QWORD *)(a1 + 800);
    if ( v2 )
      sub_18045DEE4(a1 - 72, v2);
  }
  sub_180008184((__int64 *)(a1 + 800));
  return 0LL;
}
