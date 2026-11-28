/*
 * XREFs of ?CreateInstance@CBitBucket@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800CFF4C
 * Callers:
 *     CBitBucket_CreateInstance @ 0x1800CFF40 (CBitBucket_CreateInstance.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?_InitRecycleBin@CBitBucket@@AEAAJXZ @ 0x1800CFFE0 (-_InitRecycleBin@CBitBucket@@AEAAJXZ.c)
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x1800D0090 (-Release@CBitBucket@@UEAAKXZ.c)
 *     ??0CBitBucket@@AEAA@XZ @ 0x1800D00FC (--0CBitBucket@@AEAA@XZ.c)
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
      inited = QISearch(v7, &stru_180604E20, a2, a3);
    CBitBucket::Release(v7);
  }
  return (unsigned int)inited;
}
