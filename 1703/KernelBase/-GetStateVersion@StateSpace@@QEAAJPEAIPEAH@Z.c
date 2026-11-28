/*
 * XREFs of ?GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z @ 0x180005FAC
 * Callers:
 *     GetStateVersion @ 0x180005F70 (GetStateVersion.c)
 * Callees:
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x180014FB8 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180016390 (-GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     RegGetValueW @ 0x18003A970 (RegGetValueW.c)
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 */

__int64 __fastcall StateSpace::GetStateVersion(HKEY *this, unsigned int *a2, int *a3)
{
  unsigned int Hive; // ecx
  HKEY v7; // rcx
  LSTATUS ValueW; // eax
  DWORD pdwType[6]; // [rsp+40h] [rbp-18h] BYREF
  unsigned int pvData; // [rsp+68h] [rbp+10h] BYREF
  HKEY hKey; // [rsp+78h] [rbp+20h] BYREF

  if ( !a2 )
    return 87;
  if ( !this[22] )
  {
    hKey = 0LL;
    Hive = StateSpace::GetHive(this, 2LL, &hKey);
    if ( Hive )
      return Hive;
    RegCloseKey(hKey);
  }
  v7 = this[22];
  pdwType[0] = 0;
  pvData = 0;
  LODWORD(hKey) = 4;
  ValueW = RegGetValueW(v7, 0LL, L"Version", 0x10u, pdwType, &pvData, (LPDWORD)&hKey);
  Hive = ValueW;
  if ( ValueW )
  {
    if ( ValueW == 2 )
    {
      *a2 = 0;
      if ( a3 )
        *a3 = 0;
      return 0;
    }
    else
    {
      Logging::LogEvent(&APPMODELSTATE_DATASTOREERROR_EVENT, L"StateSpace::GetStateVersion", ValueW);
      return 15801;
    }
  }
  else
  {
    *a2 = pvData;
    if ( a3 )
      *a3 = 1;
  }
  return Hive;
}
