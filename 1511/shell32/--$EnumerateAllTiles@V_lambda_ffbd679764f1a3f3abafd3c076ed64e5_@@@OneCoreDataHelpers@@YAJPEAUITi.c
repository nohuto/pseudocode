/*
 * XREFs of ??$EnumerateAllTiles@V_lambda_ffbd679764f1a3f3abafd3c076ed64e5_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@V_lambda_ffbd679764f1a3f3abafd3c076ed64e5_@@@Z @ 0x1805A82DC
 * Callers:
 *     ??$EnumerateAllTiles@V_lambda_ffbd679764f1a3f3abafd3c076ed64e5_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_ffbd679764f1a3f3abafd3c076ed64e5_@@@Z @ 0x1805A83A0 (--$EnumerateAllTiles@V_lambda_ffbd679764f1a3f3abafd3c076ed64e5_@@@OneCoreDataHelper_ea_1805A83A0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A3200 (-InternalRelease@-$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     sub_1805AC0C8 @ 0x1805AC0C8 (sub_1805AC0C8.c)
 */

__int64 __fastcall OneCoreDataHelpers::EnumerateAllTiles<_lambda_ffbd679764f1a3f3abafd3c076ed64e5_>(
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
    v4 = sub_1805AC0C8(a2, v7);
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
  Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease((__int64 *)(a2 + 16));
  return v5;
}
