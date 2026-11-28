/*
 * XREFs of sub_1804C58A0 @ 0x1804C58A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 */

char __fastcall sub_1804C58A0(__int64 a1)
{
  _RTL_CRITICAL_SECTION *v3; // [rsp+30h] [rbp+8h] BYREF

  sub_1800C6098((__int64)&stru_18075FAB8, (__int64)&v3);
  LOBYTE(a1) = *(_BYTE *)(a1 + 72);
  sub_18014542C(&v3);
  return a1;
}
