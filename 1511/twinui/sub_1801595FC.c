/*
 * XREFs of sub_1801595FC @ 0x1801595FC
 * Callers:
 *     sub_18007F5F0 @ 0x18007F5F0 (sub_18007F5F0.c)
 *     sub_180084950 @ 0x180084950 (sub_180084950.c)
 * Callees:
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_18010F8F8 @ 0x18010F8F8 (sub_18010F8F8.c)
 *     sub_1803EEF34 @ 0x1803EEF34 (sub_1803EEF34.c)
 */

__int64 __fastcall sub_1801595FC(unsigned int *a1)
{
  LPVOID v2; // rax
  __int64 result; // rax
  __int64 v4; // rcx

  v2 = sub_18010F8F8();
  result = sub_1800C8618((__int64)v2);
  if ( (_BYTE)result )
  {
    sub_18010F8F8();
    return sub_1803EEF34(v4, *a1);
  }
  return result;
}
