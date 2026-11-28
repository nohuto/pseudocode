/*
 * XREFs of ??$EnumerateAllTiles@V_lambda_22727e5e0c134cbca46a7778e293f9b4_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@V_lambda_22727e5e0c134cbca46a7778e293f9b4_@@@Z @ 0x1805BAEE8
 * Callers:
 *     ??$EnumerateAllTiles@V_lambda_22727e5e0c134cbca46a7778e293f9b4_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_22727e5e0c134cbca46a7778e293f9b4_@@@Z @ 0x1805BAF8C (--$EnumerateAllTiles@V_lambda_22727e5e0c134cbca46a7778e293f9b4_@@@OneCoreDataHelper_ea_1805BAF8C.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     sub_1805BB1B0 @ 0x1805BB1B0 (sub_1805BB1B0.c)
 */

__int64 __fastcall OneCoreDataHelpers::EnumerateAllTiles<_lambda_22727e5e0c134cbca46a7778e293f9b4_>(
        __int64 a1,
        __int64 *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v7[0] = 0LL;
  while ( 1 )
  {
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v7);
    if ( (*(unsigned int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 24LL))(a1, v7) )
    {
LABEL_5:
      v5 = 0;
      goto LABEL_6;
    }
    v4 = sub_1805BB1B0(a2, v7[0]);
    v5 = v4;
    if ( v4 < 0 )
      break;
    if ( v4 == 1 )
      goto LABEL_5;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x18,
    (__int64)"Shell\\inc\\OneCoreDataHelpers.h",
    (const char *)(unsigned int)v4);
LABEL_6:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v7);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(a2);
  return v5;
}
