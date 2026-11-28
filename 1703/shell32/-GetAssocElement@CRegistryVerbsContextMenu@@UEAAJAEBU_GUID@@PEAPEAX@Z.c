/*
 * XREFs of ?GetAssocElement@CRegistryVerbsContextMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18029DAD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRegistryVerbsContextMenu::GetAssocElement(
        CRegistryVerbsContextMenu *this,
        const struct _GUID *a2,
        void **a3)
{
  *a3 = 0LL;
  if ( *((_QWORD *)this + 6) )
    return (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *))this + 6))(*((_QWORD *)this + 6), a2);
  else
    return 2147500034LL;
}
