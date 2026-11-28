/*
 * XREFs of ?SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ @ 0x18008E0DC
 * Callers:
 *     ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x180086B0C (-DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ??$RegOpenKeyAccess64BitView@$0A@@?$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1@@Z @ 0x1800830F8 (--$RegOpenKeyAccess64BitView@$0A@@-$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1.c)
 *     ?Attach@?$SP@GV?$SP_MEM@G@@@@QEAAXPEAG@Z @ 0x1800855DC (-Attach@-$SP@GV-$SP_MEM@G@@@@QEAAXPEAG@Z.c)
 *     ?C_Win32Error2HR@?$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z @ 0x180085600 (-C_Win32Error2HR@-$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180085620 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800896D8 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x180089798 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x18008A1C8 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     ?SetPageID@CLicensingPage@@QEAAXXZ @ 0x18008E2CC (-SetPageID@CLicensingPage@@QEAAXXZ.c)
 *     ?GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z @ 0x18008E94C (-GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z.c)
 */

void __fastcall CLicensingPage::SetPageBasedOnLicenseState(CLicensingPage *this)
{
  __int64 v2; // r9
  __int64 v3; // r8
  int v4; // ebp
  BYTE *lpData; // rbx
  __int64 v6; // r8
  int v7; // eax
  int v8; // esi
  int v9; // ecx
  LSTATUS v10; // eax
  int v11; // eax
  LPVOID v12; // rax
  __int64 v13; // r9
  void *v14[3]; // [rsp+30h] [rbp-38h] BYREF
  DWORD cbData; // [rsp+70h] [rbp+8h] BYREF
  signed int v16; // [rsp+78h] [rbp+10h] BYREF
  DWORD Type; // [rsp+80h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+88h] [rbp+20h] BYREF

  *((_BYTE *)this + 4) = 0;
  if ( GetSystemMetrics(67) )
  {
    *(_DWORD *)this = 30;
    v3 = 30LL;
LABEL_30:
    WinSqmSetDWORD(0LL, 9402LL, v3, v2);
    return;
  }
  CLicensingMappings::GetLicensingInformation((CLicensingPage *)((char *)this + 8));
  CLicensingPage::SetPageID(this);
  v4 = 0;
  lpData = 0LL;
  hKey = 0LL;
  v14[0] = 0LL;
  v7 = CRegUtilT<unsigned long,CRegType,0,0>::RegOpenKeyAccess64BitView<0>(
         HKEY_LOCAL_MACHINE,
         (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform",
         v6,
         &hKey);
  v16 = v7;
  v8 = v7;
  if ( v7 >= 0 )
  {
    cbData = 0;
    while ( 1 )
    {
      v10 = RegQueryValueExW(hKey, L"VLActivationType", 0LL, &Type, lpData, &cbData);
      LOBYTE(v11) = SErrorConverterT<CEmptyType>::C_Win32Error2HR(v10, &v16);
      if ( !v11 )
      {
        v8 = v16;
        goto LABEL_20;
      }
      if ( lpData )
        break;
      if ( !cbData )
      {
        v8 = -2147418113;
        goto LABEL_20;
      }
      v12 = MemoryAlloc(cbData);
      SP<unsigned short,SP_MEM<unsigned short>>::Attach(v14, (__int64)v12);
      lpData = (BYTE *)v14[0];
      if ( !v14[0] )
      {
        v8 = -2147024882;
LABEL_20:
        v9 = v8;
        goto LABEL_21;
      }
    }
    if ( Type != 4 )
    {
      v8 = -2147024883;
      goto LABEL_20;
    }
    if ( cbData == 4 )
    {
      v16 = *(_DWORD *)lpData;
    }
    else
    {
      v4 = -2147024883;
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024883);
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
    v8 = v4;
    if ( v4 < 0 )
    {
      v9 = v4;
      goto LABEL_21;
    }
  }
  else
  {
    v9 = v7;
LABEL_21:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(v14);
  if ( hKey )
    RegCloseKey(hKey);
  if ( *((_DWORD *)this + 399) || v8 >= 0 && v16 == 3 )
  {
    *((_BYTE *)this + 4) = 1;
    *(_DWORD *)this = 26;
  }
  WinSqmSetDWORD(0LL, 9402LL, *(unsigned int *)this, v13);
  if ( *((_DWORD *)this + 398) )
  {
    *(_DWORD *)this = 21;
    v3 = 21LL;
    goto LABEL_30;
  }
}
