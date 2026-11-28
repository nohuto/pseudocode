/*
 * XREFs of CreateAndInitAssocList @ 0x1801F80AC
 * Callers:
 *     ?Init@CAssocArray@@UEAAJKPEBGPEAUHKEY__@@PEAUHWND__@@@Z @ 0x1803C0F40 (-Init@CAssocArray@@UEAAJKPEBGPEAUHKEY__@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?Release@CAssocList@@UEAAKXZ @ 0x180006A70 (-Release@CAssocList@@UEAAKXZ.c)
 *     ?SetElements@CAssocList@@QEAAJPEBUASSOCIATIONELEMENT@@KK@Z @ 0x180006C60 (-SetElements@CAssocList@@QEAAJPEBUASSOCIATIONELEMENT@@KK@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CreateAndInitAssocList(struct ASSOCIATIONELEMENT *a1, unsigned int a2, unsigned int a3, void **ppv)
{
  CAssocList *v8; // rax
  CAssocList *v9; // rbx
  signed int v10; // edi

  *ppv = 0LL;
  v8 = (CAssocList *)operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&TLV::nothrow);
  v9 = v8;
  if ( v8 )
  {
    *((_DWORD *)v8 + 4) = 1;
    *(_QWORD *)v8 = &CAssocList::`vftable'{for `IAssociationList'};
    *((_QWORD *)v8 + 1) = &CAssocList::`vftable'{for `IObjectWithStorageProviderInfo'};
    *((_QWORD *)v8 + 3) = 0LL;
    *((_QWORD *)v8 + 4) = 0LL;
    *((_QWORD *)v8 + 5) = 0LL;
    *((_QWORD *)v8 + 6) = 0LL;
  }
  else
  {
    v9 = 0LL;
  }
  v10 = v9 == 0LL ? 0x8007000E : 0;
  if ( v9 )
  {
    v10 = CAssocList::SetElements(v9, a1, a2, a3);
    if ( v10 >= 0 )
      v10 = QISearch(v9, &`CAssocList::QueryInterface'::`2'::qit, &GUID_15ec2951_0a42_4807_a3fe_4111ee1194d4, ppv);
    CAssocList::Release(v9);
  }
  return (unsigned int)v10;
}
