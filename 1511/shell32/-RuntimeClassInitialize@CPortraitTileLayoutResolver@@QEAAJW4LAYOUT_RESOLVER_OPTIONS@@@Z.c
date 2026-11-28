/*
 * XREFs of ?RuntimeClassInitialize@CPortraitTileLayoutResolver@@QEAAJW4LAYOUT_RESOLVER_OPTIONS@@@Z @ 0x1805BD138
 * Callers:
 *     ??$MakeAndInitialize@VCPortraitTileLayoutResolver@@UIItemLayoutResolver@@W4LAYOUT_RESOLVER_OPTIONS@@@Details@WRL@Microsoft@@YAJPEAPEAUIItemLayoutResolver@@$$QEAW4LAYOUT_RESOLVER_OPTIONS@@@Z @ 0x1805BC654 (--$MakeAndInitialize@VCPortraitTileLayoutResolver@@UIItemLayoutResolver@@W4LAYOUT_RESOLVER_OPTIO.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Make@VCEmptyCellDisplacementHandler@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCEmptyCellDisplacementHandler@@@12@XZ @ 0x1805BC8FC (--$Make@VCEmptyCellDisplacementHandler@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCEmptyCellDisplac.c)
 *     ??$MakeAndInitialize@VCAdjacentDisplacementHandler@@V1@AEAV?$CCoSimpleArray@W4DISPLACEMENT_DIRECTION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@@@W4SINGLE_TILE_ADJACENT_OPTION_FLAGS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCAdjacentDisplacementHandler@@@WRL@Microsoft@@@012@AEAV?$CCoSimpleArray@W4DISPLACEMENT_DIRECTION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@@@$$QEAW4SINGLE_TILE_ADJACENT_OPTION_FLAGS@@@Z @ 0x1805BCACC (--$MakeAndInitialize@VCAdjacentDisplacementHandler@@V1@AEAV-$CCoSimpleArray@W4DISPL_ea_1805BCACC.c)
 *     ??$MakeAndInitialize@VCCompoundDisplacementHandler@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCCompoundDisplacementHandler@@@Z @ 0x1805BCB10 (--$MakeAndInitialize@VCCompoundDisplacementHandler@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCCompou.c)
 *     ??$MakeAndInitialize@VCExpandDisplacementHandler@@V1@W4EXPAND_COLLAPSE_DIRECTION@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCExpandDisplacementHandler@@@WRL@Microsoft@@@012@$$QEAW4EXPAND_COLLAPSE_DIRECTION@@@Z @ 0x1805BCC54 (--$MakeAndInitialize@VCExpandDisplacementHandler@@V1@W4EXPAND_COLLAPSE_DIRECTION@@@_ea_1805BCC54.c)
 *     ??$MakeAndInitialize@VCPathCollapseHandler@@V1@W4EXPAND_COLLAPSE_DIRECTION@@@Details@WRL@Microsoft@@YAJPEAPEAVCPathCollapseHandler@@$$QEAW4EXPAND_COLLAPSE_DIRECTION@@@Z @ 0x1805BCC88 (--$MakeAndInitialize@VCPathCollapseHandler@@V1@W4EXPAND_COLLAPSE_DIRECTION@@@Details@WRL@Microso.c)
 *     ??$MakeAndInitialize@VCPushDownDisplacementHandler@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCPushDownDisplacementHandler@@@Z @ 0x1805BCD34 (--$MakeAndInitialize@VCPushDownDisplacementHandler@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCPushDo.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@W4DISPLACEMENT_DIRECTION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@W4DISPLACEMENT_DIRECTION@@@@V?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@V?$CSimpleArrayStandardMergeHelper@W4DISPLACEMENT_DIRECTION@@@@@@QEAAJ_K0@Z @ 0x1805BD604 (-_EnsureCapacity@-$CTSimpleArray@W4DISPLACEMENT_DIRECTION@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@W4DIS.c)
 *     ?RuntimeClassInitialize@CItemLayoutResolver@@UEAAJXZ @ 0x1805C2BB0 (-RuntimeClassInitialize@CItemLayoutResolver@@UEAAJXZ.c)
 *     ?AddDisplacementHandler@CItemLayoutDisplacement@@QEAAJPEAUIItemLayoutDisplacementHandler@@@Z @ 0x1805C41AC (-AddDisplacementHandler@CItemLayoutDisplacement@@QEAAJPEAUIItemLayoutDisplacementHandler@@@Z.c)
 */

