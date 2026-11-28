/*
 * XREFs of ?Release@CBitBucket@@UEAAKXZ @ 0x1800A37F0
 * Callers:
 *     ?CreateInstance@CBitBucket@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A36E8 (-CreateInstance@CBitBucket@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CBitBucket@@W7EAAKXZ @ 0x180116790 (-Release@CBitBucket@@W7EAAKXZ.c)
 *     ?Release@CBitBucket@@WBA@EAAKXZ @ 0x1801167A0 (-Release@CBitBucket@@WBA@EAAKXZ.c)
 *     ?Release@CBitBucket@@WBI@EAAKXZ @ 0x1801167B0 (-Release@CBitBucket@@WBI@EAAKXZ.c)
 *     ?Release@CBitBucket@@WCA@EAAKXZ @ 0x1801167C0 (-Release@CBitBucket@@WCA@EAAKXZ.c)
 *     ?Release@CBitBucket@@WCI@EAAKXZ @ 0x1801167D0 (-Release@CBitBucket@@WCI@EAAKXZ.c)
 *     ?Release@CBitBucket@@WDA@EAAKXZ @ 0x1801167E0 (-Release@CBitBucket@@WDA@EAAKXZ.c)
 *     ?Release@CBitBucket@@WDI@EAAKXZ @ 0x1801167F0 (-Release@CBitBucket@@WDI@EAAKXZ.c)
 *     ?Release@CBitBucket@@WEA@EAAKXZ @ 0x180116800 (-Release@CBitBucket@@WEA@EAAKXZ.c)
 *     ?Release@CBitBucket@@WEI@EAAKXZ @ 0x180116810 (-Release@CBitBucket@@WEI@EAAKXZ.c)
 *     ??1CBitBucketEnum@@AEAA@XZ @ 0x1802BAE98 (--1CBitBucketEnum@@AEAA@XZ.c)
 *     ??_GCBitBucketData@@EEAAPEAXI@Z @ 0x1802BAF20 (--_GCBitBucketData@@EEAAPEAXI@Z.c)
 *     ??_GCBitBucketDropTarget@@EEAAPEAXI@Z @ 0x1802BAF8C (--_GCBitBucketDropTarget@@EEAAPEAXI@Z.c)
 *     ??_GCBitBucketViewCB@@EEAAPEAXI@Z @ 0x1802BAFE8 (--_GCBitBucketViewCB@@EEAAPEAXI@Z.c)
 *     ?Release@CBitBucketPropertyStore@@UEAAKXZ @ 0x1802BCAE0 (-Release@CBitBucketPropertyStore@@UEAAKXZ.c)
 *     ?_DispatchThreadProc@CBitBucket@@CAKPEAX@Z @ 0x1802BD520 (-_DispatchThreadProc@CBitBucket@@CAKPEAX@Z.c)
 *     ?_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z @ 0x1802BE2F4 (-_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z.c)
 * Callees:
 *     ??1CBitBucket@@AEAA@XZ @ 0x180016130 (--1CBitBucket@@AEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CBitBucket::Release(CBitBucket *this, int a2)
{
  unsigned __int32 v3; // edi

  v3 = _InterlockedDecrement((volatile signed __int32 *)this + 20);
  if ( !v3 && this )
  {
    CBitBucket::~CBitBucket(this, a2);
    CZeroInitNew::operator delete(this);
  }
  return v3;
}
