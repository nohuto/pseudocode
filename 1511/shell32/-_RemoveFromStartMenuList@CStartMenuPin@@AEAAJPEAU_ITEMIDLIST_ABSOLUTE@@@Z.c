/*
 * XREFs of ?_RemoveFromStartMenuList@CStartMenuPin@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803C1E10
 * Callers:
 *     ?RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z @ 0x1803C1A80 (-RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CStartMenuPin::_RemoveFromStartMenuList(CStartMenuPin *this, struct _ITEMIDLIST_ABSOLUTE *a2)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(char *, struct _ITEMIDLIST_ABSOLUTE *, _QWORD))(*((_QWORD *)this + 2) + 56LL))(
             (char *)this + 16,
             a2,
             0LL);
  if ( (_DWORD)result == -2147023728 )
    return 1LL;
  return result;
}
