/*
 * XREFs of ?_SetListViewImageList@CListViewHost@@AEAAXPEAU_IMAGELIST@@@Z @ 0x1800EA978
 * Callers:
 *     ?_ResizeListViewImageList@CListViewHost@@AEAAXXZ @ 0x1800EB8B0 (-_ResizeListViewImageList@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CListViewHost::_SetListViewImageList(CListViewHost *this, struct _IMAGELIST *a2)
{
  __int64 v2; // rdi

  v2 = *((_QWORD *)this + 38);
  if ( v2 )
    (*(void (__fastcall **)(_QWORD, __int64, struct _IMAGELIST *))(*(_QWORD *)v2 + 48LL))(
      *((_QWORD *)this + 38),
      5LL,
      a2);
}
