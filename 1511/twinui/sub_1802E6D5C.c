/*
 * XREFs of sub_1802E6D5C @ 0x1802E6D5C
 * Callers:
 *     sub_1802E7440 @ 0x1802E7440 (sub_1802E7440.c)
 *     sub_1802E8C6C @ 0x1802E8C6C (sub_1802E8C6C.c)
 *     sub_1805B35A0 @ 0x1805B35A0 (sub_1805B35A0.c)
 * Callees:
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800E8500 @ 0x1800E8500 (sub_1800E8500.c)
 *     sub_1802E70FC @ 0x1802E70FC (sub_1802E70FC.c)
 */

__int64 __fastcall sub_1802E6D5C(_QWORD *a1)
{
  LPVOID v2; // rax
  __int64 result; // rax
  __int64 v4; // rcx

  v2 = sub_1800E8500();
  result = sub_1800C8618((__int64)v2);
  if ( (_BYTE)result )
  {
    sub_1800E8500();
    return sub_1802E70FC(v4, *a1);
  }
  return result;
}
