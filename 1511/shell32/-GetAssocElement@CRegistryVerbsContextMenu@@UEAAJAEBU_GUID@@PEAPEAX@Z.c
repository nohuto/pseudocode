/*
 * XREFs of ?GetAssocElement@CRegistryVerbsContextMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803588B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::GetAssocElement(
        CRegistryVerbsContextMenu *this,
        const struct _GUID *a2,
        void **a3)
{
  *a3 = 0LL;
  if ( *((_QWORD *)this + 6) )
    return (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 6))(
             *((_QWORD *)this + 6),
             a2,
             a3);
  else
    return 2147500034LL;
}
