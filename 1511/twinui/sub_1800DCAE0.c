/*
 * XREFs of sub_1800DCAE0 @ 0x1800DCAE0
 * Callers:
 *     sub_1800DB768 @ 0x1800DB768 (sub_1800DB768.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DCAE0(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  *a2 = *(_DWORD *)(a1 + 44);
  *a3 = *(_DWORD *)(a1 + 48);
  return *(_DWORD *)(a1 + 44) == 0 ? 0x80070490 : 0;
}
