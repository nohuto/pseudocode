/*
 * XREFs of ?AddPositionerForView@ShellPositionerManager@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x1804FDEE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?PersistPositionerPriority@ShellPositionerManager@@AEAAJPEAUIApplicationView@@@Z @ 0x1800E76E8 (-PersistPositionerPriority@ShellPositionerManager@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerPriority@@@Z @ 0x1800E79A0 (-GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPo.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?PerformPositionerHandoff@ShellPositionerManager@@AEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@1@Z @ 0x1804FE464 (-PerformPositionerHandoff@ShellPositionerManager@@AEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ShellPositionerManager::AddPositionerForView(
        __int64 a1,
        struct IApplicationView *a2,
        unsigned int a3)
{
  ShellPositionerManager *v6; // rsi
  int PositionerPriorityForView; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  struct IShellPositionerPriority *v10; // rbx
  unsigned int v11; // ebp
  unsigned int v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct IShellPositionerPriority *v15; // [rsp+50h] [rbp+8h] BYREF

  v15 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v15);
  v6 = (ShellPositionerManager *)(a1 - 64);
  PositionerPriorityForView = ShellPositionerManager::GetPositionerPriorityForView(v6, a2, &v15);
  v8 = PositionerPriorityForView;
  if ( PositionerPriorityForView >= 0 )
  {
    v10 = v15;
    v11 = (*(__int64 (__fastcall **)(struct IShellPositionerPriority *))(*(_QWORD *)v15 + 24LL))(v15);
    (*(void (__fastcall **)(struct IShellPositionerPriority *, _QWORD))(*(_QWORD *)v10 + 40LL))(v10, a3);
    ShellPositionerManager::PersistPositionerPriority(v6, a2);
    v12 = (*(__int64 (__fastcall **)(struct IShellPositionerPriority *))(*(_QWORD *)v10 + 24LL))(v10);
    if ( v12 == v11
      || (PositionerPriorityForView = ShellPositionerManager::PerformPositionerHandoff(v6, a2, v11, v12, -2LL),
          v8 = PositionerPriorityForView,
          PositionerPriorityForView >= 0) )
    {
      v8 = 0;
      goto LABEL_8;
    }
    v9 = 262LL;
  }
  else
  {
    v9 = 245LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
    (const char *)(unsigned int)PositionerPriorityForView);
LABEL_8:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v15);
  return v8;
}
