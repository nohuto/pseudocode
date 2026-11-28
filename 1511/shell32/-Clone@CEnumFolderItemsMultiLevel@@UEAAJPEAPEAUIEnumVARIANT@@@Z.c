/*
 * XREFs of ?Clone@CEnumFolderItemsMultiLevel@@UEAAJPEAPEAUIEnumVARIANT@@@Z @ 0x1805355F0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CEnumFolderItemsMultiLevel@@UEAAKXZ @ 0x180535CC0 (-Release@CEnumFolderItemsMultiLevel@@UEAAKXZ.c)
 */

__int64 __fastcall CEnumFolderItemsMultiLevel::Clone(CEnumFolderItemsMultiLevel *this, struct IEnumVARIANT **a2)
{
  unsigned int v4; // edi
  _DWORD *v5; // rbx
  __int64 v6; // rax

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = DirectUI::HAllocAndZero((DirectUI *)0x20);
  if ( v5 )
  {
    v6 = *((_QWORD *)this + 2);
    v5[6] = 0;
    *(_QWORD *)v5 = &CEnumFolderItemsMultiLevel::`vftable';
    *((_QWORD *)v5 + 2) = v6;
    v5[2] = 1;
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 80));
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v4 = QISearch(v5, &stru_180626040, &GUID_00020404_0000_0000_c000_000000000046, (void **)a2);
    CEnumFolderItemsMultiLevel::Release((CEnumFolderItemsMultiLevel *)v5);
  }
  return v4;
}
