/*
 * XREFs of ?GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z @ 0x18001EF90
 * Callers:
 *     ?IsErrorPresentInRegistry@CLastProductKeySetting@DataModel@SystemSettings@@IEAAJPEAE@Z @ 0x18001F404 (-IsErrorPresentInRegistry@CLastProductKeySetting@DataModel@SystemSettings@@IEAAJPEAE@Z.c)
 *     ?get_Description@CLastProductKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18001F470 (-get_Description@CLastProductKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x180086B0C (-DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?GetValueInformation@?$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z @ 0x18001F25C (-GetValueInformation@-$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z.c)
 *     ?GetValueInformation@?$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z @ 0x18001F314 (-GetValueInformation@-$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z.c)
 *     ??$RegOpenKeyAccess64BitView@$0A@@?$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1@@Z @ 0x1800830F8 (--$RegOpenKeyAccess64BitView@$0A@@-$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1.c)
 *     ??1SH_HKEY@@QEAA@XZ @ 0x180085044 (--1SH_HKEY@@QEAA@XZ.c)
 *     ?Attach@?$SP@GV?$SP_MEM@G@@@@QEAAXPEAG@Z @ 0x1800855DC (-Attach@-$SP@GV-$SP_MEM@G@@@@QEAAXPEAG@Z.c)
 *     ?C_Win32Error2HR@?$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z @ 0x180085600 (-C_Win32Error2HR@-$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180085620 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Create@?$CRegType@PEAG@@SAJPEBXKPEAPEAGPEAH@Z @ 0x1800856A0 (-Create@-$CRegType@PEAG@@SAJPEBXKPEAPEAGPEAH@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800896D8 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x180089798 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x18008A1C8 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::GetLastProductKeyError(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        int *a2,
        unsigned __int16 **a3)
{
  int ValueInformation; // eax
  int v6; // edx
  int v7; // ecx
  int v8; // r8d
  unsigned int v9; // edi
  __int64 v10; // rcx
  __int64 v11; // r8
  BYTE *v12; // rbx
  int v13; // eax
  __int64 v14; // rcx
  HKEY v15; // rdi
  unsigned __int32 v16; // eax
  void *v17; // rax
  int v18; // eax
  BYTE *v19; // rbx
  int v20; // eax
  __int64 v21; // rcx
  HKEY v22; // rdi
  unsigned __int32 v23; // eax
  void *v24; // rax
  LPBYTE lpData; // [rsp+20h] [rbp-30h]
  LPBYTE lpDataa; // [rsp+20h] [rbp-30h]
  DWORD Type; // [rsp+30h] [rbp-20h] BYREF
  HKEY v29; // [rsp+38h] [rbp-18h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-10h] BYREF
  __int64 v31; // [rsp+48h] [rbp-8h] BYREF
  SystemSettings::DataModel::CActivationStateSingleton *cbData; // [rsp+80h] [rbp+30h] BYREF
  int v33; // [rsp+98h] [rbp+48h] BYREF

  cbData = this;
  ValueInformation = CRegUtilT<unsigned short *,CRegType,0,0>::GetValueInformation(
                       (int)this,
                       (int)a2,
                       (int)a3,
                       (int)&cbData,
                       (HKEY)lpData);
  v9 = ValueInformation;
  if ( ValueInformation < 0
    || (ValueInformation = CRegUtilT<unsigned long,CRegType,0,0>::GetValueInformation(
                             v7,
                             v6,
                             v8,
                             (int)&v33,
                             (HKEY)lpDataa),
        v9 = ValueInformation,
        ValueInformation < 0) )
  {
    v10 = (unsigned int)ValueInformation;
LABEL_50:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v10);
    goto LABEL_51;
  }
  if ( !(_DWORD)cbData || !v33 )
  {
    v9 = -2147024894;
LABEL_49:
    v10 = v9;
    goto LABEL_50;
  }
  if ( a3 )
  {
    v12 = 0LL;
    hKey = 0LL;
    v29 = 0LL;
    v31 = 0LL;
    v13 = CRegUtilT<unsigned long,CRegType,0,0>::RegOpenKeyAccess64BitView<0>(
            -2147483646LL,
            L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform",
            v11,
            &hKey);
    v33 = v13;
    v9 = v13;
    if ( v13 >= 0 )
    {
      v15 = hKey;
      LODWORD(cbData) = 0;
      while ( 1 )
      {
        v16 = RegQueryValueExW(v15, L"LastProductKeyPid", 0LL, &Type, v12, (LPDWORD)&cbData);
        if ( !(unsigned int)SErrorConverterT<CEmptyType>::C_Win32Error2HR(v16, &v33) )
        {
          v9 = v33;
          goto LABEL_23;
        }
        if ( v12 )
          break;
        if ( !(_DWORD)cbData )
        {
          v9 = -2147418113;
          goto LABEL_23;
        }
        v17 = MemoryAlloc((unsigned int)cbData);
        SP<unsigned short,SP_MEM<unsigned short>>::Attach(&v29, v17);
        v12 = (BYTE *)v29;
        if ( !v29 )
        {
          v9 = -2147024882;
LABEL_23:
          v14 = v9;
          goto LABEL_24;
        }
      }
      if ( Type != 1 )
      {
        v9 = -2147024883;
        goto LABEL_23;
      }
      v18 = CRegType<unsigned short *>::Create(v12, (unsigned int)cbData, a3, &v33);
      v9 = v18;
      if ( v18 < 0 )
      {
        v14 = (unsigned int)v18;
        goto LABEL_24;
      }
      if ( v33 )
        v29 = 0LL;
    }
    else
    {
      v14 = (unsigned int)v13;
LABEL_24:
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v14);
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
    SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v29);
    SH_HKEY::~SH_HKEY((SH_HKEY *)&v31);
    SH_HKEY::~SH_HKEY((SH_HKEY *)&hKey);
    if ( (v9 & 0x80000000) != 0 )
      goto LABEL_49;
  }
  if ( a2 )
  {
    v19 = 0LL;
    v29 = 0LL;
    hKey = 0LL;
    v31 = 0LL;
    v20 = CRegUtilT<unsigned long,CRegType,0,0>::RegOpenKeyAccess64BitView<0>(
            -2147483646LL,
            L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform",
            v11,
            &v29);
    v33 = v20;
    v9 = v20;
    if ( v20 >= 0 )
    {
      v22 = v29;
      LODWORD(cbData) = 0;
      while ( 1 )
      {
        v23 = RegQueryValueExW(v22, L"LastProductKeyError", 0LL, &Type, v19, (LPDWORD)&cbData);
        if ( !(unsigned int)SErrorConverterT<CEmptyType>::C_Win32Error2HR(v23, &v33) )
        {
          v9 = v33;
          goto LABEL_44;
        }
        if ( v19 )
          break;
        if ( !(_DWORD)cbData )
        {
          v9 = -2147418113;
          goto LABEL_44;
        }
        v24 = MemoryAlloc((unsigned int)cbData);
        SP<unsigned short,SP_MEM<unsigned short>>::Attach(&hKey, v24);
        v19 = (BYTE *)hKey;
        if ( !hKey )
        {
          v9 = -2147024882;
LABEL_44:
          v21 = v9;
          goto LABEL_45;
        }
      }
      if ( Type != 4 )
      {
        v9 = -2147024883;
        goto LABEL_44;
      }
      v9 = 0;
      if ( (_DWORD)cbData == 4 )
      {
        *a2 = *(_DWORD *)v19;
      }
      else
      {
        v9 = -2147024883;
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(2147942413LL);
      }
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
      if ( (v9 & 0x80000000) != 0 )
        goto LABEL_44;
    }
    else
    {
      v21 = (unsigned int)v20;
LABEL_45:
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v21);
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
    SP<unsigned short,SP_MEM<unsigned short>>::Reset(&hKey);
    SH_HKEY::~SH_HKEY((SH_HKEY *)&v31);
    SH_HKEY::~SH_HKEY((SH_HKEY *)&v29);
    if ( (v9 & 0x80000000) != 0 )
      goto LABEL_49;
  }
LABEL_51:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
  return v9;
}
