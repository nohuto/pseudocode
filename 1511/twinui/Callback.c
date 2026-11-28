/*
 * XREFs of Callback @ 0x180042620
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180042790 @ 0x180042790 (sub_180042790.c)
 *     sub_1800427C4 @ 0x1800427C4 (sub_1800427C4.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 */

void __fastcall Callback(_QWORD *a1)
{
  _QWORD *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  sub_180007414(&v2);
  sub_180042790(a1);
  sub_1800427C4(a1[3]);
  a1[3] = 0LL;
  sub_1800B27BC(a1 + 4);
  sub_1800D9E60(&v2);
}
