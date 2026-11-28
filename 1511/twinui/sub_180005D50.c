/*
 * XREFs of sub_180005D50 @ 0x180005D50
 * Callers:
 *     sub_18011639C @ 0x18011639C (sub_18011639C.c)
 *     sub_1803E7DC0 @ 0x1803E7DC0 (sub_1803E7DC0.c)
 *     sub_1803E82B0 @ 0x1803E82B0 (sub_1803E82B0.c)
 *     sub_1803E8310 @ 0x1803E8310 (sub_1803E8310.c)
 * Callees:
 *     sub_180005168 @ 0x180005168 (sub_180005168.c)
 */

__int64 __fastcall sub_180005D50(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( !*(_DWORD *)(a1 + 1420) )
    return sub_180005168(a1 - 128, 1, a2);
  return result;
}
