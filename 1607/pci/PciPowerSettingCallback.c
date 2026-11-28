/*
 * XREFs of PciPowerSettingCallback @ 0x1C0049EE0
 * Callers:
 *     <none>
 * Callees:
 *     PciSetConsoleState @ 0x1C002E434 (PciSetConsoleState.c)
 */

__int64 __fastcall PciPowerSettingCallback(LPCGUID SettingGuid, _DWORD *Value, ULONG ValueLength, PVOID Context)
{
  __int64 v4; // rax
  int v5; // ecx

  v4 = *(_QWORD *)&SettingGuid->Data1 - *(_QWORD *)&GUID_CONSOLE_LOCKED.Data1;
  if ( *(_QWORD *)&SettingGuid->Data1 == *(_QWORD *)&GUID_CONSOLE_LOCKED.Data1 )
    v4 = *(_QWORD *)SettingGuid->Data4 - *(_QWORD *)GUID_CONSOLE_LOCKED.Data4;
  if ( !v4 && ValueLength == 4 )
  {
    v5 = 1;
    if ( *Value )
      v5 = 2;
    PciSetConsoleState(v5);
  }
  return 0LL;
}
