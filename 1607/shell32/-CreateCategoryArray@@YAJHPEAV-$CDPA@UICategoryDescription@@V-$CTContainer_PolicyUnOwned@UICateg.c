/*
 * XREFs of ?CreateCategoryArray@@YAJHPEAV?$CDPA@UICategoryDescription@@V?$CTContainer_PolicyUnOwned@UICategoryDescription@@@@@@PEAPEAUICategoryDescriptionArray@@@Z @ 0x1802B7C54
 * Callers:
 *     ?GetCategories@CBaseCategorizer@@UEAAJHPEAPEAUICategoryDescriptionArray@@@Z @ 0x1802B87D0 (-GetCategories@CBaseCategorizer@@UEAAJHPEAPEAUICategoryDescriptionArray@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CCategoryArray@@UEAAKXZ @ 0x1802BABC0 (-Release@CCategoryArray@@UEAAKXZ.c)
 */

__int64 __fastcall CreateCategoryArray(__int64 a1, __int64 *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rbx
  __int64 v7; // rax

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v6 )
  {
    *v6 = &CCategoryArray::`vftable';
    v6[1] = 0LL;
    *((_DWORD *)v6 + 4) = 1;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = *a2;
    *a2 = 0LL;
    v6[1] = v7;
    v5 = QISearch(v6, &`CCategoryArray::QueryInterface'::`2'::qit, &GUID_406a66e8_0dc2_49e4_81e2_1f7a7da666db, a3);
    CCategoryArray::Release((CCategoryArray *)v6);
  }
  return v5;
}
