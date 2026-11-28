/*
 * XREFs of ?GetBottom@CMenuBand@@UEAAJPEAPEAVCMenuToolbarBase@@@Z @ 0x180543790
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CMenuBand::GetBottom(CMenuBand *this, struct CMenuToolbarBase **a2)
{
  struct CMenuToolbarBase *v2; // rdi

  v2 = (struct CMenuToolbarBase *)*((_QWORD *)this + 12);
  *a2 = v2;
  if ( !v2 )
    return 2147500037LL;
  (*(void (__fastcall **)(struct CMenuToolbarBase *))(*(_QWORD *)v2 + 8LL))(v2);
  return 0LL;
}
