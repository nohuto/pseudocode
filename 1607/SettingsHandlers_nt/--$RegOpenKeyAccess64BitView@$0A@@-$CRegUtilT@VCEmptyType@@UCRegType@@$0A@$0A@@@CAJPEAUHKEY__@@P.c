/*
 * XREFs of ??$RegOpenKeyAccess64BitView@$0A@@?$CRegUtilT@VCEmptyType@@UCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1@@Z @ 0x1802C8A18
 * Callers:
 *     ?GetValueInformation@?$CRegUtilT@VCEmptyType@@UCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z @ 0x1802C93A8 (-GetValueInformation@-$CRegUtilT@VCEmptyType@@UCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@.c)
 * Callees:
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x18003FD00 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ??1SH_HKEY@@QEAA@XZ @ 0x180071B74 (--1SH_HKEY@@QEAA@XZ.c)
 *     ?C_Win32Error2HR@?$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z @ 0x180072388 (-C_Win32Error2HR@-$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800723AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18007771C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall CRegUtilT<CEmptyType,CRegType,0,0>::RegOpenKeyAccess64BitView<0>(
        __int64 a1,
        HKEY a2,
        unsigned int a3,
        HKEY *a4)
{
  LSTATUS v5; // eax
  int v6; // eax
  HKEY v7; // rcx
  HKEY phkResult; // [rsp+48h] [rbp+10h] BYREF
  unsigned int v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = a3;
  phkResult = a2;
  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&phkResult);
  v10 = 0;
  v5 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Setup\\OOBE",
         0,
         1u,
         &phkResult);
  LOBYTE(v6) = SErrorConverterT<CEmptyType>::C_Win32Error2HR(v5, (signed int *)&v10);
  if ( v6 )
  {
    v7 = phkResult;
    phkResult = 0LL;
    *a4 = v7;
  }
  else
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v10);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v10);
  SH_HKEY::~SH_HKEY(&phkResult);
  return v10;
}
