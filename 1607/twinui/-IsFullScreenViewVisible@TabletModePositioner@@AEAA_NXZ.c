/*
 * XREFs of ?IsFullScreenViewVisible@TabletModePositioner@@AEAA_NXZ @ 0x18005833C
 * Callers:
 *     ?CanShowSwitcherOrLauncher@TabletModePositioner@@AEAA_N_N@Z @ 0x1800580F0 (-CanShowSwitcherOrLauncher@TabletModePositioner@@AEAA_N_N@Z.c)
 *     ?BlockDismiss@TabletModePositioner@@UEAAJPEAH@Z @ 0x18005A250 (-BlockDismiss@TabletModePositioner@@UEAAJPEAH@Z.c)
 * Callees:
 *     ?HasFullScreenViewVisible@FullScreenPositioner@@UEAAJPEAH@Z @ 0x1800909A0 (-HasFullScreenViewVisible@FullScreenPositioner@@UEAAJPEAH@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

char __fastcall TabletModePositioner::IsFullScreenViewVisible(TabletModePositioner *this)
{
  FullScreenPositioner *v1; // rcx
  __int64 (__fastcall *v2)(FullScreenPositioner *__hidden, int *); // rax
  int HasFullScreenViewVisible; // eax
  char v4; // bl
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+30h] [rbp+8h] BYREF

  v1 = (FullScreenPositioner *)*((_QWORD *)this + 45);
  v2 = *(__int64 (__fastcall **)(FullScreenPositioner *__hidden, int *))(*(_QWORD *)v1 + 56LL);
  if ( v2 == FullScreenPositioner::HasFullScreenViewVisible )
    HasFullScreenViewVisible = FullScreenPositioner::HasFullScreenViewVisible(v1, &v8);
  else
    HasFullScreenViewVisible = v2(v1, &v8);
  v4 = 0;
  if ( HasFullScreenViewVisible >= 0 )
    return v8 != 0;
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0xA35,
    (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
    (const char *)(unsigned int)HasFullScreenViewVisible,
    v6);
  return v4;
}
