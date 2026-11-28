/*
 * XREFs of ?GetCurrent@CAssocListEnum@CAssocList@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800083A0
 * Callers:
 *     ?_GetAssocElementsAndKeys@CDefFolderMenu@@AEAAXXZ @ 0x18004D414 (-_GetAssocElementsAndKeys@CDefFolderMenu@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocList::CAssocListEnum::GetCurrent(
        CAssocList::CAssocListEnum *this,
        const struct _GUID *a2,
        void **a3)
{
  __int64 v3; // r9
  unsigned __int64 v4; // rcx
  __int64 result; // rax
  __int64 (__fastcall ***v6)(_QWORD, const struct _GUID *, void **); // rcx

  v3 = *((_QWORD *)this + 3);
  v4 = *((_QWORD *)this + 2);
  result = v4 >= *(_QWORD *)(v3 + 32) ? 0x80028CA1 : 0;
  if ( v4 < *(_QWORD *)(v3 + 32) )
  {
    v6 = *(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))(*(_QWORD *)(v3 + 24) + 8 * v4);
    return (**v6)(v6, a2, a3);
  }
  return result;
}
