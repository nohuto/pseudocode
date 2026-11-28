/*
 * XREFs of HIDSM_InitializingDevice @ 0x1C0007C30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HIDSM_InitializingDevice(__int64 a1)
{
  return HidpFdoInitializeDevice(*(_QWORD **)(a1 + 960));
}
