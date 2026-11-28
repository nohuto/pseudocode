/*
 * XREFs of sub_1800DCB20 @ 0x1800DCB20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DCB20(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  *a2 = *(_DWORD *)(a1 + 52);
  *a3 = *(_DWORD *)(a1 + 56);
  return *(_DWORD *)(a1 + 52) == 0 ? 0x80070490 : 0;
}
