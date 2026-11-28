/*
 * XREFs of ?_Chain@CComObjectRootBase@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX_K@Z @ 0x18007C480
 * Callers:
 *     ?AtlInternalQueryInterface@ATL@@YAJPEAXPEBU_ATL_INTMAP_ENTRY@1@AEBU_GUID@@PEAPEAX@Z @ 0x18007C388 (-AtlInternalQueryInterface@ATL@@YAJPEAXPEBU_ATL_INTMAP_ENTRY@1@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_GetEntries@CPinnedList@@SAPEBU_ATL_INTMAP_ENTRY@ATL@@XZ @ 0x18007C4E0 (-_GetEntries@CPinnedList@@SAPEBU_ATL_INTMAP_ENTRY@ATL@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

int __fastcall ATL::CComObjectRootBase::_Chain(char *a1, const struct _GUID *a2, void **a3, _QWORD *a4)
{
  __int64 (*v5)(void); // rax
  char *v6; // rsi
  const struct ATL::_ATL_INTMAP_ENTRY *Entries; // rax

  v5 = (__int64 (*)(void))a4[1];
  v6 = &a1[*a4];
  if ( (char *)v5 == (char *)CPinnedList::_GetEntries )
    Entries = CPinnedList::_GetEntries();
  else
    Entries = (const struct ATL::_ATL_INTMAP_ENTRY *)v5();
  return ATL::AtlInternalQueryInterface(v6, Entries, a2, a3);
}
