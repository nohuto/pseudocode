/*
 * XREFs of ?CreateInstance@CBitBucket@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18007F5CC
 * Callers:
 *     CBitBucket_CreateInstance @ 0x18007F5C0 (CBitBucket_CreateInstance.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?_InitRecycleBin@CBitBucket@@AEAAJXZ @ 0x18007F660 (-_InitRecycleBin@CBitBucket@@AEAAJXZ.c)
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x18007F730 (-Release@CBitBucket@@UEAAKXZ.c)
 *     ??0CBitBucket@@AEAA@XZ @ 0x18007F8A4 (--0CBitBucket@@AEAA@XZ.c)
 */

__int64 __fastcall CBitBucket::CreateInstance(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  HRESULT inited; // edi
  CBitBucket *v6; // rax
  CBitBucket *v7; // rbx

  *a3 = 0LL;
  inited = -2147024882;
  v6 = (CBitBucket *)DirectUI::HAllocAndZero((DirectUI *)0x98);
  if ( v6 )
    v7 = CBitBucket::CBitBucket(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    inited = CBitBucket::_InitRecycleBin(v7);
    if ( inited >= 0 )
      inited = QISearch(v7, &stru_1805980B0, a2, a3);
    CBitBucket::Release(v7);
  }
  return (unsigned int)inited;
}
