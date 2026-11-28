/*
 * XREFs of ??$MakeAndInitialize@VCStartMenuFolderViewCB@@UIShellFolderViewCB@@AEBQEAU_ITEMIDLIST_ABSOLUTE@@@Details@WRL@Microsoft@@YAJPEAPEAUIShellFolderViewCB@@AEBQEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1805A4044
 * Callers:
 *     ?_CreateViewObject@?$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEAUIShellFolder@@PEAPEAX@Z @ 0x1805A5B2C (-_CreateViewObject@-$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEAUIShellFol.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011885C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CStartMenuFolderViewCB@@QEAA@XZ @ 0x1805A4358 (--0CStartMenuFolderViewCB@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CStartMenuFolderViewCB,IShellFolderViewCB,_ITEMIDLIST_ABSOLUTE * const &>(
        _QWORD *a1,
        const struct _ITEMIDLIST_RELATIVE **a2)
{
  struct _ITEMIDLIST_RELATIVE **v4; // rbx
  CStartMenuFolderViewCB *v5; // rax
  int v6; // esi

  *a1 = 0LL;
  v4 = 0LL;
  v5 = (CStartMenuFolderViewCB *)operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v4 = (struct _ITEMIDLIST_RELATIVE **)CStartMenuFolderViewCB::CStartMenuFolderViewCB(v5);
    v6 = SHILClone(*a2, v4 + 3);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(struct _ITEMIDLIST_RELATIVE **, GUID *, _QWORD *))*v4)(
             v4,
             &GUID_2047e320_f2a9_11ce_ae65_08002b2e1262,
             a1);
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v4 )
    (*((void (__fastcall **)(struct _ITEMIDLIST_RELATIVE **))*v4 + 2))(v4);
  return (unsigned int)v6;
}
