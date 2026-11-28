/*
 * XREFs of ?GetShellFolder@CMenuSFToolbar@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x1805545E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ILClone @ 0x180111E10 (ILClone.c)
 */

__int64 __fastcall CMenuSFToolbar::GetShellFolder(
        CMenuSFToolbar *this,
        struct _ITEMIDLIST_ABSOLUTE **a2,
        const struct _GUID *a3,
        void **a4)
{
  int v7; // ebx
  __int64 (__fastcall ***v8)(_QWORD, const struct _GUID *, void **); // r14
  struct _ITEMIDLIST_ABSOLUTE *v9; // rax

  *a4 = 0LL;
  v7 = -2147467259;
  if ( a2 )
    *a2 = 0LL;
  v8 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this - 20);
  if ( v8 )
  {
    v7 = (**v8)(*((_QWORD *)this - 20), a3, a4);
    if ( v7 >= 0 )
    {
      if ( a2 )
      {
        v9 = (struct _ITEMIDLIST_ABSOLUTE *)ILClone(*((LPCITEMIDLIST *)this - 21));
        *a2 = v9;
        if ( !v9 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 16LL))(*a4);
          *a4 = 0LL;
          return (unsigned int)-2147467259;
        }
      }
    }
  }
  return (unsigned int)v7;
}
