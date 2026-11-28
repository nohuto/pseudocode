/*
 * XREFs of sub_1C0009084 @ 0x1C0009084
 * Callers:
 *     sub_1C0009E2C @ 0x1C0009E2C (sub_1C0009E2C.c)
 * Callees:
 *     sub_1C000A940 @ 0x1C000A940 (sub_1C000A940.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 */

bool __fastcall sub_1C0009084(__int64 a1)
{
  ULONG_PTR v1; // rbx
  __int64 v2; // r8
  __int64 v3; // rcx
  int v5; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  v5 = 0;
  sub_1C0014520(v1);
  LOBYTE(v2) = 1;
  sub_1C000A940(v3, *(_QWORD *)(v1 + 1024), v2, L"HcDisableAllSelectiveSuspend", 58, &v5, 4);
  return v5 == 0;
}
