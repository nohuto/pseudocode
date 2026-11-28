/*
 * XREFs of CQueryAssociations_CreateInstance @ 0x180095A70
 * Callers:
 *     AssocCreateForFile @ 0x180095984 (AssocCreateForFile.c)
 *     AssocCreateForDirectory @ 0x1801765EC (AssocCreateForDirectory.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_Reset@CAssocArray@@AEAAXXZ @ 0x1800D283C (-_Reset@CAssocArray@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CQueryAssociations_CreateInstance(__int64 a1, __int64 a2, void **a3)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  HRESULT v6; // eax
  unsigned int v7; // edi

  *a3 = 0LL;
  v4 = operator new(0x48uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v5 = v4;
  if ( v4 )
  {
    v4[4] = 0LL;
    v4[6] = 0LL;
    v4[7] = 0LL;
    v4[8] = 0LL;
    *v4 = &CAssocArray::`vftable'{for `IAssociationArray'};
    v4[1] = &CAssocArray::`vftable'{for `IQueryAssociations'};
    v4[2] = &CAssocArray::`vftable'{for `IObjectWithAssociationList'};
    *((_DWORD *)v4 + 6) = 1;
    *((_BYTE *)v4 + 40) = 0;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = QISearch(v5, &`CAssocArray::QueryInterface'::`2'::qit, &GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf, a3);
    --*((_DWORD *)v5 + 6);
    v7 = v6;
    if ( *((int *)v5 + 6) <= 0 )
    {
      *v5 = &CAssocArray::`vftable'{for `IAssociationArray'};
      v5[1] = &CAssocArray::`vftable'{for `IQueryAssociations'};
      v5[2] = &CAssocArray::`vftable'{for `IObjectWithAssociationList'};
      CAssocArray::_Reset((CAssocArray *)v5);
      CZeroInitNew::operator delete(v5);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
