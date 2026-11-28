/*
 * XREFs of ?ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x180355AB0
 * Callers:
 *     ?ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x180355CA0 (-ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadge.c)
 *     ?UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z @ 0x180357F98 (-UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z @ 0x1803533CC (-ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z.c)
 *     ?EnsureValidBadgeRect@BadgeWindowController@@AEAAJPEAUIApplicationView@@UCRect@Geometry@@PEAU34@@Z @ 0x180356170 (-EnsureValidBadgeRect@BadgeWindowController@@AEAAJPEAUIApplicationView@@UCRect@Geometry@@PEAU34@.c)
 *     ?GetTargetViewPosition@BadgeWindowUtils@@YAJPEAUIApplicationView@@PEAUWindowPosition@1@@Z @ 0x1803584E0 (-GetTargetViewPosition@BadgeWindowUtils@@YAJPEAUIApplicationView@@PEAUWindowPosition@1@@Z.c)
 */

__int64 __fastcall BadgeWindowController::ComputeCollapsedBadgePositionForView(
        BadgeWindowController *this,
        struct IApplicationView *a2,
        struct BadgePosition *a3)
{
  __int128 v6; // xmm1
  struct BadgeWindowUtils::WindowPosition *v7; // r8
  int TargetViewPosition; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 result; // rax
  __int64 *v12; // rcx
  int v13; // ebx
  __int64 v14; // rax
  int v15; // eax
  int v16; // edx
  __int64 v17; // rcx
  int v18; // r8d
  int v19; // ecx
  __int128 v20; // xmm0
  int v21; // [rsp+30h] [rbp-59h] BYREF
  _DWORD v22[3]; // [rsp+34h] [rbp-55h] BYREF
  __int128 v23; // [rsp+40h] [rbp-49h] BYREF
  _QWORD v24[6]; // [rsp+50h] [rbp-39h] BYREF
  __int128 v25; // [rsp+80h] [rbp-9h] BYREF
  __int128 v26; // [rsp+90h] [rbp+7h] BYREF
  unsigned int v27[4]; // [rsp+A0h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  memset_0(&v26, 0, 0x20uLL);
  v27[0] = 0;
  v27[1] = 0;
  v27[3] = 100;
  LOBYTE(v27[2]) = 0;
  v6 = *(_OWORD *)v27;
  v27[0] = 100;
  *(_OWORD *)a3 = 0LL;
  *((_OWORD *)a3 + 1) = v6;
  v26 = 0LL;
  TargetViewPosition = BadgeWindowUtils::GetTargetViewPosition(a2, (struct IApplicationView *)&v26, v7);
  v9 = TargetViewPosition;
  if ( TargetViewPosition < 0 )
  {
    v10 = 189LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      (const char *)(unsigned int)TargetViewPosition);
    return v9;
  }
  (*(void (__fastcall **)(_QWORD, _QWORD *))(**((_QWORD **)this + 3) + 56LL))(*((_QWORD *)this + 3), v24);
  BadgeWindowMetrics::ConvertToPhysicalMetrics((BadgeWindowMetrics *)v24, v27[0]);
  v12 = (__int64 *)*((_QWORD *)this + 7);
  v21 = 0;
  v13 = v24[0];
  v14 = *v12;
  *(_QWORD *)&v23 = v24[0];
  v25 = v26;
  v15 = (*(__int64 (__fastcall **)(__int64 *, struct IApplicationView *, __int128 *, int *))(v14 + 32))(
          v12,
          a2,
          &v26,
          &v21);
  if ( v15 >= 0 )
  {
    v16 = v21;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x341,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      (const char *)(unsigned int)v15);
    v16 = (signed int)(182 * v27[0]) / 100;
    v21 = v16;
  }
  v17 = (unsigned int)(DWORD1(v23) + DWORD1(v25));
  DWORD2(v25) = DWORD2(v26) - v16;
  HIDWORD(v25) = DWORD1(v23) + DWORD1(v25);
  LODWORD(v25) = DWORD2(v26) - v16 - v13;
  v23 = v25;
  TargetViewPosition = BadgeWindowController::EnsureValidBadgeRect(v17, a2, &v23, &v25);
  v9 = TargetViewPosition;
  if ( TargetViewPosition < 0 )
  {
    v10 = 209LL;
    goto LABEL_3;
  }
  TargetViewPosition = (*(__int64 (__fastcall **)(struct IApplicationView *, _DWORD *))(*(_QWORD *)a2 + 368LL))(a2, v22);
  v9 = TargetViewPosition;
  if ( TargetViewPosition < 0 )
  {
    v10 = 213LL;
    goto LABEL_3;
  }
  v18 = v22[0];
  if ( v22[0] )
  {
    v19 = DWORD2(v26) + v26 - v25;
    LODWORD(v25) = DWORD2(v26) + v26 - DWORD2(v25);
    DWORD2(v25) = v19;
  }
  v20 = v25;
  *((_DWORD *)a3 + 7) = v27[0];
  *((_DWORD *)a3 + 4) = 0;
  *((_BYTE *)a3 + 24) = v18 != 0;
  result = 0LL;
  *(_OWORD *)a3 = v20;
  return result;
}
