/*
 * XREFs of ?Release@CBaseShellFolderViewCB@@UEAAKXZ @ 0x180109D00
 * Callers:
 *     ??$SafeRelease@UIShellFolderViewCB@@@@YAXPEAPEAUIShellFolderViewCB@@@Z @ 0x18010B99C (--$SafeRelease@UIShellFolderViewCB@@@@YAXPEAPEAUIShellFolderViewCB@@@Z.c)
 *     ?Release@CBaseShellFolderViewCB@@W7EAAKXZ @ 0x1801B5DD0 (-Release@CBaseShellFolderViewCB@@W7EAAKXZ.c)
 *     ?Release@CBaseShellFolderViewCB@@WBA@EAAKXZ @ 0x1801B5DE0 (-Release@CBaseShellFolderViewCB@@WBA@EAAKXZ.c)
 *     ?Release@CBaseShellFolderViewCB@@WBI@EAAKXZ @ 0x1801B5DF0 (-Release@CBaseShellFolderViewCB@@WBI@EAAKXZ.c)
 *     ?Release@CBaseShellFolderViewCB@@WCA@EAAKXZ @ 0x1801B5E00 (-Release@CBaseShellFolderViewCB@@WCA@EAAKXZ.c)
 *     ?_CreateView@CBriefcase@@AEAAJPEAUHWND__@@PEAPEAUIShellView@@@Z @ 0x1803DE29C (-_CreateView@CBriefcase@@AEAAJPEAUHWND__@@PEAPEAUIShellView@@@Z.c)
 *     ?QueryService@CSharePointView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18045C1F0 (-QueryService@CSharePointView@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?Release@CBriefcaseViewCB@@UEAAKXZ @ 0x180465400 (-Release@CBriefcaseViewCB@@UEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBaseShellFolderViewCB::Release(CBaseShellFolderViewCB *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 12);
  if ( !v1 && this )
    (*(void (__fastcall **)(char *, __int64))(*((_QWORD *)this + 4) + 40LL))((char *)this + 32, 1LL);
  return v1;
}
