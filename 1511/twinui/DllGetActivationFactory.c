/*
 * XREFs of DllGetActivationFactory @ 0x1801E4E60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180133320 @ 0x180133320 (sub_180133320.c)
 */

__int64 __fastcall DllGetActivationFactory(HSTRING a1, _QWORD *a2)
{
  int *v4; // rax
  __int64 v5; // rdx

  v4 = sub_180133320();
  return sub_1801E4614((__int64)v4, v5, a1, a2);
}
