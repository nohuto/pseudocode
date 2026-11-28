/*
 * XREFs of ?GetAppLayout@TabletModePositioner@@UEAAJPEAPEAUIAppLayout@@@Z @ 0x18005A430
 * Callers:
 *     ?TabletModeChanged@VirtualDesktopTabletModeNotificationListener@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x180009450 (-TabletModeChanged@VirtualDesktopTabletModeNotificationListener@@UEAAJW4_TABLETMODESTATE@@@Z.c)
 *     ?GetLowestLayoutView@TabletModeCoverWindow@@AEAAJPEAPEAUIApplicationView@@@Z @ 0x18005A894 (-GetLowestLayoutView@TabletModeCoverWindow@@AEAAJPEAPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Clone@CAppLayout@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012C5E0 (-Clone@CAppLayout@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModePositioner::GetAppLayout(TabletModePositioner *this, struct IAppLayout **a2)
{
  CAppLayout *v2; // rcx
  __int64 (__fastcall *v3)(CAppLayout *__hidden, const struct _GUID *, void **); // rax
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  if ( *((_DWORD *)this + 28) != 1 )
    return 2147947423LL;
  v2 = (CAppLayout *)*((_QWORD *)this + 16);
  v3 = *(__int64 (__fastcall **)(CAppLayout *__hidden, const struct _GUID *, void **))(*(_QWORD *)v2 + 176LL);
  if ( v3 == CAppLayout::Clone )
    v4 = CAppLayout::Clone(v2, &GUID_7baad876_2fc5_4561_93e1_17e868a174ed, (void **)a2);
  else
    v4 = v3(v2, &GUID_7baad876_2fc5_4561_93e1_17e868a174ed, (void **)a2);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x20F,
    (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}
