/*
 * XREFs of ?PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Action@@PEAPEAUIAppLayoutOperation@@@Z @ 0x180009214
 * Callers:
 *     ?InvokeSystemBack@BackTracker@@AEAAJXZ @ 0x180008ADC (-InvokeSystemBack@BackTracker@@AEAAJXZ.c)
 * Callees:
 *     ?GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAPEAUIApplicationView@@1@Z @ 0x180007A60 (-GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAPEAUIAp.c)
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z @ 0x180008970 (-RemoveAt@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimple.c)
 *     ??0StackEntry@@QEAA@AEBU0@@Z @ 0x1800089D0 (--0StackEntry@@QEAA@AEBU0@@Z.c)
 *     ??1StackEntry@@QEAA@XZ @ 0x180008A1C (--1StackEntry@@QEAA@XZ.c)
 *     ?EvictMostRecentlyActivatedAppHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@PEAPEAUIAppLayoutOperation@@@Z @ 0x180009114 (-EvictMostRecentlyActivatedAppHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     SHIsSameObject_14 @ 0x18041D638 (SHIsSameObject_14.c)
 *     ?MakeAppFullScreenHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIApplicationView@@W4BackOperationFlags@@PEAPEAUIAppLayoutOperation@@@Z @ 0x180502B80 (-MakeAppFullScreenHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIApplicationView@@W4Back.c)
 *     ?SwitchToCustomLayoutHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@W4SwitchToCustomLayoutFlags@@PEAPEAUIAppLayoutOperation@@@Z @ 0x180502C6C (-SwitchToCustomLayoutHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@W4SwitchT.c)
 */

__int64 __fastcall BackStack::PopBackActionResult(
        BackStack *this,
        struct IApplicationView *a2,
        struct ITabletModePositioner *a3,
        enum Action *a4,
        struct IAppLayoutOperation **a5)
{
  struct IAppLayoutOperation **v5; // r14
  __int64 v10; // rbx
  unsigned __int64 v11; // rbx
  const struct StackEntry *v12; // rdx
  int v13; // eax
  unsigned int v14; // ebx
  struct IAppLayout *v15; // rbx
  int v16; // eax
  BackStack *v17; // rcx
  BackStack *v18; // rcx
  __int64 v19; // rax
  int v21; // eax
  __int64 v22; // r9
  __int64 v23; // rdx
  __int64 v24; // rdx
  struct IApplicationView **v25; // r9
  int ApplicationViewsInActivationOrder; // eax
  __int64 v27; // rcx
  __int64 v28; // rdx
  struct IAppLayoutOperation ***v29; // rcx
  unsigned __int64 v30; // rbx
  int v31; // eax
  __int64 v32; // rcx
  __int64 v33; // r9
  __int64 v34; // rdx
  __int64 v35; // rax
  int v36; // eax
  struct IApplicationView **v37; // r9
  int AppFullScreenHelper; // eax
  __int64 v39; // rcx
  __int64 v40; // rdx
  int v41; // [rsp+20h] [rbp-40h]
  TabletModePositionerHelpers *v42; // [rsp+30h] [rbp-30h] BYREF
  char v43; // [rsp+3Ch] [rbp-24h]
  __int64 v44; // [rsp+40h] [rbp-20h]
  __int64 v45; // [rsp+48h] [rbp-18h] BYREF
  int v46; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  __int64 v48; // [rsp+90h] [rbp+30h] BYREF

  v5 = a5;
  *(_DWORD *)a4 = 1;
  *v5 = 0LL;
  v10 = *((_QWORD *)this + 1);
  if ( v10 )
  {
    *(_DWORD *)a4 = 0;
    v11 = v10 - 1;
    v12 = (const struct StackEntry *)(*(_QWORD *)this + 24 * v11);
    if ( *((_DWORD *)v12 + 2) )
    {
      if ( *((_DWORD *)v12 + 2) == 1 )
      {
        StackEntry::StackEntry((StackEntry *)&v42, v12);
        v13 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
                this,
                v11);
        v14 = v13;
        if ( v13 < 0 )
        {
          v24 = 147LL;
          goto LABEL_20;
        }
        v15 = v42;
        v16 = (*(__int64 (__fastcall **)(TabletModePositionerHelpers *, __int64))(*(_QWORD *)v42 + 80LL))(v42, 1LL);
        if ( v16 == 2 )
        {
          if ( (v43 & 1) == 0 || !(unsigned int)SHIsSameObject_14(v44, a2) )
          {
            *(_DWORD *)a4 = 3;
            v13 = BackStack::EvictMostRecentlyActivatedAppHelper(v17, a3, v15, v5);
            v14 = v13;
            if ( v13 >= 0 )
              goto LABEL_10;
            v24 = 167LL;
            goto LABEL_20;
          }
          v48 = 0LL;
          a5 = 0LL;
          Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&a5);
          Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v48);
          ApplicationViewsInActivationOrder = TabletModePositionerHelpers::GetApplicationViewsInActivationOrder(
                                                v15,
                                                (struct IAppLayout *)&v48,
                                                (struct IApplicationView **)&a5,
                                                v25);
          v14 = ApplicationViewsInActivationOrder;
          if ( ApplicationViewsInActivationOrder >= 0 )
          {
            v41 = (int)v5;
            ApplicationViewsInActivationOrder = BackStack::MakeAppFullScreenHelper(v27, a3, a5);
            v14 = ApplicationViewsInActivationOrder;
            if ( ApplicationViewsInActivationOrder >= 0 )
            {
              *(_DWORD *)a4 = 3;
              Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&a5);
              Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v48);
              goto LABEL_10;
            }
            v28 = 160LL;
          }
          else
          {
            v28 = 158LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v28,
            (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
            (const char *)(unsigned int)ApplicationViewsInActivationOrder,
            v41);
          Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&a5);
          v29 = (struct IAppLayoutOperation ***)&v48;
