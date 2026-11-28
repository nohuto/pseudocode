/*
 * XREFs of ?CreateLayoutResolverForRootView@SharedStartModel@@YAJAEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AEAV?$ComPtr@UIItemLayoutResolver@@@34@@Z @ 0x1805BB664
 * Callers:
 *     ?CreateNewLastGroup@ViewPinVerb@@AEAAJPEAPEAUITileViewInformation@@PEAPEAUIItemLayoutResolver@@@Z @ 0x1805B77DC (-CreateNewLastGroup@ViewPinVerb@@AEAAJPEAPEAUITileViewInformation@@PEAPEAUIItemLayoutResolver@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180122420 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@PEAI@Z @ 0x180122940 (-GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@PEAI@Z.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z @ 0x180122AEC (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$EnumerateViews@V_lambda_77839612ac0a997e79ad96be0454e900_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_77839612ac0a997e79ad96be0454e900_@@@Z @ 0x1805BB058 (--$EnumerateViews@V_lambda_77839612ac0a997e79ad96be0454e900_@@@OneCoreDataHelpers@@YAJPEAUITileV.c)
 *     SharedStartLayout_CreateGroupsLayoutResolver @ 0x1805BC708 (SharedStartLayout_CreateGroupsLayoutResolver.c)
 */

__int64 __fastcall SharedStartModel::CreateLayoutResolverForRootView(struct ITileViewInformation **a1, __int64 *a2)
{
  int GroupsLayoutResolver; // eax
  unsigned int v5; // ebx
  struct ITileViewInformation *v6; // rdx
  int Property; // eax
  __int64 v8; // rdx
  unsigned int v9; // esi
  __int64 v10; // rdi
  __int64 v11; // rdi
  struct ITileViewInformation *v12; // rdi
  int v13; // eax
  __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // eax
  BOOL SecuritySet; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v19; // [rsp+28h] [rbp-D8h] BYREF
  __int32 v20; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v21; // [rsp+38h] [rbp-C8h] BYREF
  __m128i si128; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v23[176]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+38h]

  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(a2);
  GroupsLayoutResolver = SharedStartLayout_CreateGroupsLayoutResolver(a2);
  v5 = GroupsLayoutResolver;
  if ( GroupsLayoutResolver >= 0 )
  {
    v6 = *a1;
    SecuritySet = 1;
    TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
      (TileDataLayerItemWrappers::TDLViewInfoHelper *)v23,
      v6);
    Property = TileDataLayerItemWrappers::TDLViewInfoHelper::GetProperty((__int64)v23, 5u, &SecuritySet);
    v5 = Property;
    if ( Property >= 0 )
    {
      v9 = SecuritySet;
      if ( (unsigned int)SecuritySet <= 1 )
        v9 = 1;
      v10 = *a2;
      SecuritySet = v9;
      Property = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v10 + 240LL))(v10, v9, 0xFFFFFFFFLL);
      v5 = Property;
      if ( Property >= 0 )
      {
        v11 = *a2;
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        Property = (*(__int64 (__fastcall **)(__int64, __m128i *))(*(_QWORD *)v11 + 224LL))(v11, &si128);
        v5 = Property;
        if ( Property >= 0 )
        {
          Property = TileDataLayerItemWrappers::TDLViewInfoHelper::GetProperty((__int64)v23, 4u, &v20);
          v5 = Property;
          if ( Property >= 0 )
          {
            v19 = 0LL;
            v12 = *a1;
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v19);
            v13 = (*(__int64 (__fastcall **)(struct ITileViewInformation *, __int64 *))(*(_QWORD *)v12 + 80LL))(
                    v12,
                    &v19);
            v5 = v13;
            if ( v13 >= 0 )
            {
              v14 = *a2;
              v21 = 0LL;
              si128.m128i_i64[0] = v14;
              Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&si128);
              v15 = (__int64)*a1;
              si128.m128i_i32[2] = v20;
              v16 = OneCoreDataHelpers::EnumerateViews<_lambda_77839612ac0a997e79ad96be0454e900_>(v15, si128.m128i_i64);
              v5 = v16;
              if ( v16 >= 0 )
                v5 = 0;
              else
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0x44,
                  (__int64)"shell\\shellcore\\sharedmodel\\lib\\sharedmodelcommon.cpp",
                  (const char *)(unsigned int)v16);
              Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v21);
            }
            else
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x32,
                (__int64)"shell\\shellcore\\sharedmodel\\lib\\sharedmodelcommon.cpp",
                (const char *)(unsigned int)v13);
            }
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v19);
            goto LABEL_21;
          }
          v8 = 47LL;
        }
        else
        {
          v8 = 43LL;
        }
      }
      else
      {
        v8 = 42LL;
      }
    }
    else
    {
      v8 = 40LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v8,
      (__int64)"shell\\shellcore\\sharedmodel\\lib\\sharedmodelcommon.cpp",
      (const char *)(unsigned int)Property);
LABEL_21:
    TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v23);
    return v5;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x23,
    (__int64)"shell\\shellcore\\sharedmodel\\lib\\sharedmodelcommon.cpp",
    (const char *)(unsigned int)GroupsLayoutResolver);
  return v5;
}
