/*
 * XREFs of ?GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z @ 0x180004568
 * Callers:
 *     GetStateVersion @ 0x180003980 (GetStateVersion.c)
 * Callees:
 *     RegGetValueW @ 0x18003E960 (RegGetValueW.c)
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x18005053C (-GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005349C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogDataStoreError@Logging@@SAJPEBGJ@Z @ 0x1800CCD40 (-LogDataStoreError@Logging@@SAJPEBGJ@Z.c)
 */

__int64 __fastcall StateSpace::GetStateVersion(HKEY *this, unsigned int *a2, int *a3)
{
  int Hive; // eax
  unsigned int v7; // esi
  HKEY v8; // rcx
  int ValueW; // eax
  int pdwType; // [rsp+20h] [rbp-48h]
  unsigned int pdwTypea; // [rsp+20h] [rbp-48h]
  DWORD v13[10]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int pvData; // [rsp+78h] [rbp+10h] BYREF
  HKEY hKey; // [rsp+88h] [rbp+20h] BYREF

  if ( !a2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x197,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)0x80070057LL,
      pdwType);
    return 2147942487LL;
  }
  if ( !this[22] )
  {
    hKey = 0LL;
    Hive = StateSpace::GetHive(this, 2LL, &hKey);
    v7 = Hive;
    if ( Hive < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x19C,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)Hive,
        pdwType);
      if ( hKey )
        RegCloseKey(hKey);
      return v7;
    }
    if ( hKey )
      RegCloseKey(hKey);
  }
  v8 = this[22];
  v13[0] = 0;
  pvData = 0;
  LODWORD(hKey) = 4;
  ValueW = RegGetValueW(v8, 0LL, L"Version", 0x10u, v13, &pvData, (LPDWORD)&hKey);
  if ( !ValueW )
  {
    *a2 = pvData;
    if ( a3 )
      *a3 = 1;
    return 0LL;
  }
  if ( ValueW == 2 )
  {
    *a2 = 0;
    if ( a3 )
      *a3 = 0;
    return 0LL;
  }
  if ( ValueW > 0 )
    ValueW = (unsigned __int16)ValueW | 0x80070000;
  Logging::LogDataStoreError(L"StateSpace::GetStateVersion", ValueW);
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x1B6,
           (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)0x3DB9,
           pdwTypea);
}
