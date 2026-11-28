/*
 * XREFs of sub_180519F54 @ 0x180519F54
 * Callers:
 *     sub_1804CF7B0 @ 0x1804CF7B0 (sub_1804CF7B0.c)
 *     sub_1804D00BC @ 0x1804D00BC (sub_1804D00BC.c)
 *     sub_1804EB3D8 @ 0x1804EB3D8 (sub_1804EB3D8.c)
 *     sub_1804EB5D8 @ 0x1804EB5D8 (sub_1804EB5D8.c)
 *     sub_1804EB650 @ 0x1804EB650 (sub_1804EB650.c)
 *     sub_1804F1570 @ 0x1804F1570 (sub_1804F1570.c)
 *     sub_1804F2020 @ 0x1804F2020 (sub_1804F2020.c)
 *     sub_1804F22B0 @ 0x1804F22B0 (sub_1804F22B0.c)
 *     sub_1804F3C88 @ 0x1804F3C88 (sub_1804F3C88.c)
 *     sub_1804F42F8 @ 0x1804F42F8 (sub_1804F42F8.c)
 *     sub_1805193B0 @ 0x1805193B0 (sub_1805193B0.c)
 *     sub_180519438 @ 0x180519438 (sub_180519438.c)
 *     sub_180519990 @ 0x180519990 (sub_180519990.c)
 *     sub_18051A928 @ 0x18051A928 (sub_18051A928.c)
 *     sub_18051ACE0 @ 0x18051ACE0 (sub_18051ACE0.c)
 * Callees:
 *     sub_1804F17E0 @ 0x1804F17E0 (sub_1804F17E0.c)
 */

__int64 __fastcall sub_180519F54(volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1804F17E0(v1);
  }
  return result;
}
