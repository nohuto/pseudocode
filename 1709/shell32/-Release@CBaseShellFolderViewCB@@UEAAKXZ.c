/*
 * XREFs of ?Release@CBaseShellFolderViewCB@@UEAAKXZ @ 0x180071060
 * Callers:
 *     ?Release@CDrivesViewCallback@@UEAAKXZ @ 0x1800DC2B0 (-Release@CDrivesViewCallback@@UEAAKXZ.c)
 *     ?Release@CBaseShellFolderViewCB@@W7EAAKXZ @ 0x180115D40 (-Release@CBaseShellFolderViewCB@@W7EAAKXZ.c)
 *     ?Release@CBaseShellFolderViewCB@@WBA@EAAKXZ @ 0x180115D50 (-Release@CBaseShellFolderViewCB@@WBA@EAAKXZ.c)
 *     ?Release@CBaseShellFolderViewCB@@WBI@EAAKXZ @ 0x180115D60 (-Release@CBaseShellFolderViewCB@@WBI@EAAKXZ.c)
 *     ?Release@CBaseShellFolderViewCB@@WCA@EAAKXZ @ 0x180115D70 (-Release@CBaseShellFolderViewCB@@WCA@EAAKXZ.c)
 *     ?QueryService@CSharePointView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180192610 (-QueryService@CSharePointView@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBaseShellFolderViewCB::Release(CBaseShellFolderViewCB *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 12);
  if ( !v1 && this )
    (*(void (__fastcall **)(char *, __int64))(*((_QWORD *)this + 4) + 40LL))((char *)this + 32, 1LL);
  return v1;
}
