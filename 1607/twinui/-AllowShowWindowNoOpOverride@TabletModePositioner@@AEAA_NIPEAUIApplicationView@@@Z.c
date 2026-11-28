/*
 * XREFs of ?AllowShowWindowNoOpOverride@TabletModePositioner@@AEAA_NIPEAUIApplicationView@@@Z @ 0x1805259F8
 * Callers:
 *     ?ShowWindowAttempted@TabletModePositioner@@UEAAXPEAUHWND__@@IPEAK@Z @ 0x180526AF0 (-ShowWindowAttempted@TabletModePositioner@@UEAAXPEAUHWND__@@IPEAK@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall TabletModePositioner::AllowShowWindowNoOpOverride(
        TabletModePositioner *this,
        __int64 a2,
        int (__fastcall ***a3)(struct IApplicationView *, GUID *, TabletModePositioner **))
{
  int (__fastcall **v3)(struct IApplicationView *, GUID *, TabletModePositioner **); // rax
  int v4; // eax
  bool v5; // bl
  TabletModePositioner *v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  TabletModePositioner *v9; // [rsp+30h] [rbp+8h] BYREF
  HWND hWnd; // [rsp+40h] [rbp+18h] BYREF

  v9 = this;
  v3 = *a3;
  v9 = 0LL;
  if ( (*v3)((struct IApplicationView *)a3, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &v9) < 0 )
    goto LABEL_4;
  v4 = (*(__int64 (__fastcall **)(TabletModePositioner *, HWND *))(*(_QWORD *)v9 + 24LL))(v9, &hWnd);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x8F8,
      (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)(unsigned int)v4);
LABEL_4:
    v5 = 1;
    goto LABEL_5;
  }
  v5 = IsWindowVisible(hWnd);
LABEL_5:
  v6 = v9;
  if ( v9 )
  {
    v9 = 0LL;
    (*(void (__fastcall **)(TabletModePositioner *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v5;
}
