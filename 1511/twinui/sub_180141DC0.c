/*
 * XREFs of sub_180141DC0 @ 0x180141DC0
 * Callers:
 *     sub_180006B9C @ 0x180006B9C (sub_180006B9C.c)
 *     sub_180007E44 @ 0x180007E44 (sub_180007E44.c)
 *     sub_18002AD40 @ 0x18002AD40 (sub_18002AD40.c)
 *     sub_180032CC0 @ 0x180032CC0 (sub_180032CC0.c)
 *     sub_1800661E0 @ 0x1800661E0 (sub_1800661E0.c)
 *     sub_18006A960 @ 0x18006A960 (sub_18006A960.c)
 *     sub_180073650 @ 0x180073650 (sub_180073650.c)
 *     sub_180167120 @ 0x180167120 (sub_180167120.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180141DC0(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 180));
}
