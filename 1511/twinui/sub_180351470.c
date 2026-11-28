/*
 * XREFs of sub_180351470 @ 0x180351470
 * Callers:
 *     <none>
 * Callees:
 *     sub_180309E58 @ 0x180309E58 (sub_180309E58.c)
 */

char __fastcall sub_180351470(__int64 a1)
{
  char v1; // bl
  __int64 v2; // rax

  v1 = 0;
  v2 = sub_180309E58(a1);
  if ( v2 )
    return *(_BYTE *)(v2 + 581);
  return v1;
}
