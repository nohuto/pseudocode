/*
 * XREFs of ?GetIDList@CFolderShortcut@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180377260
 * Callers:
 *     ?GetIDList@CFolderShortcut@@W7EAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18017B700 (-GetIDList@CFolderShortcut@@W7EAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetLink@CFolderShortcut@@AEAAJXZ @ 0x1803794A4 (-_GetLink@CFolderShortcut@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderShortcut::GetIDList(CFolderShortcut *this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  __int64 result; // rax

  result = CFolderShortcut::_GetLink((CFolderShortcut *)((char *)this - 16));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, struct _ITEMIDLIST_ABSOLUTE **))(**((_QWORD **)this + 20) + 32LL))(
             *((_QWORD *)this + 20),
             a2);
  *a2 = 0LL;
  return result;
}
