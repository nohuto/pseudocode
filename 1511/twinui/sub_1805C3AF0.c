/*
 * XREFs of sub_1805C3AF0 @ 0x1805C3AF0
 * Callers:
 *     sub_180171620 @ 0x180171620 (sub_180171620.c)
 *     sub_180171630 @ 0x180171630 (sub_180171630.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805C3AF0(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 result; // rax

  *a2 = *(_DWORD *)(a1 + 48) != 0;
  result = *(unsigned int *)(a1 + 48);
  *a3 = result;
  return result;
}
