/*
 * XREFs of ??$EnumerateAllTiles@V_lambda_22727e5e0c134cbca46a7778e293f9b4_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_22727e5e0c134cbca46a7778e293f9b4_@@@Z @ 0x1805BAF8C
 * Callers:
 *     ?CreateLayoutResolverForGroup@SharedStartModel@@YAJPEAUITileViewInformation@@IAEAV?$ComPtr@UIItemLayoutResolver@@@WRL@Microsoft@@@Z @ 0x1805BB470 (-CreateLayoutResolverForGroup@SharedStartModel@@YAJPEAUITileViewInformation@@IAEAV-$ComPtr@UIIte.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$EnumerateAllTiles@V_lambda_22727e5e0c134cbca46a7778e293f9b4_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@V_lambda_22727e5e0c134cbca46a7778e293f9b4_@@@Z @ 0x1805BAEE8 (--$EnumerateAllTiles@V_lambda_22727e5e0c134cbca46a7778e293f9b4_@@@OneCoreDataHelpers@@YAJPEAUITi.c)
 */

__int64 __fastcall OneCoreDataHelpers::EnumerateAllTiles<_lambda_22727e5e0c134cbca46a7778e293f9b4_>(
        __int64 a1,
        __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  char v7; // al
  int v9[2]; // [rsp+20h] [rbp-28h] BYREF
  __int128 v10; // [rsp+28h] [rbp-20h]
  char v11; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF

  v13 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v13);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 112LL))(a1, &v13);
  v5 = v4;
  if ( v4 >= 0 )
  {
    *(_QWORD *)v9 = *(_QWORD *)a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v9);
    v7 = *(_BYTE *)(a2 + 24);
    v10 = *(_OWORD *)(a2 + 8);
    v11 = v7;
    v4 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_22727e5e0c134cbca46a7778e293f9b4_>(v13, (__int64 *)v9);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v5 = 0;
      goto LABEL_7;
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
    (__int64)"Shell\\inc\\OneCoreDataHelpers.h",
    (const char *)(unsigned int)v4);
LABEL_7:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v13);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)a2);
  return v5;
}
