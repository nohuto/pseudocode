/*
 * XREFs of ?GetAttributesOf@CFolderShortcut@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180376980
 * Callers:
 *     <none>
 * Callees:
 *     IsSelf @ 0x18009319C (IsSelf.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetFolder@CFolderShortcut@@AEAAJH@Z @ 0x18037942C (-_GetFolder@CFolderShortcut@@AEAAJH@Z.c)
 */

__int64 __fastcall CFolderShortcut::GetAttributesOf(
        struct IUnknown *this,
        unsigned int a2,
        const struct _ITEMID_CHILD **a3,
        unsigned int *a4)
{
  __int64 result; // rax

  if ( (unsigned int)IsSelf(a2, a3) )
  {
    *a4 = (unsigned int)IsAppCompatModeEnabled(9LL) != 0 ? 1073807735 : -536805057;
    return 0LL;
  }
  else
  {
    result = CFolderShortcut::_GetFolder(this, 0);
    if ( (int)result >= 0 )
      return (*((__int64 (__fastcall **)(struct IUnknownVtbl *, _QWORD, const struct _ITEMID_CHILD **, unsigned int *))this[20].lpVtbl->QueryInterface
              + 9))(
               this[20].lpVtbl,
               a2,
               a3,
               a4);
  }
  return result;
}
