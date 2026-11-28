/*
 * XREFs of ?GetViewsForPositioner@ShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@PEAUIImmersiveMonitor@@PEAPEAUIObjectArray@@@Z @ 0x180033C90
 * Callers:
 *     <none>
 * Callees:
 *     ?IsViewOnMonitor@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z @ 0x180033F00 (-IsViewOnMonitor@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180076560 (-GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z @ 0x180076920 (-AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800C1F38 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerPriority@@@Z @ 0x1800E79A0 (-GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPo.c)
 *     ?GetCurrentPositioner@PositionerPriority@@UEAA?AW4SHELL_POSITIONER_TYPE@@XZ @ 0x1800E8B90 (-GetCurrentPositioner@PositionerPriority@@UEAA-AW4SHELL_POSITIONER_TYPE@@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18018B358 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ShellPositionerManager::GetViewsForPositioner(
        __int64 a1,
        int a2,
        struct IApplicationView *a3,
        _QWORD *a4)
{
  __int64 v8; // rbx
  int v9; // eax
  unsigned int v10; // ebx
  const struct _GUID *v11; // rdx
  int v12; // ecx
  int Instance; // eax
  unsigned int i; // ebx
  CEnumerableObjectCollection *v15; // rdi
  int (*v16)(CEnumerableObjectCollection *__hidden, unsigned int, const struct _GUID *, void **); // rax
  int v17; // eax
  struct IImmersiveMonitor *v18; // r8
  __int64 (*v19)(void); // rax
  int CurrentPositioner; // eax
  __int64 (__fastcall *v21)(CEnumerableObjectCollection *__hidden, struct IUnknown *); // rax
  __int64 v23; // rdx
  __int64 v24; // rdx
  int v25; // [rsp+20h] [rbp-30h]
  CEnumerableObjectCollection *v26; // [rsp+30h] [rbp-20h] BYREF
  CEnumerableObjectCollection *v27; // [rsp+38h] [rbp-18h] BYREF
  struct IShellPositionerPriority *v28[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  unsigned int v30; // [rsp+80h] [rbp+30h] BYREF
  struct IUnknown *v31; // [rsp+98h] [rbp+48h] BYREF

  v28[1] = (struct IShellPositionerPriority *)-2LL;
  *a4 = 0LL;
  v27 = 0LL;
  v8 = *(_QWORD *)(a1 + 64);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v27);
  v9 = (*(__int64 (__fastcall **)(__int64, CEnumerableObjectCollection **))(*(_QWORD *)v8 + 32LL))(v8, &v27);
  v10 = v9;
  if ( v9 < 0 )
  {
    v23 = 377LL;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)(unsigned int)v9,
      v25);
    goto LABEL_20;
  }
  v9 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int *))(*(_QWORD *)v27 + 24LL))(v27, &v30);
  v10 = v9;
  if ( v9 < 0 )
  {
    v23 = 380LL;
    goto LABEL_24;
  }
  v26 = 0LL;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v26);
  Instance = CEnumerableObjectCollection::CreateInstance(v12, v11, (void **)&v26);
  v10 = Instance;
  if ( Instance < 0 )
  {
    v24 = 383LL;
  }
  else
  {
    for ( i = 0; i < v30; ++i )
    {
      v31 = 0LL;
      v15 = v27;
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v31);
      v16 = *(int (**)(CEnumerableObjectCollection *__hidden, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v15 + 32LL);
      if ( v16 == CEnumerableObjectCollection::GetAt )
        v17 = CEnumerableObjectCollection::GetAt(v15, i, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&v31);
      else
        v17 = ((__int64 (__fastcall *)(CEnumerableObjectCollection *, _QWORD, GUID *, struct IUnknown **))v16)(
                v15,
                i,
                &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
                &v31);
      if ( v17 >= 0 && (!a3 || ApplicationViewHelpers::IsViewOnMonitor((ApplicationViewHelpers *)v31, a3, v18)) )
      {
        v28[0] = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v28);
        if ( ShellPositionerManager::GetPositionerPriorityForView(
               (ShellPositionerManager *)(a1 - 64),
               (struct IApplicationView *)v31,
               v28) >= 0 )
        {
          v19 = *(__int64 (**)(void))(*(_QWORD *)v28[0] + 24LL);
          if ( (char *)v19 == (char *)PositionerPriority::GetCurrentPositioner )
            CurrentPositioner = PositionerPriority::GetCurrentPositioner(v28[0]);
          else
            CurrentPositioner = v19();
          if ( CurrentPositioner == a2 )
          {
            v21 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *__hidden, struct IUnknown *))(*(_QWORD *)v26 + 40LL);
            if ( v21 == CEnumerableObjectCollection::AddObject )
              CEnumerableObjectCollection::AddObject(v26, v31);
            else
              v21(v26, v31);
          }
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v28);
      }
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v31);
    }
    Instance = (**(__int64 (__fastcall ***)(CEnumerableObjectCollection *, GUID *, _QWORD *))v26)(
                 v26,
                 &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                 a4);
    v10 = Instance;
    if ( Instance >= 0 )
      goto LABEL_19;
    v24 = 403LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v24,
    (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
    (const char *)(unsigned int)Instance,
    v25);
LABEL_19:
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v26);
LABEL_20:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v27);
  return v10;
}