LABEL_51:
          Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v29);
          goto LABEL_11;
        }
        if ( v16 != 1 )
        {
          *(_DWORD *)a4 = 1;
          goto LABEL_10;
        }
        if ( (*(unsigned int (__fastcall **)(struct IAppLayout *))(*(_QWORD *)v15 + 48LL))(v15) )
        {
          v19 = *((_QWORD *)this + 1);
          if ( !v19 )
          {
            *(_DWORD *)a4 = 3;
            v13 = BackStack::EvictMostRecentlyActivatedAppHelper(v18, a3, v15, v5);
            v14 = v13;
            if ( v13 >= 0 )
            {
LABEL_10:
              v14 = 0;
LABEL_11:
              StackEntry::~StackEntry((StackEntry *)&v42);
              return v14;
            }
            v24 = 184LL;
LABEL_20:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v24,
              (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
              (const char *)(unsigned int)v13,
              v41);
            goto LABEL_11;
          }
          v30 = v19 - 1;
          StackEntry::StackEntry((StackEntry *)&v45, (const struct StackEntry *)(*(_QWORD *)this + 24 * (v19 - 1)));
          v31 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
                  this,
                  v30);
          v14 = v31;
          if ( v31 < 0 )
          {
            v33 = (unsigned int)v31;
            v34 = 199LL;
LABEL_42:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v34,
              (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
              (const char *)v33,
              v41);
            goto LABEL_43;
          }
          if ( v46 )
          {
            if ( v46 != 1 )
            {
              v14 = -2147418113;
              v34 = 234LL;
              v33 = 2147549183LL;
              goto LABEL_42;
            }
            v41 = (int)v5;
            v36 = BackStack::SwitchToCustomLayoutHelper(v32, a3, v45, 0LL);
            v14 = v36;
            if ( v36 < 0 )
            {
              v33 = (unsigned int)v36;
              v34 = 227LL;
              goto LABEL_42;
            }
            *(_DWORD *)a4 = 3;
          }
          else
          {
            v35 = *((_QWORD *)this + 1);
            *(_DWORD *)a4 = 1;
            if ( *(_DWORD *)(*(_QWORD *)this + 24 * v35 - 16) == 1 )
              *((_BYTE *)this + 32) = 1;
          }
          v14 = 0;
LABEL_43:
          StackEntry::~StackEntry((StackEntry *)&v45);
          goto LABEL_11;
        }
        a5 = 0LL;
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&a5);
        AppFullScreenHelper = TabletModePositionerHelpers::GetApplicationViewsInActivationOrder(
                                v15,
                                (struct IAppLayout *)&a5,
                                0LL,
                                v37);
        v14 = AppFullScreenHelper;
        if ( AppFullScreenHelper >= 0 )
        {
          v41 = (int)v5;
          AppFullScreenHelper = BackStack::MakeAppFullScreenHelper(v39, a3, a5);
          v14 = AppFullScreenHelper;
          if ( AppFullScreenHelper >= 0 )
          {
            *(_DWORD *)a4 = 3;
            v14 = 0;
            goto LABEL_50;
          }
          v40 = 242LL;
        }
        else
        {
          v40 = 241LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v40,
          (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
          (const char *)(unsigned int)AppFullScreenHelper,
          v41);
LABEL_50:
        v29 = &a5;
        goto LABEL_51;
      }
      v14 = -2147418113;
      v23 = 258LL;
      v22 = 2147549183LL;
LABEL_53:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v23,
        (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
        (const char *)v22,
        v41);
      return v14;
    }
    v21 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
            this,
            v11);
    v14 = v21;
    if ( v21 < 0 )
    {
      v22 = (unsigned int)v21;
      v23 = 135LL;
      goto LABEL_53;
    }
    *(_DWORD *)a4 = 2;
  }
  return 0LL;
}
