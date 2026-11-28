/*
 * XREFs of ?Release@CAssocArray@@UEAAKXZ @ 0x1803C1310
 * Callers:
 *     ?Release@CAssocArray@@W7EAAKXZ @ 0x18011B6E0 (-Release@CAssocArray@@W7EAAKXZ.c)
 *     ?Release@CAssocArray@@WBA@EAAKXZ @ 0x18011B6F0 (-Release@CAssocArray@@WBA@EAAKXZ.c)
 *     CQueryAssociations_CreateInstance @ 0x1803C1788 (CQueryAssociations_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_Reset@CAssocArray@@AEAAXXZ @ 0x1803C168C (-_Reset@CAssocArray@@AEAAXXZ.c)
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
