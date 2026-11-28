/*
 * XREFs of sub_1801E3F8C @ 0x1801E3F8C
 * Callers:
 *     sub_1803EFFB0 @ 0x1803EFFB0 (sub_1803EFFB0.c)
 * Callees:
 *     sub_18011639C @ 0x18011639C (sub_18011639C.c)
 */

void __fastcall sub_1801E3F8C(__int64 *a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*a1 + 72), 0xFFFFFFFF) == 1 )
    sub_18011639C(*a1);
}
