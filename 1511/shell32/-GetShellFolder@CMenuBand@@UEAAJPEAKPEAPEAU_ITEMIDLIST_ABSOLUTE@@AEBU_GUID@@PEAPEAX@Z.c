/*
 * XREFs of ?GetShellFolder@CMenuBand@@UEAAJPEAKPEAPEAU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x180543F70
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CMenuBand::GetShellFolder(
        CMenuBand *this,
        unsigned int *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3,
        const struct _GUID *a4,
        void **a5)
{
  __int64 v5; // r10
  __int64 result; // rax

  v5 = *((_QWORD *)this + 12);
  result = 2147500037LL;
  if ( v5 )
  {
    *a2 = *(_DWORD *)(v5 + 48);
    result = 0LL;
    if ( a5 )
      return (*(__int64 (__fastcall **)(_QWORD, struct _ITEMIDLIST_ABSOLUTE **, const struct _GUID *, void **))(**((_QWORD **)this + 12) + 208LL))(
               *((_QWORD *)this + 12),
               a3,
               a4,
               a5);
  }
  return result;
}
