/*
 * XREFs of ?EnumerateElements@CAssocList@@UEAAJPEAPEAUIEnumerateAssociationElements@@@Z @ 0x18001B750
 * Callers:
 *     ?_GetAssocElementsAndKeys@CDefFolderMenu@@AEAAXXZ @ 0x1800F5E84 (-_GetAssocElementsAndKeys@CDefFolderMenu@@AEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CAssocList::EnumerateElements(CAssocList *this, struct IEnumerateAssociationElements **a2)
{
  _QWORD *v4; // rax

  v4 = operator new(0x20uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v4 )
  {
    v4[2] = -1LL;
    *v4 = &CAssocList::CAssocListEnum::`vftable';
    *((_DWORD *)v4 + 2) = 1;
    v4[3] = this;
    _InterlockedIncrement((volatile signed __int32 *)this + 4);
  }
  *a2 = (struct IEnumerateAssociationElements *)v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
