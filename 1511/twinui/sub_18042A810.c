/*
 * XREFs of sub_18042A810 @ 0x18042A810
 * Callers:
 *     sub_180169570 @ 0x180169570 (sub_180169570.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18042A810(__int64 a1, ULONG *a2)
{
  *(_QWORD *)a2 = 0LL;
  return CoGetMarshalSizeMax(a2, &stru_18061F3D8, *(LPUNKNOWN *)(a1 + 32), 0, 0LL, 1u);
}
