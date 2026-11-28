/*
 * XREFs of sub_1802DA040 @ 0x1802DA040
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1802D9A50 @ 0x1802D9A50 (sub_1802D9A50.c)
 *     sub_1802DF8D4 @ 0x1802DF8D4 (sub_1802DF8D4.c)
 */

__int64 __fastcall sub_1802DA040(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v6; // rbx
  _QWORD *v9; // rax
  volatile signed __int32 *v11; // [rsp+60h] [rbp+8h] BYREF

  v6 = a1;
  v9 = sub_1802D9A50((__int64 *)(a1 + 280), &v11);
  LODWORD(v6) = sub_1802DF8D4(v6 + 56, a3, a4, a2, &pszDefault, a5, 0, *(_QWORD *)(v6 + 192), *v9);
  sub_1800B27BC(&v11);
  return (unsigned int)v6;
}
