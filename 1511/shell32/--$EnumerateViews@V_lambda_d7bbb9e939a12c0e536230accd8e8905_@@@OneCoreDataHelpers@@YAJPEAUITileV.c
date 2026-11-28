/*
 * XREFs of ??$EnumerateViews@V_lambda_d7bbb9e939a12c0e536230accd8e8905_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_d7bbb9e939a12c0e536230accd8e8905_@@@Z @ 0x1800D04B4
 * Callers:
 *     ??$EnumerateAllTilesRecursive@V_lambda_2f1e1674506ab6fd9e80b41e628fb74a_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_2f1e1674506ab6fd9e80b41e628fb74a_@@@Z @ 0x1800D0414 (--$EnumerateAllTilesRecursive@V_lambda_2f1e1674506ab6fd9e80b41e628fb74a_@@@OneCoreDataHelpers@@Y.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$EnumerateAllTilesRecursive@V_lambda_2f1e1674506ab6fd9e80b41e628fb74a_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_2f1e1674506ab6fd9e80b41e628fb74a_@@@Z @ 0x1800D0414 (--$EnumerateAllTilesRecursive@V_lambda_2f1e1674506ab6fd9e80b41e628fb74a_@@@OneCoreDataHelpers@@Y.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall OneCoreDataHelpers::EnumerateViews<_lambda_d7bbb9e939a12c0e536230accd8e8905_>(
        __int64 a1,
        __int128 *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdi
  int v7; // eax
  __int128 v8; // [rsp+20h] [rbp-30h] BYREF
  __int64 v9; // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v9 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v9);
  v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 80LL))(a1, &v9);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x3D,
      (unsigned int)"shell\\inc\\onecoredatahelpers.h",
      (const char *)(unsigned int)v3,
      v8);
  }
  else
  {
    v10 = 0LL;
    while ( 1 )
    {
      v5 = v9;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
      if ( (*(unsigned int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 24LL))(v5, &v10) )
      {
LABEL_4:
        v4 = 0;
        goto LABEL_5;
      }
      v8 = *a2;
      v7 = OneCoreDataHelpers::EnumerateAllTilesRecursive<_lambda_2f1e1674506ab6fd9e80b41e628fb74a_>(v10, &v8);
      v4 = v7;
      if ( v7 < 0 )
        break;
      if ( v7 == 1 )
        goto LABEL_4;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x67,
      (unsigned int)"shell\\inc\\onecoredatahelpers.h",
      (const char *)(unsigned int)v7,
      v8);
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x42,
      (unsigned int)"shell\\inc\\onecoredatahelpers.h",
      (const char *)v4,
      v8);
LABEL_5:
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v9);
  return v4;
}
