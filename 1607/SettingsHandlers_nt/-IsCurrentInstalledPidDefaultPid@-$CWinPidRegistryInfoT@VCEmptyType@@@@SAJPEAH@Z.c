/*
 * XREFs of ?IsCurrentInstalledPidDefaultPid@?$CWinPidRegistryInfoT@VCEmptyType@@@@SAJPEAH@Z @ 0x1802C9994
 * Callers:
 *     ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800736E8 (-DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x18003FD00 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ??1SH_HKEY@@QEAA@XZ @ 0x180071B74 (--1SH_HKEY@@QEAA@XZ.c)
 *     ?C_Win32Error2HR@?$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z @ 0x180072388 (-C_Win32Error2HR@-$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800723AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18007771C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Reset@?$SP@EV?$SP_SLC@E@@@@QEAAXXZ @ 0x180078310 (-Reset@-$SP@EV-$SP_SLC@E@@@@QEAAXXZ.c)
 *     ?IsPid2Identical@?$CWinPidRegistryInfoT@VCEmptyType@@@@SAJIPEBEHPEAH@Z @ 0x1802C9B14 (-IsPid2Identical@-$CWinPidRegistryInfoT@VCEmptyType@@@@SAJIPEBEHPEAH@Z.c)
 */

__int64 __fastcall CWinPidRegistryInfoT<CEmptyType>::IsCurrentInstalledPidDefaultPid(_DWORD *a1)
{
  LSTATUS v2; // eax
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // ecx
  LSTATUS v6; // eax
  int v7; // eax
  HLOCAL lpData; // rdi
  LSTATUS v9; // eax
  int v10; // eax
  __int64 v11; // r8
  int IsPid2Identical; // eax
  void *v14; // [rsp+50h] [rbp-10h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-8h] BYREF
  unsigned int v16; // [rsp+88h] [rbp+28h] BYREF
  DWORD cbData; // [rsp+90h] [rbp+30h] BYREF
  DWORD Type; // [rsp+98h] [rbp+38h] BYREF

  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&hKey);
  v14 = 0LL;
  v16 = 0;
  v2 = RegCreateKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\DefaultProductKey",
         0,
         0LL,
         0,
         0x20019u,
         0LL,
         &hKey,
         0LL);
  LOBYTE(v3) = SErrorConverterT<CEmptyType>::C_Win32Error2HR(v2, (signed int *)&v16);
  if ( !v3 )
    goto LABEL_2;
  cbData = 0;
  Type = 1;
  v6 = RegQueryValueExW(hKey, L"ProductId", 0LL, &Type, 0LL, &cbData);
  if ( v6 == 2 )
    goto LABEL_5;
  LOBYTE(v7) = SErrorConverterT<CEmptyType>::C_Win32Error2HR(v6, (signed int *)&v16);
  if ( !v7 )
    goto LABEL_2;
  lpData = LocalAlloc(0x40u, cbData);
  SP<unsigned char,SP_SLC<unsigned char>>::Reset(&v14);
  if ( !lpData )
  {
    v14 = 0LL;
    v4 = -2147024882;
    goto LABEL_3;
  }
  v14 = lpData;
  v9 = RegQueryValueExW(hKey, L"ProductId", 0LL, &Type, (LPBYTE)lpData, &cbData);
  LOBYTE(v10) = SErrorConverterT<CEmptyType>::C_Win32Error2HR(v9, (signed int *)&v16);
  if ( !v10 )
  {
LABEL_2:
    v4 = v16;
LABEL_3:
    v5 = v4;
LABEL_13:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
    goto LABEL_14;
  }
  if ( Type != 1 )
  {
LABEL_5:
    *a1 = 0;
    v4 = 0;
  }
  else
  {
    IsPid2Identical = CWinPidRegistryInfoT<CEmptyType>::IsPid2Identical(cbData, lpData, v11, a1);
    v4 = IsPid2Identical;
    if ( IsPid2Identical < 0 )
    {
      v5 = IsPid2Identical;
      goto LABEL_13;
    }
  }
LABEL_14:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  SP<unsigned char,SP_SLC<unsigned char>>::Reset(&v14);
  SH_HKEY::~SH_HKEY(&hKey);
  return v4;
}
