/*
 * XREFs of sub_1802E88C4 @ 0x1802E88C4
 * Callers:
 *     sub_1802E8C6C @ 0x1802E8C6C (sub_1802E8C6C.c)
 *     sub_1805B35A0 @ 0x1805B35A0 (sub_1805B35A0.c)
 * Callees:
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800E8500 @ 0x1800E8500 (sub_1800E8500.c)
 *     sub_1802E8B68 @ 0x1802E8B68 (sub_1802E8B68.c)
 */

__int64 __fastcall sub_1802E88C4(unsigned int *a1, unsigned int *a2, unsigned int *a3)
{
  LPVOID v6; // rax
  __int64 result; // rax
  __int64 v8; // rcx

  v6 = sub_1800E8500();
  result = sub_1800C8618((__int64)v6);
  if ( (_BYTE)result )
  {
    sub_1800E8500();
    return sub_1802E8B68(v8, *a1, *a2, *a3);
  }
  return result;
}
