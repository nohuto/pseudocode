/*
 * XREFs of sub_180100CC0 @ 0x180100CC0
 * Callers:
 *     sub_1800FFE44 @ 0x1800FFE44 (sub_1800FFE44.c)
 *     sub_180170200 @ 0x180170200 (sub_180170200.c)
 *     sub_18055D740 @ 0x18055D740 (sub_18055D740.c)
 * Callees:
 *     sub_18055D600 @ 0x18055D600 (sub_18055D600.c)
 */

__int64 __fastcall sub_180100CC0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
  if ( !v1 && a1 )
    sub_18055D600();
  return v1;
}
