/*
 * XREFs of ?CreateLayoutResolverForGroup@SharedStartModel@@YAJPEAUITileViewInformation@@IAEAV?$ComPtr@UIItemLayoutResolver@@@WRL@Microsoft@@@Z @ 0x1805BB470
 * Callers:
 *     ?Execute@ViewPinVerb@@UEAAJXZ @ 0x1805B7E40 (-Execute@ViewPinVerb@@UEAAJXZ.c)
 *     ?PinTileToGroupAllowed@ViewPinVerb@@AEAA_NAEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AEAV?$ComPtr@UIItemLayoutResolver@@@34@@Z @ 0x1805B9658 (-PinTileToGroupAllowed@ViewPinVerb@@AEAA_NAEAV-$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AE.c)
 *     ?ResurrectStartTile@ViewPinUnpinController@@UEAAJU_GUID@@@Z @ 0x1805B9A00 (-ResurrectStartTile@ViewPinUnpinController@@UEAAJU_GUID@@@Z.c)
 *     sub_1805BB2F4 @ 0x1805BB2F4 (sub_1805BB2F4.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$EnumerateAllTiles@V_lambda_22727e5e0c134cbca46a7778e293f9b4_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_22727e5e0c134cbca46a7778e293f9b4_@@@Z @ 0x1805BAF8C (--$EnumerateAllTiles@V_lambda_22727e5e0c134cbca46a7778e293f9b4_@@@OneCoreDataHelper_ea_1805BAF8C.c)
 *     SharedStartLayout_CreatePortraitLayoutResolver @ 0x1805BC7BC (SharedStartLayout_CreatePortraitLayoutResolver.c)
 */

__int64 __fastcall SharedStartModel::CreateLayoutResolverForGroup(__int64 a1, unsigned int a2, __int64 *a3)
{
  int PortraitLayoutResolver; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  int v9; // eax
  bool v10; // si
  int v11; // eax
  __int64 v12; // rax
  __int64 v13; // rax
  int v14; // eax
  __int64 v16; // [rsp+20h] [rbp-50h] BYREF
  __int64 v17; // [rsp+28h] [rbp-48h] BYREF
  unsigned __int64 v18; // [rsp+30h] [rbp-40h]
  __int64 v19; // [rsp+38h] [rbp-38h] BYREF
  __int128 v20; // [rsp+40h] [rbp-30h]
  bool v21; // [rsp+50h] [rbp-20h]
  __int128 v22; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(a3);
  PortraitLayoutResolver = SharedStartLayout_CreatePortraitLayoutResolver(a3);
  v7 = PortraitLayoutResolver;
  if ( PortraitLayoutResolver >= 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)*a3 + 240LL))(*a3, a2, 0xFFFFFFFFLL);
    PortraitLayoutResolver = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a1 + 40LL))(a1, &v22);
    v7 = PortraitLayoutResolver;
    if ( PortraitLayoutResolver < 0 )
    {
      v8 = 93LL;
      goto LABEL_3;
    }
    v16 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v16);
    v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 64LL))(a1, &v16);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        96LL,
        (__int64)"shell\\shellcore\\sharedmodel\\lib\\sharedmodelcommon.cpp",
        (const char *)(unsigned int)v9);
    v10 = 0;
    if ( v16 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 40LL))(v16, &v19);
      v7 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x65,
          (__int64)"shell\\shellcore\\sharedmodel\\lib\\sharedmodelcommon.cpp",
          (const char *)(unsigned int)v11);
LABEL_17:
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v16);
        return v7;
      }
      v17 = 0x46FE7F193DBC4237LL;
      v18 = 0xA4F543E585067FBEuLL;
      v12 = v19 - 0x46FE7F193DBC4237LL;
      if ( v19 == 0x46FE7F193DBC4237LL )
        v12 = v20 - v18;
      v10 = v12 == 0;
    }
    v13 = *a3;
    v17 = 0LL;
    v19 = v13;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v19);
    v21 = v10;
    v20 = v22;
    v14 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_22727e5e0c134cbca46a7778e293f9b4_>(a1, (__int64)&v19);
    v7 = v14;
    if ( v14 < 0 )
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x85,
        (__int64)"shell\\shellcore\\sharedmodel\\lib\\sharedmodelcommon.cpp",
        (const char *)(unsigned int)v14);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v17);
    goto LABEL_17;
  }
  v8 = 89LL;
LABEL_3:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v8,
    (__int64)"shell\\shellcore\\sharedmodel\\lib\\sharedmodelcommon.cpp",
    (const char *)(unsigned int)PortraitLayoutResolver);
  return v7;
}
