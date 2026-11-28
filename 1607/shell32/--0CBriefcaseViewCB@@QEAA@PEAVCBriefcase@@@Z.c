/*
 * XREFs of ??0CBriefcaseViewCB@@QEAA@PEAVCBriefcase@@@Z @ 0x1803DCA14
 * Callers:
 *     ?_CreateView@CBriefcase@@AEAAJPEAUHWND__@@PEAPEAUIShellView@@@Z @ 0x1803DE29C (-_CreateView@CBriefcase@@AEAAJPEAUHWND__@@PEAPEAUIShellView@@@Z.c)
 * Callees:
 *     ??0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x180109F24 (--0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

CBriefcaseViewCB *__fastcall CBriefcaseViewCB::CBriefcaseViewCB(
        CBriefcaseViewCB *this,
        const struct _ITEMIDLIST_ABSOLUTE **a2)
{
  CBaseShellFolderViewCB::CBaseShellFolderViewCB(this, a2[54], 201832959);
  *((_QWORD *)this + 11) = a2;
  *(_QWORD *)this = &CBriefcaseViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CBriefcaseViewCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CBriefcaseViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CBriefcaseViewCB::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CBriefcaseViewCB::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 10) = &CBriefcaseViewCB::`vftable';
  (*(void (__fastcall **)(const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)a2[3] + 8LL))(a2[3]);
  return this;
}
