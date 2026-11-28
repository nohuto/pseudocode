/*
 * XREFs of ?EnumSearches@CFolderShortcut@@UEAAJPEAPEAUIEnumExtraSearch@@@Z @ 0x180376780
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetFolder2@CFolderShortcut@@AEAAJXZ @ 0x1803793C0 (-_GetFolder2@CFolderShortcut@@AEAAJXZ.c)
 */

int __fastcall CFolderShortcut::EnumSearches(CFolderShortcut *this, struct IEnumExtraSearch **a2)
{
  int result; // eax

  *a2 = 0LL;
  result = CFolderShortcut::_GetFolder2(this);
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, struct IEnumExtraSearch **))(**((_QWORD **)this + 21) + 112LL))(
             *((_QWORD *)this + 21),
             a2);
  return result;
}
