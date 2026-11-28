/*
 * XREFs of ?SetStateVersion@StateSpace@@QEAAJI@Z @ 0x1800C8724
 * Callers:
 *     SetStateVersion @ 0x1800C7D40 (SetStateVersion.c)
 * Callees:
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x180014FB8 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180016390 (-GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     RegSetValueExW @ 0x180042390 (RegSetValueExW.c)
 */

int __fastcall StateSpace::SetStateVersion(StateSpace *this, int a2)
{
  int result; // eax
  int Data; // [rsp+48h] [rbp+10h] BYREF

  Data = a2;
  if ( !*((_QWORD *)this + 22) )
  {
    result = StateSpace::GetHive((__int64)this, 2);
    if ( result )
      return result;
    RegCloseKey(0LL);
  }
  result = RegSetValueExW(*((HKEY *)this + 22), L"Version", 0, 4u, (const BYTE *)&Data, 4u);
  if ( result )
  {
    Logging::LogEvent(&APPMODELSTATE_DATASTOREERROR_EVENT, L"StateSpace::SetStateVersion", result);
    return 15802;
  }
  return result;
}
