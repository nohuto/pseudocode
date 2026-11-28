/*
 * XREFs of sub_180028024 @ 0x180028024
 * Callers:
 *     sub_180024B24 @ 0x180024B24 (sub_180024B24.c)
 *     sub_180057270 @ 0x180057270 (sub_180057270.c)
 *     sub_1802D969C @ 0x1802D969C (sub_1802D969C.c)
 *     sub_1802FF030 @ 0x1802FF030 (sub_1802FF030.c)
 *     sub_1802FF478 @ 0x1802FF478 (sub_1802FF478.c)
 *     sub_1803FF5F8 @ 0x1803FF5F8 (sub_1803FF5F8.c)
 *     sub_18057A730 @ 0x18057A730 (sub_18057A730.c)
 * Callees:
 *     sub_180006B9C @ 0x180006B9C (sub_180006B9C.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 */

__int64 *__fastcall sub_180028024(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rdi
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  if ( *a1 != *a2 )
  {
    v5 = *a2;
    sub_180006B9C(&v5);
    v5 = *a1;
    *a1 = v2;
    sub_1800B27BC(&v5);
  }
  return a1;
}
