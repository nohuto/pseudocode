/*
 * XREFs of sub_1804D04A0 @ 0x1804D04A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 */

char __fastcall sub_1804D04A0(__int64 a1)
{
  __int64 v1; // rbx
  _RTL_CRITICAL_SECTION *v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  sub_1800C6098(a1 + 64, (__int64)&v3);
  LOBYTE(v1) = *(_BYTE *)(v1 + 169);
  sub_18014542C(&v3);
  return v1;
}