__int64 __fastcall CPortraitTileLayoutResolver::RuntimeClassInitialize(__int64 a1, int a2)
{
  struct IItemLayoutDisplacementHandler **v3; // rax
  int v4; // eax
  struct IItemLayoutDisplacementHandler *v5; // r14
  int v6; // edi
  int v8; // eax
  int v9; // ebx
  __int64 v10; // rcx
  _DWORD *v11; // rdx
  __int64 v12; // rcx
  _DWORD *v13; // rdx
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rcx
  _DWORD *v17; // rdx
  _DWORD *v18; // rdx
  int v19; // eax
  __int64 v20; // rdx
  int v21; // eax
  __int64 v22; // rdx
  int v23; // eax
  __int64 v24; // rdx
  int v25; // eax
  __int64 v26; // rdx
  struct IItemLayoutDisplacementHandler *v27; // [rsp+20h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-28h] BYREF
  __int64 v29; // [rsp+30h] [rbp-20h]
  __int64 v30; // [rsp+38h] [rbp-18h]
  __int64 v31; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  struct IItemLayoutDisplacementHandler *v33; // [rsp+90h] [rbp+40h] BYREF
  int v34; // [rsp+98h] [rbp+48h] BYREF
  struct IItemLayoutDisplacementHandler *v35; // [rsp+A0h] [rbp+50h] BYREF
  struct IItemLayoutDisplacementHandler *v36; // [rsp+A8h] [rbp+58h] BYREF

  *(_DWORD *)(a1 + 120) = a2;
  CItemLayoutResolver::RuntimeClassInitialize((CItemLayoutResolver *)a1);
  v3 = (struct IItemLayoutDisplacementHandler **)Microsoft::WRL::Details::Make<CEmptyCellDisplacementHandler>(&v33);
  v4 = CItemLayoutDisplacement::AddDisplacementHandler((CItemLayoutDisplacement *)(a1 + 56), *v3);
  v5 = v33;
  v6 = v4;
  if ( v33 )
  {
    v33 = 0LL;
    (*(void (__fastcall **)(struct IItemLayoutDisplacementHandler *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x17,
      (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\portraittilelayoutresolver.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  pv = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v8 = CTSimpleArray<enum DISPLACEMENT_DIRECTION,4294967294,CTPolicyCoTaskMem<enum DISPLACEMENT_DIRECTION>,CSimpleArrayStandardCompareHelper<enum DISPLACEMENT_DIRECTION>,CSimpleArrayStandardMergeHelper<enum DISPLACEMENT_DIRECTION>>::_EnsureCapacity(
         &pv,
         1LL);
  v9 = v8;
  if ( v8 < 0 )
  {
    v14 = (unsigned int)v8;
    v15 = 26LL;
    goto LABEL_59;
  }
  v10 = v29 + 1;
  v29 = v10;
  v11 = (char *)pv + 4 * v10 - 4;
  if ( v11 )
  {
    *v11 = 3;
    v10 = v29;
  }
  if ( v10 == v31 )
  {
    v9 = CTSimpleArray<enum DISPLACEMENT_DIRECTION,4294967294,CTPolicyCoTaskMem<enum DISPLACEMENT_DIRECTION>,CSimpleArrayStandardCompareHelper<enum DISPLACEMENT_DIRECTION>,CSimpleArrayStandardMergeHelper<enum DISPLACEMENT_DIRECTION>>::_EnsureCapacity(
           &pv,
           v10 + 1);
    if ( v9 < 0 )
    {
      v14 = (unsigned int)v9;
      v15 = 27LL;
      goto LABEL_59;
    }
    v10 = v29;
  }
  v12 = v10 + 1;
  v29 = v12;
  v13 = (char *)pv + 4 * v12 - 4;
  if ( v13 )
  {
    *v13 = 2;
    v12 = v29;
  }
  if ( v12 == v31 )
  {
    v9 = CTSimpleArray<enum DISPLACEMENT_DIRECTION,4294967294,CTPolicyCoTaskMem<enum DISPLACEMENT_DIRECTION>,CSimpleArrayStandardCompareHelper<enum DISPLACEMENT_DIRECTION>,CSimpleArrayStandardMergeHelper<enum DISPLACEMENT_DIRECTION>>::_EnsureCapacity(
           &pv,
           v12 + 1);
    if ( v9 < 0 )
    {
      v14 = (unsigned int)v9;
      v15 = 28LL;
      goto LABEL_59;
    }
    v12 = v29;
  }
  v16 = v12 + 1;
  v29 = v16;
  v17 = (char *)pv + 4 * v16 - 4;
  if ( v17 )
  {
    *v17 = 1;
    v16 = v29;
  }
  if ( v16 == v31 )
  {
    v9 = CTSimpleArray<enum DISPLACEMENT_DIRECTION,4294967294,CTPolicyCoTaskMem<enum DISPLACEMENT_DIRECTION>,CSimpleArrayStandardCompareHelper<enum DISPLACEMENT_DIRECTION>,CSimpleArrayStandardMergeHelper<enum DISPLACEMENT_DIRECTION>>::_EnsureCapacity(
           &pv,
           v16 + 1);
    if ( v9 >= 0 )
    {
      v16 = v29;
      goto LABEL_25;
    }
    v14 = (unsigned int)v9;
    v15 = 29LL;
LABEL_59:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v15,
      (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\portraittilelayoutresolver.cpp",
      (const char *)v14);
    goto LABEL_60;
  }
LABEL_25:
  v29 = v16 + 1;
  v18 = (char *)pv + 4 * v16;
  if ( v18 )
    *v18 = 0;
  v27 = 0LL;
  v34 = 11;
  v19 = Microsoft::WRL::Details::MakeAndInitialize<CAdjacentDisplacementHandler,CAdjacentDisplacementHandler,CCoSimpleArray<enum DISPLACEMENT_DIRECTION,4294967294,CSimpleArrayStandardCompareHelper<enum DISPLACEMENT_DIRECTION>> &,enum SINGLE_TILE_ADJACENT_OPTION_FLAGS>(
          (__int64 *)&v27,
          (int)&pv,
          &v34);
  v9 = v19;
  if ( v19 >= 0 )
  {
    v19 = CItemLayoutDisplacement::AddDisplacementHandler((CItemLayoutDisplacement *)(a1 + 56), v27);
    v9 = v19;
    if ( v19 < 0 )
    {
      v20 = 32LL;
      goto LABEL_33;
    }
    v35 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v35);
    v21 = Microsoft::WRL::Details::MakeAndInitialize<CCompoundDisplacementHandler,CCompoundDisplacementHandler>(&v35);
    v9 = v21;
    if ( v21 < 0 )
    {
      v22 = 36LL;
LABEL_38:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v22,
        (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\portraittilelayoutresolver.cpp",
        (const char *)(unsigned int)v21);
LABEL_56:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v35);
      goto LABEL_57;
    }
    v21 = CItemLayoutDisplacement::AddDisplacementHandler((CItemLayoutDisplacement *)(a1 + 56), v35);
    v9 = v21;
    if ( v21 < 0 )
    {
      v22 = 37LL;
      goto LABEL_38;
    }
    v36 = 0LL;
    v34 = 0;
    v23 = Microsoft::WRL::Details::MakeAndInitialize<CExpandDisplacementHandler,CExpandDisplacementHandler,enum EXPAND_COLLAPSE_DIRECTION>(
            (__int64 *)&v36,
            &v34);
    v9 = v23;
    if ( v23 < 0 )
    {
      v24 = 41LL;
LABEL_43:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v24,
        (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\portraittilelayoutresolver.cpp",
        (const char *)(unsigned int)v23);
LABEL_55:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v36);
      goto LABEL_56;
    }
    v23 = CItemLayoutDisplacement::AddDisplacementHandler((CItemLayoutDisplacement *)(a1 + 56), v36);
    v9 = v23;
    if ( v23 < 0 )
    {
      v24 = 42LL;
      goto LABEL_43;
    }
    v33 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v33);
    v25 = Microsoft::WRL::Details::MakeAndInitialize<CPushDownDisplacementHandler,CPushDownDisplacementHandler>(&v33);
    v9 = v25;
    if ( v25 >= 0 )
    {
      v25 = CItemLayoutDisplacement::AddDisplacementHandler((CItemLayoutDisplacement *)(a1 + 56), v33);
      v9 = v25;
      if ( v25 >= 0 )
      {
        v34 = 0;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)(a1 + 256));
        v25 = Microsoft::WRL::Details::MakeAndInitialize<CPathCollapseHandler,CPathCollapseHandler,enum EXPAND_COLLAPSE_DIRECTION>(
                (__int64 *)(a1 + 256),
                &v34);
        v9 = v25;
        if ( v25 >= 0 )
        {
          v25 = CItemLayoutDisplacement::AddDisplacementHandler(
                  (CItemLayoutDisplacement *)(a1 + 88),
                  *(struct IItemLayoutDisplacementHandler **)(a1 + 256));
          v9 = v25;
          if ( v25 >= 0 )
          {
            v9 = 0;
            goto LABEL_54;
          }
          v26 = 49LL;
        }
        else
        {
          v26 = 48LL;
        }
      }
      else
      {
        v26 = 46LL;
      }
    }
    else
    {
      v26 = 45LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v26,
      (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\portraittilelayoutresolver.cpp",
      (const char *)(unsigned int)v25);
LABEL_54:
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v33);
    goto LABEL_55;
  }
  v20 = 31LL;
LABEL_33:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v20,
    (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\portraittilelayoutresolver.cpp",
    (const char *)(unsigned int)v19);
LABEL_57:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v27);
LABEL_60:
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)v9;
}
