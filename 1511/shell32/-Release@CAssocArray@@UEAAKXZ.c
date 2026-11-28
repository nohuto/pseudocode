/*
 * XREFs of ?Release@CAssocArray@@UEAAKXZ @ 0x18007E4B0
 * Callers:
 *     CQueryAssociations_CreateInstance @ 0x1800E07F0 (CQueryAssociations_CreateInstance.c)
 *     ?Release@CAssocArray@@W7EAAKXZ @ 0x180180570 (-Release@CAssocArray@@W7EAAKXZ.c)
 *     ?Release@CAssocArray@@WBA@EAAKXZ @ 0x180180580 (-Release@CAssocArray@@WBA@EAAKXZ.c)
 * Callees:
 *     ?_Reset@CAssocArray@@AEAAXXZ @ 0x18007E004 (-_Reset@CAssocArray@@AEAAXXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CAssocArray::Release(CAssocArray *this)
{
  __int64 result; // rax

  result = (unsigned int)--*((_DWORD *)this + 6);
  if ( (int)result <= 0 )
  {
    *(_QWORD *)this = &CAssocArray::`vftable'{for `IAssociationArray'};
    *((_QWORD *)this + 1) = &CAssocArray::`vftable'{for `IQueryAssociations'};
    *((_QWORD *)this + 2) = &CAssocArray::`vftable'{for `IObjectWithAssociationList'};
    CAssocArray::_Reset(this);
    CZeroInitNew::operator delete(this);
    return 0LL;
  }
  return result;
}
