/*
 * XREFs of ?TargetChanged@TabletModePositioner@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x18006C860
 * Callers:
 *     <none>
 * Callees:
 *     ?ShellTargetChanged@ChromeManager@@UEAAJPEAUIApplicationView@@@Z @ 0x18003D930 (-ShellTargetChanged@ChromeManager@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModePositioner::TargetChanged(__int64 a1, __int64 a2, struct IApplicationView *a3)
{
  ChromeManager *v4; // rcx
  __int64 (__fastcall *v5)(ChromeManager *, struct IApplicationView *); // rax
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)(a1 + 32) != 1 || *(_DWORD *)(a1 + 36) != 1 )
    return 0LL;
  v4 = *(ChromeManager **)(a1 + 112);
  v5 = *(__int64 (__fastcall **)(ChromeManager *, struct IApplicationView *))(*(_QWORD *)v4 + 32LL);
  v6 = v5 == ChromeManager::ShellTargetChanged ? ChromeManager::ShellTargetChanged(v4, a3) : v5(v4, a3);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4BB,
    (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
    (const char *)(unsigned int)v6,
    v8);
  return v7;
}
