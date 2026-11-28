/*
 * XREFs of ?ComputeBadgeOffsetForView@BadgeWindowUtils@@YAJPEAUIApplicationView@@AEBUBadgeWindowMetrics@@AEBUCRect@Geometry@@W4BadgeState@@W4BadgeExpansionType@@PEAI@Z @ 0x1803582BC
 * Callers:
 *     ?AttachToView@BadgeWindowController@@AEAAJPEAUIApplicationView@@@Z @ 0x180355754 (-AttachToView@BadgeWindowController@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?OnDragEnd@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@@Z @ 0x180356B90 (-OnDragEnd@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@@Z.c)
 *     ?OnKeyDown@BadgeWindowController@@UEAAJI@Z @ 0x180356DD0 (-OnKeyDown@BadgeWindowController@@UEAAJI@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?MapExpandedRectToCollapsedRect@BadgeWindowUtils@@YA?AUCRect@Geometry@@I_NW4BadgeExpansionType@@AEBUBadgeWindowMetrics@@AEBU23@@Z @ 0x1803585B0 (-MapExpandedRectToCollapsedRect@BadgeWindowUtils@@YA-AUCRect@Geometry@@I_NW4BadgeExpansionType@@.c)
 */

__int64 __fastcall BadgeWindowUtils::ComputeBadgeOffsetForView(
        __int64 *a1,
        __int64 a2,
        __int128 *a3,
        int a4,
        unsigned int a5,
        int *a6)
{
  __int64 v10; // rax
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  __int64 v15; // r8
  __int128 *v16; // rax
  int v17; // eax
  int v18; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v19; // [rsp+34h] [rbp-2Ch] BYREF
  __int128 v20; // [rsp+38h] [rbp-28h] BYREF
  __int128 v21; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  *a6 = 0;
  v10 = *a1;
  v21 = 0LL;
  v11 = (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v10 + 104))(a1, &v21);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 34LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowutils.cpp",
      (const char *)(unsigned int)v11);
    return v12;
  }
  v11 = (*(__int64 (__fastcall **)(__int64 *, int *))(*a1 + 368))(a1, &v18);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 37LL;
    goto LABEL_3;
  }
  v11 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(*a1 + 208))(a1, &v19);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 40LL;
    goto LABEL_3;
  }
  if ( a4 )
  {
    LOBYTE(v15) = v18 != 0;
    v16 = (__int128 *)BadgeWindowUtils::MapExpandedRectToCollapsedRect(&v20, v19, v15, a5, a2, a3);
  }
  else
  {
    v16 = &v20;
    v20 = *a3;
  }
  v20 = *v16;
  if ( v18 )
    v17 = v20 - v21;
  else
    v17 = DWORD2(v21) - DWORD2(v20);
  *a6 = v17;
  return 0LL;
}
