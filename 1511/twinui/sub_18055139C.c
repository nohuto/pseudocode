/*
 * XREFs of sub_18055139C @ 0x18055139C
 * Callers:
 *     sub_1802E0650 @ 0x1802E0650 (sub_1802E0650.c)
 *     sub_18031832C @ 0x18031832C (sub_18031832C.c)
 *     sub_1805511CC @ 0x1805511CC (sub_1805511CC.c)
 *     sub_1805513D4 @ 0x1805513D4 (sub_1805513D4.c)
 *     sub_1805A1B98 @ 0x1805A1B98 (sub_1805A1B98.c)
 *     sub_1805B35A0 @ 0x1805B35A0 (sub_1805B35A0.c)
 * Callees:
 *     sub_1800F8508 @ 0x1800F8508 (sub_1800F8508.c)
 */

__int64 __fastcall sub_18055139C(unsigned int *a1, __int64 a2, LARGE_INTEGER *a3)
{
  __int64 result; // rax
  __int128 v4; // xmm0
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+30h] [rbp-18h]

  a3->QuadPart = 0LL;
  result = *a1;
  if ( (int)result >= 0 )
  {
    v4 = *(_OWORD *)a2;
    v6 = *(_DWORD *)(a2 + 16);
    v5 = v4;
    return sub_1800F8508((_QWORD *)a1 + 2, &v5, a3);
  }
  return result;
}
