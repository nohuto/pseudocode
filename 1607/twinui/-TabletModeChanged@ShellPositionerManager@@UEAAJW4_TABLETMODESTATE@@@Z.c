/*
 * XREFs of ?TabletModeChanged@ShellPositionerManager@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x1800335E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SwapPositionersForViews@ShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@0@Z @ 0x1800339E0 (-SwapPositionersForViews@ShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@0@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ShellPositionerManager::TabletModeChanged(__int64 a1, int a2)
{
  _BOOL8 v4; // rdx
  _BOOL8 v5; // r8
  __int64 v6; // rcx
  __int64 (__fastcall *v7)(__int64, _BOOL8, _BOOL8); // rax
  int v8; // eax
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 != *(_DWORD *)(a1 + 24) )
  {
    v4 = *(_DWORD *)(a1 + 24) == 1;
    v5 = a2 == 1;
    v6 = a1 - 24;
    v7 = *(__int64 (__fastcall **)(__int64, _BOOL8, _BOOL8))(*(_QWORD *)v6 + 40LL);
    if ( v7 == ShellPositionerManager::SwapPositionersForViews )
      v8 = ShellPositionerManager::SwapPositionersForViews(v6, v4, v5);
    else
      v8 = v7(v6, v4, v5);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1F2,
        (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        (const char *)(unsigned int)v8,
        v10);
    *(_DWORD *)(a1 + 24) = a2;
  }
  return 0LL;
}
