/*
 * XREFs of ?GetValue@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK2@Z @ 0x18007F950
 * Callers:
 *     ?SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ @ 0x18007FD40 (-SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ.c)
 *     ?MapActivationErrorTypeToContent@CLicensingMappings@@SAJW4tagE_ACTIVATION_RESULT_TYPE@CErrorMapping@@HPEAPEAG@Z @ 0x180080974 (-MapActivationErrorTypeToContent@CLicensingMappings@@SAJW4tagE_ACTIVATION_RESULT_TYPE@CErrorMapp.c)
 *     ?GetActivationErrorDetailsFromCloud@CProviderUtils@@SAJJPEAPEAG0@Z @ 0x1802C8C68 (-GetActivationErrorDetailsFromCloud@CProviderUtils@@SAJJPEAPEAG0@Z.c)
 * Callees:
 *     ?Attach@?$SP@GV?$SP_MEM@G@@@@QEAAXPEAG@Z @ 0x18007233C (-Attach@-$SP@GV-$SP_MEM@G@@@@QEAAXPEAG@Z.c)
 *     ?C_Win32Error2HR@?$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z @ 0x180072388 (-C_Win32Error2HR@-$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800723AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18007771C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x1800777E4 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x180078338 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     ??$RegOpenKeyAccess64BitView@$0A@@?$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1@@Z @ 0x18007F3D8 (--$RegOpenKeyAccess64BitView@$0A@@-$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CRegUtilT<unsigned long,CRegType,0,0>::GetValue(
        __int64 a1,
        const WCHAR *a2,
        const WCHAR *a3,
        _DWORD *a4,
        unsigned int a5)
{
  BYTE *lpData; // rbx
  int v8; // eax
  unsigned int v9; // esi
  int v10; // ecx
  LSTATUS v11; // eax
  int v12; // eax
  LPVOID v13; // rax
  int v14; // r14d
  int v15; // ebx
  DWORD Type; // [rsp+30h] [rbp-30h] BYREF
  BYTE *v18; // [rsp+38h] [rbp-28h] BYREF
  HKEY hKey[4]; // [rsp+40h] [rbp-20h] BYREF
  __int64 cbData; // [rsp+80h] [rbp+20h] BYREF

  cbData = a1;
  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  hKey[0] = 0LL;
  hKey[2] = 0LL;
  lpData = 0LL;
  v18 = 0LL;
  v8 = CRegUtilT<unsigned long,CRegType,0,0>::RegOpenKeyAccess64BitView<0>(HKEY_LOCAL_MACHINE, a2, (__int64)a3, hKey);
  v9 = v8;
  a5 = v8;
  if ( v8 >= 0 )
  {
    LODWORD(cbData) = 0;
    while ( 1 )
    {
      v11 = RegQueryValueExW(hKey[0], a3, 0LL, &Type, lpData, (LPDWORD)&cbData);
      LOBYTE(v12) = SErrorConverterT<CEmptyType>::C_Win32Error2HR(v11, (signed int *)&a5);
      if ( !v12 )
      {
        v9 = a5;
        goto LABEL_20;
      }
      if ( lpData )
        break;
      if ( !(_DWORD)cbData )
      {
        v9 = -2147418113;
        goto LABEL_20;
      }
      v13 = MemoryAlloc((unsigned int)cbData);
      SP<unsigned short,SP_MEM<unsigned short>>::Attach(&v18, (__int64)v13);
      lpData = v18;
      if ( !v18 )
      {
        v9 = -2147024882;
LABEL_20:
        v10 = v9;
        goto LABEL_21;
      }
    }
    if ( Type != 4 )
    {
      v9 = -2147024883;
      goto LABEL_20;
    }
    v14 = 0;
    if ( (_DWORD)cbData == 4 )
    {
      *a4 = *(_DWORD *)lpData;
      v15 = 0;
    }
    else
    {
      v14 = -2147024883;
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024883);
      v15 = cbData;
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v14);
    v9 = v14;
    if ( v14 < 0 )
    {
      v10 = v14;
      goto LABEL_21;
    }
    if ( v15 )
      v18 = 0LL;
  }
  else
  {
    v10 = v8;
LABEL_21:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v10);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&v18);
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  return v9;
}
