/*
 * XREFs of sub_180385120 @ 0x180385120
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

__int64 __fastcall sub_180385120(__int64 a1, int *a2, __int64 *a3)
{
  __int64 *v3; // rbx
  __int64 result; // rax

  v3 = (__int64 *)(a1 + 192);
  *a2 = *(_DWORD *)(a1 + 112) & 0x78;
  sub_180007414((_QWORD *)(a1 + 192));
  result = *v3;
  *a3 = *v3;
  return result;
}
