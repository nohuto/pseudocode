/*
 * XREFs of sub_1805C2600 @ 0x1805C2600
 * Callers:
 *     sub_1805BD228 @ 0x1805BD228 (sub_1805BD228.c)
 *     sub_1805C250C @ 0x1805C250C (sub_1805C250C.c)
 * Callees:
 *     sub_18032385C @ 0x18032385C (sub_18032385C.c)
 */

__int64 __fastcall sub_1805C2600(__int64 *a1, __int64 *a2)
{
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = *a1;
  v3 = *a2;
  return sub_18032385C(&v4, &v3);
}
