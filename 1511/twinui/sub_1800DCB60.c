/*
 * XREFs of sub_1800DCB60 @ 0x1800DCB60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DCB60(__int64 a1, _DWORD *a2)
{
  *a2 = *(_DWORD *)(a1 + 60);
  return *(_DWORD *)(a1 + 60) == 0 ? 0x80070490 : 0;
}
