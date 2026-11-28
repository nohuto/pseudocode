/*
 * XREFs of ?GetValue@?$CRegUtilT@PEAXUCRegType@@$0A@$00@@SAJPEAUHKEY__@@PEBG1PEAPEAXPEAK@Z @ 0x18025C7E4
 * Callers:
 *     ?GetPid4@?$CWinPidRegistryInfoT@VCEmptyType@@@@SAJPEBGPEAUDIGITALPID4@@@Z @ 0x18025C6C8 (-GetPid4@-$CWinPidRegistryInfoT@VCEmptyType@@@@SAJPEBGPEAUDIGITALPID4@@@Z.c)
 * Callees:
 *     ?C_Win32Error2HR@?$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z @ 0x18003AEB0 (-C_Win32Error2HR@-$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18003AFBC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18003F8DC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x18003FA30 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x18004435C (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     ??$RegOpenKeyAccess64BitView@$00@?$CRegUtilT@PEAXUCRegType@@$0A@$00@@CAJPEAUHKEY__@@PEBGKPEAPEAU1@@Z @ 0x18025C638 (--$RegOpenKeyAccess64BitView@$00@-$CRegUtilT@PEAXUCRegType@@$0A@$00@@CAJPEAUHKEY__@@PEBGKPEAPEAU.c)
 */

__int64 __fastcall CRegUtilT<void *,CRegType,0,1>::GetValue(__int64 a1, __int64 a2, __int64 a3, BYTE **a4, _DWORD *a5)
{
  BYTE *lpData; // rbx
  int v7; // eax
  unsigned int v8; // esi
  int v9; // ecx
  LSTATUS Value; // eax
  int v11; // eax
  BYTE *v13; // [rsp+30h] [rbp-10h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-8h] BYREF
  __int64 Type; // [rsp+60h] [rbp+20h] BYREF
  __int64 v16; // [rsp+68h] [rbp+28h] BYREF
  __int64 cbData; // [rsp+70h] [rbp+30h] BYREF

  cbData = a3;
  v16 = a2;
  Type = a1;
  hKey = 0LL;
  lpData = 0LL;
  v13 = 0LL;
  v7 = CRegUtilT<void *,CRegType,0,1>::RegOpenKeyAccess64BitView<1>(HKEY_LOCAL_MACHINE, a2, a3, &hKey);
  LODWORD(v16) = v7;
  v8 = v7;
  if ( v7 >= 0 )
  {
    LODWORD(cbData) = 0;
    while ( 1 )
    {
      Value = RegQueryValueExW(hKey, L"DigitalProductId4", 0LL, (LPDWORD)&Type, lpData, (LPDWORD)&cbData);
      LOBYTE(v11) = SErrorConverterT<CEmptyType>::C_Win32Error2HR(Value, (signed int *)&v16);
      if ( !v11 )
      {
        v8 = v16;
        goto LABEL_16;
      }
      if ( lpData )
        break;
      if ( !(_DWORD)cbData )
      {
        v8 = -2147418113;
        goto LABEL_16;
      }
      lpData = (BYTE *)MemoryAlloc((unsigned int)cbData);
      SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&v13);
      if ( !lpData )
      {
        v13 = 0LL;
        v8 = -2147024882;
LABEL_16:
        v9 = v8;
        goto LABEL_17;
      }
      v13 = lpData;
    }
    if ( (_DWORD)Type != 3 )
    {
      v8 = -2147024883;
      goto LABEL_16;
    }
    *a4 = lpData;
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    v8 = 0;
    v13 = 0LL;
    if ( a5 )
      *a5 = cbData;
  }
  else
  {
    v9 = v7;
LABEL_17:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&v13);
  if ( hKey )
    RegCloseKey(hKey);
  return v8;
}
