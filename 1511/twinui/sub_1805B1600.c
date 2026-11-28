/*
 * XREFs of sub_1805B1600 @ 0x1805B1600
 * Callers:
 *     sub_1805B5300 @ 0x1805B5300 (sub_1805B5300.c)
 * Callees:
 *     sub_1805B2498 @ 0x1805B2498 (sub_1805B2498.c)
 */

_BOOL8 __fastcall sub_1805B1600(__int64 **a1, unsigned int *a2, __int64 *a3)
{
  __int64 *v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  char v8; // [rsp+28h] [rbp-10h]

  v3 = *a1;
  v4 = *a2;
  v7 = *a3;
  v5 = *v3;
  v8 = *((_BYTE *)a3 + 8);
  return (unsigned __int8)sub_1805B2498(v5, v4, &v7) != 0;
}
