/*
 * XREFs of ??$EnumerateViews@V_lambda_f3624a74495fdee0826d1910bd94f60a_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_f3624a74495fdee0826d1910bd94f60a_@@@Z @ 0x1805A9390
 * Callers:
 *     ??$EnumerateAllAppsListTiles@V_lambda_7d207cb809d470e776cf7d84a1f945ce_@@@OneCoreDataHelpers@@YAJPEAUIVisualElementEnumerator@@V_lambda_7d207cb809d470e776cf7d84a1f945ce_@@@Z @ 0x1805A668C (--$EnumerateAllAppsListTiles@V_lambda_7d207cb809d470e776cf7d84a1f945ce_@@@OneCoreDataHelpers@@YA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     sub_1805AA6E4 @ 0x1805AA6E4 (sub_1805AA6E4.c)
 */

__int64 __fastcall OneCoreDataHelpers::EnumerateViews<_lambda_f3624a74495fdee0826d1910bd94f60a_>(
        __int64 a1,
        __int64 a2)
{
  int v3; // eax
  int v4; // ebx
  __int64 v5; // rdi
  int v6; // eax
  __int64 v8; // [rsp+20h] [rbp-20h] BYREF
  __int64 v9; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  v9 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v9);
  v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 80LL))(a1, &v9);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v8 = 0LL;
    while ( 1 )
    {
      v5 = v9;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v8);
      if ( (*(unsigned int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 24LL))(v5, &v8) )
      {
LABEL_10:
        v4 = 0;
        goto LABEL_11;
      }
      v6 = sub_1805AA6E4(a2, v8);
      v4 = v6;
      if ( v6 >= 0 )
        v4 = 0;
      else
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x85,
          (__int64)"shell\\inc\\onecoredatahelpers.h",
          (const char *)(unsigned int)v6);
      if ( v4 < 0 )
        break;
      if ( v4 == 1 )
        goto LABEL_10;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x42,
      (__int64)"shell\\inc\\onecoredatahelpers.h",
      (const char *)(unsigned int)v4);
LABEL_11:
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v8);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x3D,
      (__int64)"shell\\inc\\onecoredatahelpers.h",
      (const char *)(unsigned int)v3);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v9);
  return (unsigned int)v4;
}
