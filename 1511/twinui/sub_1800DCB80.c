/*
 * XREFs of sub_1800DCB80 @ 0x1800DCB80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DCB80(__int64 a1, _DWORD *a2)
{
  *a2 = *(_DWORD *)(a1 + 64);
  return *(_BYTE *)(a1 + 68) == 0 ? 0x80070490 : 0;
}
