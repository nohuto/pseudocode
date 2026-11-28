/*
 * XREFs of sub_18024B850 @ 0x18024B850
 * Callers:
 *     sub_18024C1EC @ 0x18024C1EC (sub_18024C1EC.c)
 * Callees:
 *     sub_18024A47C @ 0x18024A47C (sub_18024A47C.c)
 */

bool __fastcall sub_18024B850(__int64 a1, const WCHAR *a2)
{
  LPCWCH v3; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v3 = a2;
  return (unsigned int)sub_18024A47C((_QWORD *)(a1 + 16), (__int64)a2, &v3, &v4) != -2147319765;
}
