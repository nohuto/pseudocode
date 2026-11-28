/*
 * XREFs of ??$RegOpenKeyAccess64BitView@$0A@@?$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1@@Z @ 0x180084078
 * Callers:
 *     ?GetValue@?$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAPEAGPEAK@Z @ 0x180089200 (-GetValue@-$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAPEAGPEAK@Z.c)
 * Callees:
 *     ?C_Win32Error2HR@?$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z @ 0x18008658C (-C_Win32Error2HR@-$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180086600 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008A900 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRegUtilT<unsigned short *,CRegType,0,0>::RegOpenKeyAccess64BitView<0>(
        HKEY a1,
        __int64 a2,
        __int64 a3,
        HKEY *a4)
{
  unsigned __int32 v5; // eax
  HKEY v6; // rcx
  HKEY hKey; // [rsp+58h] [rbp+10h] BYREF
  unsigned int v9; // [rsp+60h] [rbp+18h] BYREF

  hKey = 0LL;
  v9 = 0;
  v5 = RegOpenKeyExW(
         a1,
         L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform\\Activation",
         0,
         1u,
         &hKey);
  if ( (unsigned int)SErrorConverterT<CEmptyType>::C_Win32Error2HR(v5, &v9) )
  {
    v6 = hKey;
    hKey = 0LL;
    *a4 = v6;
  }
  else
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
  if ( hKey )
    RegCloseKey(hKey);
  return v9;
}
