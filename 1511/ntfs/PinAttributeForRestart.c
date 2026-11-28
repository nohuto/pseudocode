/*
 * XREFs of PinAttributeForRestart @ 0x1C00905FC
 * Callers:
 *     DoAction @ 0x1C0090C6C (DoAction.c)
 * Callees:
 *     OpenAttributeForRestart @ 0x1C0091068 (OpenAttributeForRestart.c)
 */

__int64 __fastcall PinAttributeForRestart(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7)
{
  __int64 v11; // r8
  __int64 v12; // r9

  OpenAttributeForRestart(a1, a2, a3, a7);
  v11 = (*(unsigned __int16 *)(a3 + 20) << 9) + (*(_QWORD *)(a3 + 24) << *(_BYTE *)(a2 + 472));
  if ( *(_DWORD *)(a2 + 340) > 0x1000u )
  {
    v12 = 4096 - (unsigned int)(v11 & 0xFFF);
  }
  else if ( a4 )
  {
    v12 = a4;
  }
  else
  {
    v12 = (*(unsigned __int16 *)(a3 + 14) << *(_DWORD *)(a2 + 472)) - (*(unsigned __int16 *)(a3 + 20) << 9);
  }
  return NtfsPinStream(a1, *a7, v11, v12, a5, a6);
}
