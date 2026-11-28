/*
 * XREFs of ?SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ @ 0x180092F20
 * Callers:
 *     ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800879BC (-DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?C_Win32Error2HR@?$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z @ 0x18008658C (-C_Win32Error2HR@-$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180086600 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008A900 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x18008A9C0 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ??$RegOpenKeyAccess64BitView@$0A@@?$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1@@Z @ 0x180092904 (--$RegOpenKeyAccess64BitView@$0A@@-$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1.c)
 *     ?Attach@?$SP@GV?$SP_MEM@G@@@@QEAAXPEAG@Z @ 0x180092ABC (-Attach@-$SP@GV-$SP_MEM@G@@@@QEAAXPEAG@Z.c)
 *     ?SetPageID@CLicensingPage@@QEAAXXZ @ 0x180093144 (-SetPageID@CLicensingPage@@QEAAXXZ.c)
 *     ?GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z @ 0x1800937D0 (-GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x18026B590 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CLicensingPage::SetPageBasedOnLicenseState(CLicensingPage *this)
{
  __int64 v2; // r8
  int v3; // ebp
  BYTE *lpData; // rbx
  __int64 v5; // r8
  int v6; // eax
  int v7; // esi
  int v8; // ecx
  LSTATUS v9; // eax
  int v10; // eax
  LPVOID v11; // rax
  _QWORD v12[9]; // [rsp+30h] [rbp-48h] BYREF
  DWORD cbData; // [rsp+80h] [rbp+8h] BYREF
  signed int v14; // [rsp+88h] [rbp+10h] BYREF
  DWORD Type; // [rsp+90h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+98h] [rbp+20h] BYREF

  v12[1] = -2LL;
  *((_BYTE *)this + 4) = 0;
  if ( GetSystemMetrics(67) )
  {
    *(_DWORD *)this = 30;
    v2 = 30LL;
LABEL_30:
    WinSqmSetDWORD(0LL, 9402LL, v2);
    return;
  }
  CLicensingMappings::GetLicensingInformation((CLicensingPage *)((char *)this + 8));
  CLicensingPage::SetPageID(this);
  v3 = 0;
  hKey = 0LL;
  v12[2] = 0LL;
  lpData = 0LL;
  v12[0] = 0LL;
  v6 = CRegUtilT<unsigned long,CRegType,0,0>::RegOpenKeyAccess64BitView<0>(
         HKEY_LOCAL_MACHINE,
         (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform",
         v5,
         &hKey);
  v7 = v6;
  v14 = v6;
  if ( v6 >= 0 )
  {
    cbData = 0;
    while ( 1 )
    {
      v9 = RegQueryValueExW(hKey, L"VLActivationType", 0LL, &Type, lpData, &cbData);
      LOBYTE(v10) = SErrorConverterT<CEmptyType>::C_Win32Error2HR(v9, &v14);
      if ( !v10 )
      {
        v7 = v14;
        goto LABEL_20;
      }
      if ( lpData )
        break;
      if ( !cbData )
      {
        v7 = -2147418113;
        goto LABEL_20;
      }
      v11 = MemoryAlloc(cbData);
      SP<unsigned short,SP_MEM<unsigned short>>::Attach(v12, (__int64)v11);
      lpData = (BYTE *)v12[0];
      if ( !v12[0] )
      {
        v7 = -2147024882;
LABEL_20:
        v8 = v7;
        goto LABEL_21;
      }
    }
    if ( Type != 4 )
    {
      v7 = -2147024883;
      goto LABEL_20;
    }
    if ( cbData == 4 )
    {
      v14 = *(_DWORD *)lpData;
    }
    else
    {
      v3 = -2147024883;
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024883);
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
    v7 = v3;
    if ( v3 < 0 )
    {
      v8 = v3;
      goto LABEL_21;
    }
  }
  else
  {
    v8 = v6;
LABEL_21:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(v12);
  if ( hKey )
    RegCloseKey(hKey);
  if ( *((_DWORD *)this + 399) || v7 >= 0 && v14 == 3 )
  {
    *((_BYTE *)this + 4) = 1;
    *(_DWORD *)this = 26;
  }
  WinSqmSetDWORD(0LL, 9402LL, *(unsigned int *)this);
  if ( *((_DWORD *)this + 398) )
  {
    *(_DWORD *)this = 21;
    v2 = 21LL;
    goto LABEL_30;
  }
}
