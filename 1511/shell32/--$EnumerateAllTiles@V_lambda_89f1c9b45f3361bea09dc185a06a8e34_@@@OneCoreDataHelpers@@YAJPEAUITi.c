/*
 * XREFs of ??$EnumerateAllTiles@V_lambda_89f1c9b45f3361bea09dc185a06a8e34_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@V_lambda_89f1c9b45f3361bea09dc185a06a8e34_@@@Z @ 0x1805A79C8
 * Callers:
 *     ??$EnumerateAllTiles@V_lambda_89f1c9b45f3361bea09dc185a06a8e34_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_89f1c9b45f3361bea09dc185a06a8e34_@@@Z @ 0x1805A7A80 (--$EnumerateAllTiles@V_lambda_89f1c9b45f3361bea09dc185a06a8e34_@@@OneCoreDataHelper_ea_1805A7A80.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     sub_1805AB234 @ 0x1805AB234 (sub_1805AB234.c)
 */

__int64 __fastcall OneCoreDataHelpers::EnumerateAllTiles<_lambda_89f1c9b45f3361bea09dc185a06a8e34_>(
        __int64 a1,
        __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v7 = 0LL;
  while ( 1 )
  {
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v7);
    if ( (*(unsigned int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 24LL))(a1, &v7) )
    {
LABEL_5:
      v5 = 0;
      goto LABEL_6;
    }
    v4 = sub_1805AB234(a2, v7);
    v5 = v4;
    if ( v4 < 0 )
      break;
    if ( v4 == 1 )
      goto LABEL_5;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x18,
    (__int64)"shell\\inc\\onecoredatahelpers.h",
    (const char *)(unsigned int)v4);
LABEL_6:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v7);
  return v5;
}
