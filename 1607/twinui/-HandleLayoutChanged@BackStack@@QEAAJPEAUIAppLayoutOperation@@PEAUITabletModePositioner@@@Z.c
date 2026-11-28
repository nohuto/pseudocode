/*
 * XREFs of ?HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z @ 0x18000933C
 * Callers:
 *     ?AppLayoutChanged@BackTracker@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation@@@Z @ 0x180008A50 (-AppLayoutChanged@BackTracker@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation@@@Z.c)
 * Callees:
 *     ?GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAPEAUIApplicationView@@1@Z @ 0x180007A60 (-GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAPEAUIAp.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z @ 0x180008970 (-RemoveAt@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimple.c)
 *     ??0StackEntry@@QEAA@AEBU0@@Z @ 0x1800089D0 (--0StackEntry@@QEAA@AEBU0@@Z.c)
 *     ??1StackEntry@@QEAA@XZ @ 0x180008A1C (--1StackEntry@@QEAA@XZ.c)
 *     ?DedupeApplicationViewsBasedOnTopMostLayout@BackStack@@AEAAJXZ @ 0x180008EC0 (-DedupeApplicationViewsBasedOnTopMostLayout@BackStack@@AEAAJXZ.c)
 *     ?OnBackStackUpdated@BackStack@@AEAAJXZ @ 0x180008F94 (-OnBackStackUpdated@BackStack@@AEAAJXZ.c)
 *     ?AddLayoutChangeStackEntry@BackStack@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x180008FD8 (-AddLayoutChangeStackEntry@BackStack@@AEAAJPEAUIAppLayoutOperation@@@Z.c)
 *     ?IsEmpty@CAppLayout@@UEAAHXZ @ 0x1800558B0 (-IsEmpty@CAppLayout@@UEAAHXZ.c)
 *     ?GetNewAppLayout@CAppLayoutOperation@@UEAAJPEAPEAUIAppLayout@@@Z @ 0x180056400 (-GetNewAppLayout@CAppLayoutOperation@@UEAAJPEAPEAUIAppLayout@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$_InsertAt@AEBUStackEntry@@@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJAEBUStackEntry@@_K@Z @ 0x1805027B8 (--$_InsertAt@AEBUStackEntry@@@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStac.c)
 *     ?MakeAppFullScreenAndGetLayoutHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIApplicationView@@W4BackOperationFlags@@PEAPEAUIAppLayout@@@Z @ 0x180502AD0 (-MakeAppFullScreenAndGetLayoutHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIApplication.c)
 */

