/*
 * XREFs of ?GetCurrent@CAssocListEnum@CAssocList@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001B8E0
 * Callers:
 *     ?_GetAssocElementsAndKeys@CDefFolderMenu@@AEAAXXZ @ 0x1800F5E84 (-_GetAssocElementsAndKeys@CDefFolderMenu@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocList::CAssocListEnum::GetCurrent(
        CAssocList::CAssocListEnum *this,
        const struct _GUID *a2,
        void **a3)
{
  __int64 v3; // rax
  unsigned __int64 v4; // rcx
  __int64 (__fastcall ***v5)(_QWORD, const struct _GUID *, void **); // rcx

  v3 = *((_QWORD *)this + 3);
  v4 = *((_QWORD *)this + 2);
  if ( v4 >= *(_QWORD *)(v3 + 32) )
    return 2147650721LL;
  v5 = *(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))(*(_QWORD *)(v3 + 24) + 8 * v4);
  return (**v5)(v5, a2, a3);
}
