/*
 * XREFs of ?s_CreateInstance@CHomeGroupUserGroupedViewCB@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAUIShellFolderViewCB@@AEBU_GUID@@PEAPEAX@Z @ 0x18045F830
 * Callers:
 *     ?CreateViewObject@CHomeGroupUserGroupedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1802167D0 (-CreateViewObject@CHomeGroupUserGroupedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CHomeGroupUserGroupedViewCB@@AEAA@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAUIShellFolderViewCB@@@Z @ 0x18045B3DC (--0CHomeGroupUserGroupedViewCB@@AEAA@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAUIShellFolderVie.c)
 */

__int64 __fastcall CHomeGroupUserGroupedViewCB::s_CreateInstance(
        const struct _ITEMIDLIST_ABSOLUTE *a1,
        struct IUnknown *a2,
        struct IShellFolderViewCB *a3,
        const struct _GUID *a4,
        void **a5)
{
  CHomeGroupUserGroupedViewCB *v8; // rax
  CHomeGroupUserGroupedViewCB *v9; // rdi
  unsigned int v10; // esi

  *a5 = 0LL;
  v8 = (CHomeGroupUserGroupedViewCB *)operator new((DirectUI *)0x60, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
    v9 = CHomeGroupUserGroupedViewCB::CHomeGroupUserGroupedViewCB(v8, a1, a2, a3);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v10 = (**(__int64 (__fastcall ***)(CHomeGroupUserGroupedViewCB *, GUID *, void **))v9)(
            v9,
            &GUID_2047e320_f2a9_11ce_ae65_08002b2e1262,
            a5);
    (*(void (__fastcall **)(CHomeGroupUserGroupedViewCB *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v10;
}
