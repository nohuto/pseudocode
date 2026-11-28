/*
 * XREFs of ??$RegOpenKeyAccess64BitView@$00@?$CRegUtilT@PEAXUCRegType@@$0A@$00@@CAJPEAUHKEY__@@PEBGKPEAPEAU1@@Z @ 0x18025C638
 * Callers:
 *     ?GetValue@?$CRegUtilT@PEAXUCRegType@@$0A@$00@@SAJPEAUHKEY__@@PEBG1PEAPEAXPEAK@Z @ 0x18025C7E4 (-GetValue@-$CRegUtilT@PEAXUCRegType@@$0A@$00@@SAJPEAUHKEY__@@PEBG1PEAPEAXPEAK@Z.c)
 * Callees:
 *     ?C_Win32Error2HR@?$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z @ 0x18003AEB0 (-C_Win32Error2HR@-$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18003AFBC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18003F8DC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall CRegUtilT<void *,CRegType,0,1>::RegOpenKeyAccess64BitView<1>(
        HKEY a1,
        __int64 a2,
        __int64 a3,
        HKEY *a4)
{
  LSTATUS v5; // eax
  int v6; // eax
  HKEY v7; // rcx
  HKEY hKey; // [rsp+48h] [rbp+10h] BYREF
  unsigned int v10; // [rsp+50h] [rbp+18h] BYREF

  hKey = 0LL;
  v10 = 0;
  v5 = RegOpenKeyExW(a1, L"Software\\Microsoft\\Windows NT\\CurrentVersion\\", 0, 1u, &hKey);
  LOBYTE(v6) = SErrorConverterT<CEmptyType>::C_Win32Error2HR(v5, (signed int *)&v10);
  if ( v6 )
  {
    v7 = hKey;
    hKey = 0LL;
    *a4 = v7;
  }
  else
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v10);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v10);
  if ( hKey )
    RegCloseKey(hKey);
  return v10;
}
