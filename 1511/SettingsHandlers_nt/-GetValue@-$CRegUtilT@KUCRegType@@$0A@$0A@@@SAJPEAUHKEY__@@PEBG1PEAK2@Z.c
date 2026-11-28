/*
 * XREFs of ?GetValue@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK2@Z @ 0x18004306C
 * Callers:
 *     ?SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ @ 0x1800433D4 (-SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ.c)
 *     ?MapActivationErrorTypeToContent@CLicensingMappings@@SAJW4tagE_ACTIVATION_RESULT_TYPE@CErrorMapping@@HPEAPEAG@Z @ 0x180043F84 (-MapActivationErrorTypeToContent@CLicensingMappings@@SAJW4tagE_ACTIVATION_RESULT_TYPE@CErrorMapp.c)
 * Callees:
 *     ?C_Win32Error2HR@?$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z @ 0x18003AEB0 (-C_Win32Error2HR@-$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18003AFBC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18003F8DC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x18003FA30 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ??$RegOpenKeyAccess64BitView@$0A@@?$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1@@Z @ 0x180042BE4 (--$RegOpenKeyAccess64BitView@$0A@@-$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x18004435C (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 */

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
  int v13; // r14d
  int v14; // ebx
  int v15; // eax
  DWORD Type; // [rsp+30h] [rbp-20h] BYREF
  BYTE *v18; // [rsp+38h] [rbp-18h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-10h] BYREF
  __int64 cbData; // [rsp+70h] [rbp+20h] BYREF

  cbData = a1;
  hKey = 0LL;
  lpData = 0LL;
  v18 = 0LL;
  v8 = CRegUtilT<unsigned long,CRegType,0,0>::RegOpenKeyAccess64BitView<0>(HKEY_LOCAL_MACHINE, a2, (__int64)a3, &hKey);
  a5 = v8;
  v9 = v8;
  if ( v8 >= 0 )
  {
    LODWORD(cbData) = 0;
    while ( 1 )
    {
      v11 = RegQueryValueExW(hKey, a3, 0LL, &Type, lpData, (LPDWORD)&cbData);
      LOBYTE(v12) = SErrorConverterT<CEmptyType>::C_Win32Error2HR(v11, (signed int *)&a5);
      if ( !v12 )
      {
        v9 = a5;
        goto LABEL_21;
      }
      if ( lpData )
        break;
      if ( !(_DWORD)cbData )
      {
        v9 = -2147418113;
        goto LABEL_21;
      }
      lpData = (BYTE *)MemoryAlloc((unsigned int)cbData);
      SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v18);
      if ( !lpData )
      {
        v18 = 0LL;
        v9 = -2147024882;
LABEL_21:
        v10 = v9;
        goto LABEL_22;
      }
      v18 = lpData;
    }
    if ( Type != 4 )
    {
      v9 = -2147024883;
      goto LABEL_21;
    }
    v13 = 0;
    if ( (_DWORD)cbData == 4 )
    {
      v15 = *(_DWORD *)lpData;
      v14 = 0;
      *a4 = v15;
    }
    else
    {
      v13 = -2147024883;
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024883);
      v14 = cbData;
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v13);
    v9 = v13;
    if ( v13 < 0 )
    {
      v10 = v13;
      goto LABEL_22;
    }
    if ( v14 )
      v18 = 0LL;
  }
  else
  {
    v10 = v8;
LABEL_22:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v10);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v18);
  if ( hKey )
    RegCloseKey(hKey);
  return v9;
}
