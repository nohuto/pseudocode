/*
 * XREFs of ??$EnumerateAllTiles@V_lambda_ffbd679764f1a3f3abafd3c076ed64e5_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_ffbd679764f1a3f3abafd3c076ed64e5_@@@Z @ 0x1805A83A0
 * Callers:
 *     ??$EnumerateTilesInView@V_lambda_3f8762d5a495f774e36df05caed10b7a_@@@TileDataLayerAppResolverReconciler@@AEAAJAEBU_GUID@@V_lambda_3f8762d5a495f774e36df05caed10b7a_@@@Z @ 0x1805A8498 (--$EnumerateTilesInView@V_lambda_3f8762d5a495f774e36df05caed10b7a_@@@TileDataLayerAppResolverRec.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A3200 (-InternalRelease@-$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$EnumerateAllTiles@V_lambda_ffbd679764f1a3f3abafd3c076ed64e5_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@V_lambda_ffbd679764f1a3f3abafd3c076ed64e5_@@@Z @ 0x1805A82DC (--$EnumerateAllTiles@V_lambda_ffbd679764f1a3f3abafd3c076ed64e5_@@@OneCoreDataHelpers@@YAJPEAUITi.c)
 */

__int64 __fastcall OneCoreDataHelpers::EnumerateAllTiles<_lambda_ffbd679764f1a3f3abafd3c076ed64e5_>(
        __int64 a1,
        _QWORD *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rdi
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+28h] [rbp-30h]
  __int64 v11; // [rsp+30h] [rbp-28h]
  __int64 v12; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v12 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v12);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 112LL))(a1, &v12);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v7 = a2[2];
    *(_QWORD *)SecuritySet = *a2;
    v10 = a2[1];
    v11 = v7;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    v4 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_ffbd679764f1a3f3abafd3c076ed64e5_>(v12, (__int64)SecuritySet);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v5 = 0;
      goto LABEL_9;
    }
    v6 = 39LL;
  }
  else
  {
    v6 = 38LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v6,
    (__int64)"shell\\inc\\onecoredatahelpers.h",
    (const char *)(unsigned int)v4);
LABEL_9:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v12);
  Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease(a2 + 2);
  return v5;
}
