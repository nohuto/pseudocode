/*
 * XREFs of ?UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z @ 0x180357F98
 * Callers:
 *     _lambda_dc16084dfc0062696b6514d2dd639d24_::operator() @ 0x180355570 (_lambda_dc16084dfc0062696b6514d2dd639d24_--operator().c)
 *     ?ToggleBadgeState@BadgeWindowController@@AEAAJ_N@Z @ 0x180357D80 (-ToggleBadgeState@BadgeWindowController@@AEAAJ_N@Z.c)
 *     ?UpdateBadgePositionAndShowCollapsed@BadgeWindowController@@AEAAJXZ @ 0x180357EBC (-UpdateBadgePositionAndShowCollapsed@BadgeWindowController@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x180355AB0 (-ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadg.c)
 *     ?ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x180355CA0 (-ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadge.c)
 */

__int64 __fastcall BadgeWindowController::UpdateBadgeState(__int64 a1, int a2)
{
  bool v2; // zf
  struct IApplicationView *v3; // rdx
  int v5; // eax
  unsigned int v6; // edi
  __int64 v7; // rdx
  int v9; // eax
  unsigned int v10; // ebx
  int v11[4]; // [rsp+20h] [rbp-38h] BYREF
  int v12; // [rsp+30h] [rbp-28h]
  int v13; // [rsp+34h] [rbp-24h]
  char v14; // [rsp+38h] [rbp-20h]
  int v15; // [rsp+3Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v12 = 0;
  v13 = 0;
  v2 = a2 == 1;
  v14 = 0;
  v3 = *(struct IApplicationView **)(a1 + 32);
  *(_OWORD *)v11 = 0LL;
  v15 = 100;
  if ( v2 )
  {
    v5 = BadgeWindowController::ComputeExpandedBadgePositionForView(
           (BadgeWindowController *)a1,
           v3,
           (struct BadgePosition *)v11);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 768LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        (const char *)(unsigned int)v5);
      return v6;
    }
  }
  else
  {
    v5 = BadgeWindowController::ComputeCollapsedBadgePositionForView(
           (BadgeWindowController *)a1,
           v3,
           (struct BadgePosition *)v11);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 772LL;
      goto LABEL_4;
    }
  }
  v9 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 24) + 96LL))(*(_QWORD *)(a1 + 24), v11);
  v10 = v9;
  if ( v9 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x306,
    (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
    (const char *)(unsigned int)v9);
  return v10;
}
