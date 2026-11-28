/*
 * XREFs of ?EnsureTDLObjects@@YAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAU1@PEAPEAU2@@Z @ 0x180123374
 * Callers:
 *     ?CommitInternal@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x1800E5798 (-CommitInternal@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@PEAUIVisualE.c)
 *     ?Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180122854 (-Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     sub_18015BDE0 @ 0x18015BDE0 (sub_18015BDE0.c)
 *     sub_18058F220 @ 0x18058F220 (sub_18058F220.c)
 *     sub_18058F3A4 @ 0x18058F3A4 (sub_18058F3A4.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$MakeAndInitialize@VTileDataLayerProvider@OneCoreDataHelpers@@UITileDataLayerProvider@@AEAW4TDLProviderFlags@@@Details@WRL@Microsoft@@YAJPEAPEAUITileDataLayerProvider@@AEAW4TDLProviderFlags@@@Z @ 0x1800DF9B8 (--$MakeAndInitialize@VTileDataLayerProvider@OneCoreDataHelpers@@UITileDataLayerProvider@@AEAW4TD.c)
 *     ?InternalRelease@?$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DFA60 (-InternalRelease@-$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEBAXXZ @ 0x1800E0FEC (-InternalAddRef@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall EnsureTDLObjects(
        struct ITileManager *a1,
        struct IVisualElementEnumerator *a2,
        struct ITileManager **a3,
        struct IVisualElementEnumerator **a4)
{
  __int64 v8; // rbx
  int v9; // eax
  int v10; // edi
  struct ITileManager *v11; // rax
  struct IVisualElementEnumerator *v13; // rax
  int v14; // eax
  int v15; // eax
  struct ITileManager *v16; // [rsp+20h] [rbp-20h] BYREF
  __int64 v17; // [rsp+28h] [rbp-18h] BYREF
  __int64 v18[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  int v20; // [rsp+80h] [rbp+40h] BYREF
  struct IVisualElementEnumerator *v21; // [rsp+88h] [rbp+48h] BYREF

  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  v18[0] = 0LL;
  Microsoft::WRL::ComPtr<ITileDataLayerProvider>::InternalRelease(v18);
  v20 = 0;
  v8 = 0LL;
  v17 = 0LL;
  v18[0] = 0LL;
  Microsoft::WRL::ComPtr<ITileDataLayerProvider>::InternalRelease(&v17);
  v9 = Microsoft::WRL::Details::MakeAndInitialize<OneCoreDataHelpers::TileDataLayerProvider,ITileDataLayerProvider,enum TDLProviderFlags &>(
         &v17,
         &v20);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x142,
      (unsigned int)"shell\\lib\\onecoretdlhelpers\\onecoredatahelpers.cpp",
      (const char *)(unsigned int)v9,
      (int)v16);
    Microsoft::WRL::ComPtr<ITileDataLayerProvider>::InternalRelease(&v17);
  }
  else
  {
    v8 = v17;
    v17 = 0LL;
    v18[0] = v8;
    Microsoft::WRL::ComPtr<ITileDataLayerProvider>::InternalRelease(&v17);
    v10 = 0;
  }
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x4F,
      (unsigned int)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)(unsigned int)v10,
      (int)v16);
  }
  else
  {
    v16 = a1;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v16);
    if ( !a3
      || v16
      || (Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v16),
          v14 = (*(__int64 (__fastcall **)(__int64, struct ITileManager **))(*(_QWORD *)v8 + 32LL))(v8, &v16),
          v10 = v14,
          v14 >= 0) )
    {
      v21 = a2;
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalAddRef(&v21);
      if ( !a4
        || v21
        || (Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v21),
            v15 = (*(__int64 (__fastcall **)(__int64, struct IVisualElementEnumerator **))(*(_QWORD *)v8 + 24LL))(
                    v8,
                    &v21),
            v10 = v15,
            v15 >= 0) )
      {
        if ( a3 )
        {
          v11 = v16;
          v16 = 0LL;
          *a3 = v11;
        }
        if ( a4 )
        {
          v13 = v21;
          v21 = 0LL;
          *a4 = v13;
        }
        v10 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x5A,
          (unsigned int)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
          (const char *)(unsigned int)v15,
          (int)v16);
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v21);
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x54,
        (unsigned int)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
        (const char *)(unsigned int)v14,
        (int)v16);
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v16);
  }
  Microsoft::WRL::ComPtr<ITileDataLayerProvider>::InternalRelease(v18);
  return (unsigned int)v10;
}
