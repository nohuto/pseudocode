/*
 * XREFs of sub_180342B60 @ 0x180342B60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180344D8C @ 0x180344D8C (sub_180344D8C.c)
 */

__int64 __fastcall sub_180342B60(__int64 a1, _DWORD *a2, _DWORD *a3, bool *a4)
{
  __int64 result; // rax

  *a2 = *(_DWORD *)(a1 + 360);
  *a3 = *(_DWORD *)(a1 + 612);
  result = sub_180344D8C();
  *a4 = (int)result > 0;
  return result;
}
