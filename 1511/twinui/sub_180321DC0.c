/*
 * XREFs of sub_180321DC0 @ 0x180321DC0
 * Callers:
 *     sub_180314040 @ 0x180314040 (sub_180314040.c)
 *     sub_180317B10 @ 0x180317B10 (sub_180317B10.c)
 *     sub_180319020 @ 0x180319020 (sub_180319020.c)
 *     sub_180321E98 @ 0x180321E98 (sub_180321E98.c)
 * Callees:
 *     sub_180309E24 @ 0x180309E24 (sub_180309E24.c)
 *     sub_180320BBC @ 0x180320BBC (sub_180320BBC.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 */

__int64 __fastcall sub_180321DC0(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rax

  if ( !*(_QWORD *)(a1 + 288) )
  {
    v2 = sub_180309E24(*(_QWORD *)(a1 + 216));
    v3 = sub_180320BBC(v2);
    GsDriverEntry_0(a1 + 280, v3);
  }
  return *(_QWORD *)(a1 + 288);
}
