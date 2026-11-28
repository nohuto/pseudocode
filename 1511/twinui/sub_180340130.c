/*
 * XREFs of sub_180340130 @ 0x180340130
 * Callers:
 *     <none>
 * Callees:
 *     sub_180309E58 @ 0x180309E58 (sub_180309E58.c)
 *     sub_180340168 @ 0x180340168 (sub_180340168.c)
 */

__int64 __fastcall sub_180340130(__int64 a1, __int64 a2)
{
  __int64 v3; // rax

  if ( *(_QWORD *)(a1 + 56) )
  {
    v3 = sub_180309E58(a2);
    if ( v3 )
      sub_180340168(a1 + 64, v3);
  }
  return 0LL;
}
