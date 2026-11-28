/*
 * XREFs of sub_1804D08A0 @ 0x1804D08A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 */

__int64 __fastcall sub_1804D08A0(__int64 a1)
{
  _RTL_CRITICAL_SECTION *v3; // [rsp+30h] [rbp+8h] BYREF

  sub_1800C6098(a1 + 56, (__int64)&v3);
  PostMessageW(*(HWND *)(a1 + 96), 0x440u, 0LL, 0LL);
  sub_18014542C(&v3);
  return 0LL;
}
