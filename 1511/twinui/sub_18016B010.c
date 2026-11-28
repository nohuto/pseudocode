/*
 * XREFs of sub_18016B010 @ 0x18016B010
 * Callers:
 *     sub_18016B020 @ 0x18016B020 (sub_18016B020.c)
 *     sub_18016B030 @ 0x18016B030 (sub_18016B030.c)
 *     sub_18016B040 @ 0x18016B040 (sub_18016B040.c)
 *     sub_18016B050 @ 0x18016B050 (sub_18016B050.c)
 *     sub_18016B060 @ 0x18016B060 (sub_18016B060.c)
 *     sub_18016B070 @ 0x18016B070 (sub_18016B070.c)
 *     sub_18016B080 @ 0x18016B080 (sub_18016B080.c)
 *     sub_18016B090 @ 0x18016B090 (sub_18016B090.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18016B010(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 556));
}
