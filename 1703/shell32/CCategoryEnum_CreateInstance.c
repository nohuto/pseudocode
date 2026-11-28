/*
 * XREFs of CCategoryEnum_CreateInstance @ 0x18024DF00
 * Callers:
 *     SHCreateCategoryEnum @ 0x18024DF90 (SHCreateCategoryEnum.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CCategoryEnum@@QEAA@XZ @ 0x18024C6A8 (--0CCategoryEnum@@QEAA@XZ.c)
 *     ?Release@CCategoryEnum@@UEAAKXZ @ 0x18024D2C0 (-Release@CCategoryEnum@@UEAAKXZ.c)
 */

__int64 __fastcall CCategoryEnum_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CCategoryEnum *v6; // rax
  CCategoryEnum *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CCategoryEnum *)DirectUI::HAllocAndZero((DirectUI *)0xE8);
  if ( v6 )
    v7 = CCategoryEnum::CCategoryEnum(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_180500740, a2, a3);
    CCategoryEnum::Release(v7);
  }
  return v5;
}
