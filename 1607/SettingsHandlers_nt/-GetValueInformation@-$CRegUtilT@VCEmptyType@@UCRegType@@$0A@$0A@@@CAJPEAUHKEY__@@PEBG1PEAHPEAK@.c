/*
 * XREFs of ?GetValueInformation@?$CRegUtilT@VCEmptyType@@UCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z @ 0x1802C93A8
 * Callers:
 *     ?GetActivationErrorDetailsFromCloud@CProviderUtils@@SAJJPEAPEAG0@Z @ 0x1802C8C68 (-GetActivationErrorDetailsFromCloud@CProviderUtils@@SAJJPEAPEAG0@Z.c)
 * Callees:
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x18003FD00 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ??1SH_HKEY@@QEAA@XZ @ 0x180071B74 (--1SH_HKEY@@QEAA@XZ.c)
 *     ?C_Win32Error2HR@?$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z @ 0x180072388 (-C_Win32Error2HR@-$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800723AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18007771C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??$RegOpenKeyAccess64BitView@$0A@@?$CRegUtilT@VCEmptyType@@UCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1@@Z @ 0x1802C8A18 (--$RegOpenKeyAccess64BitView@$0A@@-$CRegUtilT@VCEmptyType@@UCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@P.c)
 */

__int64 __fastcall CRegUtilT<CEmptyType,CRegType,0,0>::GetValueInformation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int *a4,
        HKEY hKey)
{
  HKEY v6; // rdx
  __int64 v7; // rcx
  unsigned int v8; // r8d
  int v9; // eax
  int v10; // edi
  unsigned int v11; // ebx
  int v12; // ecx
  LSTATUS Value; // eax
  int v14; // eax
  __int64 Type; // [rsp+50h] [rbp+8h] BYREF
  __int64 cbData; // [rsp+58h] [rbp+10h] BYREF
  __int64 v18; // [rsp+60h] [rbp+18h] BYREF

  v18 = a3;
  cbData = a2;
  Type = a1;
  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&hKey);
  v9 = CRegUtilT<CEmptyType,CRegType,0,0>::RegOpenKeyAccess64BitView<0>(v7, v6, v8, &hKey);
  v10 = 0;
  LODWORD(v18) = v9;
  v11 = v9;
  if ( v9 >= 0 )
  {
    Value = RegQueryValueExW(hKey, L"InstallType", 0LL, (LPDWORD)&Type, 0LL, (LPDWORD)&cbData);
    if ( Value )
    {
      if ( Value != 2 )
      {
        LOBYTE(v14) = SErrorConverterT<CEmptyType>::C_Win32Error2HR(Value, (signed int *)&v18);
        v11 = v18;
        if ( !v14 )
        {
          v12 = v18;
          goto LABEL_3;
        }
      }
    }
    else
    {
      v10 = 1;
    }
    *a4 = v10;
    goto LABEL_10;
  }
  v12 = v9;
LABEL_3:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v12);
LABEL_10:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v11);
  SH_HKEY::~SH_HKEY(&hKey);
  return v11;
}
