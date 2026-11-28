/*
 * XREFs of ?SwapPositionersForViews@ShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@0@Z @ 0x1800339E0
 * Callers:
 *     ?TabletModeChanged@ShellPositionerManager@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x1800335E0 (-TabletModeChanged@ShellPositionerManager@@UEAAJW4_TABLETMODESTATE@@@Z.c)
 * Callees:
 *     ?PerformPositionerHandoff@ShellPositionerManager@@AEAAJPEAUIObjectArray@@PEAUIImmersiveMonitor@@1W4SHELL_POSITIONER_TYPE@@2@Z @ 0x180033944 (-PerformPositionerHandoff@ShellPositionerManager@@AEAAJPEAUIObjectArray@@PEAUIImmersiveMonitor@@.c)
 *     ?SwapPositioners@PositionerPriority@@UEAAXW4SHELL_POSITIONER_TYPE@@0@Z @ 0x180033E80 (-SwapPositioners@PositionerPriority@@UEAAXW4SHELL_POSITIONER_TYPE@@0@Z.c)
 *     ?AddFromArray@CEnumerableObjectCollection@@UEAAJPEAUIObjectArray@@@Z @ 0x1800343E0 (-AddFromArray@CEnumerableObjectCollection@@UEAAJPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@CEnumerableObjectCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180076540 (-QueryInterface@CEnumerableObjectCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180076560 (-GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetViews@CApplicationViewManager@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x18008B650 (-GetViews@CApplicationViewManager@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800C1F38 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?PersistPositionerPriority@ShellPositionerManager@@AEAAJPEAUIApplicationView@@@Z @ 0x1800E76E8 (-PersistPositionerPriority@ShellPositionerManager@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerPriority@@@Z @ 0x1800E79A0 (-GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPo.c)
 *     ?GetCurrentPositioner@PositionerPriority@@UEAA?AW4SHELL_POSITIONER_TYPE@@XZ @ 0x1800E8B90 (-GetCurrentPositioner@PositionerPriority@@UEAA-AW4SHELL_POSITIONER_TYPE@@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18018B358 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ShellPositionerManager::SwapPositionersForViews(__int64 a1, unsigned int a2, int a3)
{
  int v3; // edi
  CApplicationViewManager *v6; // rbx
  __int64 (__fastcall *v7)(CApplicationViewManager *__hidden, struct IObjectArray **); // rax
  int Views; // eax
  int v9; // ebx
  const struct _GUID *v10; // rdx
  int v11; // ecx
  int Instance; // eax
  __int64 (__fastcall *v13)(CEnumerableObjectCollection *__hidden, struct IObjectArray *); // rax
  int v14; // eax
  unsigned int v15; // edi
  __int64 v16; // r15
  CEnumerableObjectCollection *v17; // rbx
  int (*v18)(CEnumerableObjectCollection *__hidden, unsigned int, const struct _GUID *, void **); // rax
  int v19; // eax
  int PositionerPriorityForView; // eax
  int v21; // esi
  struct IShellPositionerPriority *v22; // rbx
  __int64 (__fastcall *v23)(struct IShellPositionerPriority *); // rax
  int CurrentPositioner; // eax
  void (__fastcall *v25)(struct IShellPositionerPriority *, _QWORD, _QWORD); // rax
  __int64 (__fastcall *v26)(CEnumerableObjectCollection *__hidden, const struct _GUID *, void **); // rax
  int v27; // eax
  int v28; // eax
  __int64 v30; // rdx
  unsigned __int64 v31; // r9
  int v32; // eax
  int v33; // eax
  __int64 v34; // rdx
  int v35; // [rsp+20h] [rbp-40h]
  struct IApplicationView *v36; // [rsp+30h] [rbp-30h] BYREF
  struct IObjectArray *v37; // [rsp+38h] [rbp-28h] BYREF
  void *v38; // [rsp+40h] [rbp-20h] BYREF
  struct IShellPositionerPriority *v39[3]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  unsigned int v41; // [rsp+A0h] [rbp+40h] BYREF
  unsigned int v42; // [rsp+B0h] [rbp+50h]
  CEnumerableObjectCollection *v43; // [rsp+B8h] [rbp+58h] BYREF

  v42 = a3;
  v39[1] = (struct IShellPositionerPriority *)-2LL;
  v3 = a3;
  v37 = 0LL;
  v6 = *(CApplicationViewManager **)(a1 + 64);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v37);
  v7 = *(__int64 (__fastcall **)(CApplicationViewManager *__hidden, struct IObjectArray **))(*(_QWORD *)v6 + 24LL);
  if ( v7 == CApplicationViewManager::GetViews )
    Views = CApplicationViewManager::GetViews(v6, &v37);
  else
    Views = v7(v6, &v37);
  v9 = Views;
  if ( Views < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x135,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)(unsigned int)Views,
      v35);
    goto LABEL_33;
  }
  v43 = 0LL;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v43);
  Instance = CEnumerableObjectCollection::CreateInstance(v11, v10, (void **)&v43);
  v9 = Instance;
  if ( Instance < 0 )
  {
    v30 = 312LL;
LABEL_41:
    v31 = (unsigned int)Instance;
    goto LABEL_42;
  }
  v13 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *__hidden, struct IObjectArray *))(*(_QWORD *)v43 + 48LL);
  if ( v13 == CEnumerableObjectCollection::AddFromArray )
    v14 = CEnumerableObjectCollection::AddFromArray(v43, v37);
  else
    v14 = v13(v43, v37);
  v9 = v14;
  if ( v14 < 0 )
  {
    v31 = (unsigned int)v14;
    v30 = 313LL;
LABEL_42:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v30,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)v31,
      v35);
    goto LABEL_32;
  }
  Instance = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int *))(*(_QWORD *)v43 + 24LL))(
               v43,
               &v41);
  v9 = Instance;
  if ( Instance < 0 )
  {
    v30 = 316LL;
    goto LABEL_41;
  }
  if ( !v41 )
    goto LABEL_24;
  v15 = v41 - 1;
  v16 = v41;
  do
  {
    v36 = 0LL;
    v17 = v43;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v36);
    v18 = *(int (**)(CEnumerableObjectCollection *__hidden, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v17 + 32LL);
    if ( v18 == CEnumerableObjectCollection::GetAt )
      v19 = CEnumerableObjectCollection::GetAt(v17, v15, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&v36);
    else
      v19 = ((__int64 (__fastcall *)(CEnumerableObjectCollection *, _QWORD, GUID *, struct IApplicationView **))v18)(
              v17,
              v15,
              &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
              &v36);
    if ( v19 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x141,
        (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        (const char *)(unsigned int)v19,
        v35);
LABEL_50:
      v33 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, _QWORD))(*(_QWORD *)v43 + 56LL))(v43, v15);
      if ( v33 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x15C,
          (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
          (const char *)(unsigned int)v33,
          v35);
      goto LABEL_22;
    }
    v39[0] = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v39);
    PositionerPriorityForView = ShellPositionerManager::GetPositionerPriorityForView(
                                  (ShellPositionerManager *)(a1 - 64),
                                  v36,
                                  v39);
    v21 = PositionerPriorityForView;
    if ( PositionerPriorityForView < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x145,
        (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        (const char *)(unsigned int)PositionerPriorityForView,
        v35);
    }
    else
    {
      v22 = v39[0];
      v23 = *(__int64 (__fastcall **)(struct IShellPositionerPriority *))(*(_QWORD *)v39[0] + 24LL);
      if ( (char *)v23 == (char *)PositionerPriority::GetCurrentPositioner )
        CurrentPositioner = PositionerPriority::GetCurrentPositioner(v39[0]);
      else
        CurrentPositioner = v23(v39[0]);
      if ( CurrentPositioner != a2 )
      {
        v32 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, _QWORD))(*(_QWORD *)v43 + 56LL))(v43, v15);
        if ( v32 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x14C,
            (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
            (const char *)(unsigned int)v32,
            v35);
      }
      v25 = *(void (__fastcall **)(struct IShellPositionerPriority *, _QWORD, _QWORD))(*(_QWORD *)v22 + 56LL);
      if ( (char *)v25 == (char *)PositionerPriority::SwapPositioners )
        PositionerPriority::SwapPositioners(v22, a2, v42);
      else
        v25(v22, a2, v42);
      ShellPositionerManager::PersistPositionerPriority((ShellPositionerManager *)(a1 - 64), v36);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v39);
    if ( v21 < 0 )
      goto LABEL_50;
LABEL_22:
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v36);
    --v15;
    --v16;
  }
  while ( v16 );
  v3 = v42;
LABEL_24:
  v38 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v38);
  v26 = **(__int64 (__fastcall ***)(CEnumerableObjectCollection *__hidden, const struct _GUID *, void **))v43;
  if ( v26 == CEnumerableObjectCollection::QueryInterface )
    v27 = CEnumerableObjectCollection::QueryInterface(v43, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &v38);
  else
    v27 = v26(v43, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &v38);
  v9 = v27;
  if ( v27 < 0 )
  {
    v34 = 354LL;
  }
  else
  {
    v28 = ShellPositionerManager::PerformPositionerHandoff(
            a1 - 64,
            (CEnumerableObjectCollection *)v38,
            0LL,
            0LL,
            a2,
            v3);
    v9 = v28;
    if ( v28 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x271,
        (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        (const char *)(unsigned int)v28,
        v35);
    else
      v9 = 0;
    if ( v9 >= 0 )
    {
      v9 = 0;
      goto LABEL_31;
    }
    v34 = 355LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v34,
    (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
    (const char *)(unsigned int)v9,
    v35);
LABEL_31:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v38);
LABEL_32:
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v43);
LABEL_33:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v37);
  return (unsigned int)v9;
}
