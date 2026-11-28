/*
 * XREFs of sub_18020DF30 @ 0x18020DF30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18020DF30(__int64 a1, _QWORD *a2)
{
  *a2 = *(_QWORD *)(a1 + 56);
  return !IsWindow(*(HWND *)(a1 + 56)) ? 0x80070578 : 0;
}
