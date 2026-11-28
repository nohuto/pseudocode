/*
 * XREFs of ?GetTargetViewPosition@BadgeWindowUtils@@YAJPEAUIApplicationView@@PEAUWindowPosition@1@@Z @ 0x1803584E0
 * Callers:
 *     ?ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x180355AB0 (-ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadg.c)
 *     ?ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x180355CA0 (-ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadge.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GetNearestSupportedScaleFactor@BadgeWindowUtils@@YA?AW4DEVICE_SCALE_FACTOR@@W42@@Z @ 0x18035849C (-GetNearestSupportedScaleFactor@BadgeWindowUtils@@YA-AW4DEVICE_SCALE_FACTOR@@W42@@Z.c)
 */

__int64 __fastcall BadgeWindowUtils::GetTargetViewPosition(
        BadgeWindowUtils *this,
        struct IApplicationView *a2,
        struct BadgeWindowUtils::WindowPosition *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 result; // rax
  __int64 v9; // rax
  enum DEVICE_SCALE_FACTOR v10; // edx
  int NearestSupportedScaleFactor; // eax
  __int128 v12; // xmm0
  BadgeWindowUtils *v13; // [rsp+20h] [rbp-28h] BYREF
  __int128 v14; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *((_DWORD *)a2 + 4) = 100;
  *(_OWORD *)a2 = 0LL;
  v5 = (*(__int64 (__fastcall **)(BadgeWindowUtils *, BadgeWindowUtils **, struct BadgeWindowUtils::WindowPosition *))(*(_QWORD *)this + 208LL))(
         this,
         &v13,
         a3);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 13LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowutils.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  v9 = *(_QWORD *)this;
  v14 = 0LL;
  v5 = (*(__int64 (__fastcall **)(BadgeWindowUtils *, __int128 *))(v9 + 104))(this, &v14);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 16LL;
    goto LABEL_3;
  }
  NearestSupportedScaleFactor = BadgeWindowUtils::GetNearestSupportedScaleFactor(
                                  (BadgeWindowUtils *)(unsigned int)v13,
                                  v10);
  v12 = v14;
  *((_DWORD *)a2 + 4) = NearestSupportedScaleFactor;
  result = 0LL;
  *(_OWORD *)a2 = v12;
  return result;
}
