/*
 * XREFs of PinAttributeForRestart @ 0x1C009F5F4
 * Callers:
 *     DoAction @ 0x1C009F228 (DoAction.c)
 * Callees:
 *     OpenAttributeForRestart @ 0x1C009F698 (OpenAttributeForRestart.c)
 */

__int64 __fastcall PinAttributeForRestart(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, _QWORD *a7)
{
  OpenAttributeForRestart(a1, a2, a3, a7);
  return NtfsPinStream(a1, *a7, (*(unsigned __int16 *)(a3 + 20) << 9) + (*(_QWORD *)(a3 + 24) << *(_BYTE *)(a2 + 480)));
}
