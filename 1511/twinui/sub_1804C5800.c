/*
 * XREFs of sub_1804C5800 @ 0x1804C5800
 * Callers:
 *     sub_1804C5904 @ 0x1804C5904 (sub_1804C5904.c)
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 */

char __fastcall sub_1804C5800(__int64 a1, const WCHAR *a2)
{
  __int64 v3; // rbx
  _RTL_CRITICAL_SECTION *v5; // [rsp+40h] [rbp+8h] BYREF

  v3 = a1;
  sub_1800C6098(a1 + 96, (__int64)&v5);
  LOBYTE(v3) = CompareStringOrdinal((LPCWCH)(*(_QWORD *)(v3 + 72) + 30LL), -1, a2, -1, 1) == 2;
  sub_18014542C(&v5);
  return v3;
}
