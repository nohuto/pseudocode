/*
 * XREFs of ?DedupeApplicationViewsBasedOnTopMostLayout@BackStack@@AEAAJXZ @ 0x180008EC0
 * Callers:
 *     ?HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z @ 0x18000933C (-HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z.c)
 * Callees:
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z @ 0x180008970 (-RemoveAt@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimple.c)
 *     ?GetApplicationViewsFromLayout@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAIPEAPEAUIApplicationView@@2@Z @ 0x18000969C (-GetApplicationViewsFromLayout@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAIPEAPEAUIAppli.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BackStack::DedupeApplicationViewsBasedOnTopMostLayout(BackStack *this)
{
  __int64 v2; // rbx
  struct IApplicationView *v3; // rdi
  char v4; // cl
  int v5; // r12d
  __int64 v6; // r14
  __int64 v7; // r15
  __int64 v8; // rsi
  int ApplicationViewsFromLayout; // eax
  unsigned int v10; // esi
  __int64 v12; // rdx
  struct IApplicationView **v13; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+40h]
  char v15; // [rsp+70h] [rbp+48h]
  int v16; // [rsp+78h] [rbp+50h] BYREF
  struct IApplicationView *v17; // [rsp+80h] [rbp+58h] BYREF
  __int64 v18; // [rsp+88h] [rbp+60h] BYREF

  v2 = 0LL;
  v3 = 0LL;
  v18 = 0LL;
  v4 = 0;
  v17 = 0LL;
  v5 = 0;
  v15 = 0;
  v6 = *((_QWORD *)this + 1);
  v16 = 0;
  if ( !v6 )
  {
LABEL_9:
    v10 = 0;
    goto LABEL_10;
  }
  v7 = 24 * v6 - 24;
  while ( 1 )
  {
    v8 = *(_QWORD *)this;
    if ( *(_DWORD *)(v7 + *(_QWORD *)this + 8) == 1 )
      break;
LABEL_8:
    v7 -= 24LL;
    if ( !--v6 )
      goto LABEL_9;
  }
  if ( v4 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v7 + v8) + 168LL))(*(_QWORD *)(v7 + v8), v2)
      || v5 == 2
      && (*(unsigned int (__fastcall **)(_QWORD, struct IApplicationView *))(**(_QWORD **)(v7 + v8) + 168LL))(
           *(_QWORD *)(v7 + v8),
           v3) )
    {
      ApplicationViewsFromLayout = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
                                     this,
                                     v6 - 1);
      v10 = ApplicationViewsFromLayout;
      if ( ApplicationViewsFromLayout < 0 )
      {
        v12 = 374LL;
        goto LABEL_17;
      }
    }
    goto LABEL_7;
  }
  v15 = 1;
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v17);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v18);
  ApplicationViewsFromLayout = TabletModePositionerHelpers::GetApplicationViewsFromLayout(
                                 *(TabletModePositionerHelpers **)(v7 + v8),
                                 (struct IAppLayout *)&v16,
                                 (unsigned int *)&v18,
                                 &v17,
                                 v13);
  v10 = ApplicationViewsFromLayout;
  if ( ApplicationViewsFromLayout >= 0 )
  {
    v2 = v18;
    v3 = v17;
    v5 = v16;
LABEL_7:
    v4 = v15;
    goto LABEL_8;
  }
  v12 = 365LL;
LABEL_17:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
    (const char *)(unsigned int)ApplicationViewsFromLayout,
    (int)v13);
LABEL_10:
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v17);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v18);
  return v10;
}
