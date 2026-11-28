/*
 * XREFs of ?_GetBuildBranchName@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1801B19B4
 * Callers:
 *     ?_InitializeBranchObjects@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJQEAV?$CCoSimpleArray@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@@@@Z @ 0x1801B1B24 (-_InitializeBranchObjects@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJQEAV-$CCoSimpleAr.c)
 *     ?_InitializeBranchObjects@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ @ 0x1801B1F98 (-_InitializeBranchObjects@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18001F088 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x180034E18 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsMusBranchPath::_GetBuildBranchName(
        SystemSettings::DataModel::CFlightsMusBranchPath *this,
        unsigned __int16 **a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  __int64 v8; // r9
  unsigned __int64 v9; // r9
  __int64 v11; // [rsp+28h] [rbp-E0h]
  __int64 v12; // [rsp+48h] [rbp-C0h] BYREF
  wchar_t *Buffer[3]; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int16 v14; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v15[526]; // [rsp+6Ah] [rbp-9Eh] BYREF
  __int16 v16; // [rsp+278h] [rbp+170h]
  _BYTE v17[526]; // [rsp+27Ah] [rbp+172h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4A0h] [rbp+398h]

  memset(Buffer, 0, sizeof(Buffer));
  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
         (__int64)Buffer,
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion",
         (__int64)L"BuildLab");
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 821LL;
LABEL_9:
    v8 = (unsigned int)v3;
    goto LABEL_10;
  }
  LODWORD(v12) = 0;
  v14 = 0;
  memset_0(v15, 0, 0x206uLL);
  v16 = 0;
  memset_0(v17, 0, 0x206uLL);
  LODWORD(v11) = 260;
  if ( swscanf_s(Buffer[0], L"%u.%[^.].%s", &v12, &v14) != 3 )
  {
    v4 = -2147467259;
    v5 = 838LL;
    v8 = 2147500037LL;
LABEL_10:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsbranchpathhandler.cpp",
      (const char *)v8);
    goto LABEL_11;
  }
  v9 = -1LL;
  do
    ++v9;
  while ( *(_WORD *)&v15[2 * v9 - 2] );
  v3 = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, &v14, v9, v11, a2);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 842LL;
    goto LABEL_9;
  }
LABEL_11:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)Buffer);
  return v4;
}
