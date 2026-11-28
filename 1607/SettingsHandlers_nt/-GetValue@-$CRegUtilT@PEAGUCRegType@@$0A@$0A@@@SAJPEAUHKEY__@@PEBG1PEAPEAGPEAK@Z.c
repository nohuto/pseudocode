/*
 * XREFs of ?GetValue@?$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAPEAGPEAK@Z @ 0x1800752FC
 * Callers:
 *     ?DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z @ 0x180073AF8 (-DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z.c)
 *     ?ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x180077960 (-ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z.c)
 * Callees:
 *     ??$RegOpenKeyAccess64BitView@$0A@@?$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1@@Z @ 0x18006E6EC (--$RegOpenKeyAccess64BitView@$0A@@-$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPE.c)
 *     ?Attach@?$SP@GV?$SP_MEM@G@@@@QEAAXPEAG@Z @ 0x18007233C (-Attach@-$SP@GV-$SP_MEM@G@@@@QEAAXPEAG@Z.c)
 *     ?C_Win32Error2HR@?$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z @ 0x180072388 (-C_Win32Error2HR@-$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800723AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Create@?$CRegType@PEAG@@SAJPEBXKPEAPEAGPEAH@Z @ 0x180072438 (-Create@-$CRegType@PEAG@@SAJPEBXKPEAPEAGPEAH@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18007771C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x1800777E4 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x180078338 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CRegUtilT<unsigned short *,CRegType,0,0>::GetValue(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        BYTE *a5)
{
  BYTE *lpData; // rbx
  int v7; // eax
  unsigned int v8; // esi
  int v9; // ecx
  LSTATUS Value; // eax
  int v11; // eax
  void *v12; // rax
  HKEY hKey[4]; // [rsp+30h] [rbp-20h] BYREF
  __int64 Type; // [rsp+70h] [rbp+20h] BYREF
  __int64 v16; // [rsp+78h] [rbp+28h] BYREF
  __int64 cbData; // [rsp+80h] [rbp+30h] BYREF

  cbData = a3;
  v16 = a2;
  Type = a1;
  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  hKey[0] = 0LL;
  hKey[2] = 0LL;
  lpData = 0LL;
  a5 = 0LL;
  v7 = CRegUtilT<unsigned short *,CRegType,0,0>::RegOpenKeyAccess64BitView<0>(HKEY_LOCAL_MACHINE, a2, a3, hKey);
  v8 = v7;
  LODWORD(v16) = v7;
  if ( v7 >= 0 )
  {
    LODWORD(cbData) = 0;
    while ( 1 )
    {
      Value = RegQueryValueExW(hKey[0], L"AlternateURL", 0LL, (LPDWORD)&Type, lpData, (LPDWORD)&cbData);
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
      v12 = MemoryAlloc((unsigned int)cbData);
      SP<unsigned short,SP_MEM<unsigned short>>::Attach(&a5, (__int64)v12);
      lpData = a5;
      if ( !a5 )
      {
        v8 = -2147024882;
LABEL_16:
        v9 = v8;
        goto LABEL_17;
      }
    }
    if ( (_DWORD)Type != 1 )
    {
      v8 = -2147024883;
      goto LABEL_16;
    }
    v7 = CRegType<unsigned short *>::Create((unsigned __int16 *)lpData, cbData, a4, &v16);
    v8 = v7;
    if ( v7 < 0 )
      goto LABEL_2;
    if ( (_DWORD)v16 )
      a5 = 0LL;
  }
  else
  {
LABEL_2:
    v9 = v7;
LABEL_17:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&a5);
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  return v8;
}