__int64 __fastcall BackStack::HandleLayoutChanged(
        BackStack *this,
        struct IAppLayoutOperation *a2,
        struct ITabletModePositioner *a3)
{
  __int64 (__fastcall *v6)(CAppLayoutOperation *__hidden, struct IAppLayout **); // rax
  int NewAppLayout; // eax
  int v8; // ebx
  __int64 (*v9)(void); // rax
  int IsEmpty; // eax
  unsigned __int64 v11; // rsi
  int v12; // eax
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  _DWORD *v16; // rcx
  TabletModePositionerHelpers *v17; // r12
  int v18; // eax
  struct IApplicationView **v19; // r9
  int ApplicationViewsInActivationOrder; // eax
  __int64 v21; // rcx
  int LayoutHelper; // eax
  __int64 v23; // rdx
  __int64 v24; // rdx
  struct IApplicationView *v25; // rbx
  __int64 v26; // rcx
  int inserted; // eax
  int *v28; // [rsp+20h] [rbp-60h]
  struct IAppLayout *v29; // [rsp+30h] [rbp-50h] BYREF
  int v30[2]; // [rsp+38h] [rbp-48h] BYREF
  int v31; // [rsp+40h] [rbp-40h]
  int v32; // [rsp+44h] [rbp-3Ch]
  __int64 v33; // [rsp+48h] [rbp-38h]
  int v34[2]; // [rsp+50h] [rbp-30h] BYREF
  int v35; // [rsp+58h] [rbp-28h]
  int v36; // [rsp+5Ch] [rbp-24h]
  __int64 v37; // [rsp+60h] [rbp-20h]
  TabletModePositionerHelpers *v38[3]; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]
  struct IApplicationView *v40; // [rsp+C8h] [rbp+48h] BYREF
  __int64 v41; // [rsp+D8h] [rbp+58h] BYREF

  v29 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
  v6 = *(__int64 (__fastcall **)(CAppLayoutOperation *__hidden, struct IAppLayout **))(*(_QWORD *)a2 + 48LL);
  if ( v6 == CAppLayoutOperation::GetNewAppLayout )
    NewAppLayout = CAppLayoutOperation::GetNewAppLayout(a2, &v29);
  else
    NewAppLayout = v6(a2, &v29);
  v8 = NewAppLayout;
  if ( NewAppLayout < 0 )
  {
    v14 = (unsigned int)NewAppLayout;
    v15 = 38LL;
LABEL_49:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
      (const char *)v14,
      (int)v28);
    goto LABEL_14;
  }
  v9 = *(__int64 (**)(void))(*(_QWORD *)v29 + 40LL);
  if ( (char *)v9 == (char *)CAppLayout::IsEmpty )
    IsEmpty = CAppLayout::IsEmpty(v29);
  else
    IsEmpty = v9();
  if ( IsEmpty )
    goto LABEL_13;
  v11 = *((_QWORD *)this + 1);
  if ( !v11 )
    goto LABEL_8;
  v16 = (_DWORD *)(*(_QWORD *)this + 8 * (v11 + 2 * (v11 - 1)));
  while ( 1 )
  {
    --v11;
    if ( *v16 == 1 )
      break;
    v16 -= 6;
    if ( !v11 )
      goto LABEL_8;
  }
  StackEntry::StackEntry((StackEntry *)v38, (const struct StackEntry *)(*(_QWORD *)this + 24 * v11));
  v17 = v38[0];
  if ( (*(unsigned int (__fastcall **)(TabletModePositionerHelpers *, __int64))(*(_QWORD *)v38[0] + 80LL))(v38[0], 5LL) != 2 )
    goto LABEL_43;
  v18 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
          this,
          v11);
  v8 = v18;
  if ( v18 >= 0 )
  {
    v41 = 0LL;
    v40 = 0LL;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v40);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v41);
    ApplicationViewsInActivationOrder = TabletModePositionerHelpers::GetApplicationViewsInActivationOrder(
                                          v17,
                                          (struct IAppLayout *)&v41,
                                          &v40,
                                          v19);
    v8 = ApplicationViewsInActivationOrder;
    if ( ApplicationViewsInActivationOrder < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x128,
        (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
        (const char *)(unsigned int)ApplicationViewsInActivationOrder,
        (int)v28);
LABEL_26:
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v40);
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v41);
      goto LABEL_27;
    }
    *(_QWORD *)v30 = 0LL;
    v32 = 0;
    v33 = 0LL;
    v31 = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v30);
    v28 = v30;
    LayoutHelper = BackStack::MakeAppFullScreenAndGetLayoutHelper(v21, a3, v41);
    v8 = LayoutHelper;
    if ( LayoutHelper < 0 )
    {
      v23 = 304LL;
LABEL_32:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v23,
        (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
        (const char *)(unsigned int)LayoutHelper,
        (int)v30);
LABEL_35:
      StackEntry::~StackEntry((StackEntry *)v30);
      goto LABEL_26;
    }
    LayoutHelper = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::_InsertAt<StackEntry const &>(
                     this,
                     v30,
                     v11);
    v8 = LayoutHelper;
    if ( LayoutHelper < 0 )
    {
      v23 = 305LL;
      goto LABEL_32;
    }
    v25 = v40;
    if ( v40 )
    {
      *(_QWORD *)v34 = 0LL;
      v36 = 0;
      v37 = 0LL;
      v35 = 1;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v34);
      v28 = v34;
      inserted = BackStack::MakeAppFullScreenAndGetLayoutHelper(v26, a3, v25);
      v8 = inserted;
      if ( inserted < 0 )
      {
        v24 = 315LL;
LABEL_34:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v24,
          (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
          (const char *)(unsigned int)inserted,
          (int)v34);
        StackEntry::~StackEntry((StackEntry *)v34);
        goto LABEL_35;
      }
      inserted = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::_InsertAt<StackEntry const &>(
                   this,
                   v34,
                   v11);
      v8 = inserted;
      if ( inserted < 0 )
      {
        v24 = 316LL;
        goto LABEL_34;
      }
      StackEntry::~StackEntry((StackEntry *)v34);
    }
    StackEntry::~StackEntry((StackEntry *)v30);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v40);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v41);
LABEL_43:
    StackEntry::~StackEntry((StackEntry *)v38);
LABEL_8:
    v8 = 0;
    goto LABEL_9;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x124,
    (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
    (const char *)(unsigned int)v18,
    (int)v28);
LABEL_27:
  StackEntry::~StackEntry((StackEntry *)v38);
LABEL_9:
  if ( v8 < 0 )
  {
    v14 = (unsigned int)v8;
    v15 = 42LL;
    goto LABEL_49;
  }
  v12 = BackStack::AddLayoutChangeStackEntry(this, a2);
  v8 = v12;
  if ( v12 < 0 )
  {
    v15 = 45LL;
LABEL_48:
    v14 = (unsigned int)v12;
    goto LABEL_49;
  }
  v12 = BackStack::DedupeApplicationViewsBasedOnTopMostLayout(this);
  v8 = v12;
  if ( v12 < 0 )
  {
    v15 = 48LL;
    goto LABEL_48;
  }
  v12 = BackStack::OnBackStackUpdated(this);
  v8 = v12;
  if ( v12 < 0 )
  {
    v15 = 51LL;
    goto LABEL_48;
  }
LABEL_13:
  v8 = 0;
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
  return (unsigned int)v8;
}
