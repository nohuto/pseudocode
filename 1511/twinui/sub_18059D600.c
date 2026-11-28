/*
 * XREFs of sub_18059D600 @ 0x18059D600
 * Callers:
 *     <none>
 * Callees:
 *     sub_18059D320 @ 0x18059D320 (sub_18059D320.c)
 */

__int64 __fastcall sub_18059D600(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  *a3 = 0LL;
  v4 = a1;
  return sub_18059D320(a3, &v4, (__int64 *)(a1 + 40), &v5);
}
