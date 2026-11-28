/*
 * XREFs of ?SetStateVersion@StateSpace@@QEAAJI@Z @ 0x1800B7600
 * Callers:
 *     SetStateVersion @ 0x1800B5F70 (SetStateVersion.c)
 * Callees:
 *     ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180010058 (-GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     RegSetValueExW @ 0x180028900 (RegSetValueExW.c)
 *     RegCloseKey @ 0x18002E190 (RegCloseKey.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18005EFE0 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 */

int __fastcall StateSpace::SetStateVersion(StateSpace *this, int a2)
{
  int result; // eax
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF
  int Data; // [rsp+48h] [rbp+10h] BYREF

  Data = a2;
  if ( !*((_QWORD *)this + 22) )
  {
    hKey = 0LL;
    result = StateSpace::GetHive((__int64)this, 2, &hKey);
    if ( result )
      return result;
    RegCloseKey(hKey);
  }
  result = RegSetValueExW(*((HKEY *)this + 22), L"Version", 0, 4u, (const BYTE *)&Data, 4u);
  if ( result )
  {
    Logging::LogEvent(&APPMODELSTATE_DATASTOREERROR_EVENT, L"StateSpace::SetStateVersion", result);
    return 15802;
  }
  return result;
}
