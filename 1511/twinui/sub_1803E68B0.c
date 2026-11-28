/*
 * XREFs of sub_1803E68B0 @ 0x1803E68B0
 * Callers:
 *     sub_1803E68E4 @ 0x1803E68E4 (sub_1803E68E4.c)
 *     sub_1803E690C @ 0x1803E690C (sub_1803E690C.c)
 * Callees:
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_18010F8F8 @ 0x18010F8F8 (sub_18010F8F8.c)
 *     sub_1803E6934 @ 0x1803E6934 (sub_1803E6934.c)
 */

__int64 __fastcall sub_1803E68B0(unsigned int *a1)
{
  LPVOID v2; // rax
  __int64 result; // rax
  __int64 v4; // rcx

  v2 = sub_18010F8F8();
  result = sub_1800C8618((__int64)v2);
  if ( (_BYTE)result )
  {
    sub_18010F8F8();
    return sub_1803E6934(v4, *a1);
  }
  return result;
}
