/*
 * XREFs of ?Release@CBitBucket@@UEAAKXZ @ 0x1800D0090
 * Callers:
 *     ?CreateInstance@CBitBucket@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800CFF4C (-CreateInstance@CBitBucket@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CBitBucket@@W7EAAKXZ @ 0x180178FC0 (-Release@CBitBucket@@W7EAAKXZ.c)
 *     ?Release@CBitBucket@@WBA@EAAKXZ @ 0x180178FD0 (-Release@CBitBucket@@WBA@EAAKXZ.c)
 *     ?Release@CBitBucket@@WBI@EAAKXZ @ 0x180178FE0 (-Release@CBitBucket@@WBI@EAAKXZ.c)
 *     ?Release@CBitBucket@@WCA@EAAKXZ @ 0x180178FF0 (-Release@CBitBucket@@WCA@EAAKXZ.c)
 *     ?Release@CBitBucket@@WCI@EAAKXZ @ 0x180179000 (-Release@CBitBucket@@WCI@EAAKXZ.c)
 *     ?Release@CBitBucket@@WDA@EAAKXZ @ 0x180179010 (-Release@CBitBucket@@WDA@EAAKXZ.c)
 *     ?Release@CBitBucket@@WDI@EAAKXZ @ 0x180179020 (-Release@CBitBucket@@WDI@EAAKXZ.c)
 *     ?Release@CBitBucket@@WEA@EAAKXZ @ 0x180179030 (-Release@CBitBucket@@WEA@EAAKXZ.c)
 *     ?Release@CBitBucket@@WEI@EAAKXZ @ 0x180179040 (-Release@CBitBucket@@WEI@EAAKXZ.c)
 *     ??1CBitBucketEnum@@AEAA@XZ @ 0x1802E6B6C (--1CBitBucketEnum@@AEAA@XZ.c)
 *     ??_GCBitBucketData@@EEAAPEAXI@Z @ 0x1802E6C10 (--_GCBitBucketData@@EEAAPEAXI@Z.c)
 *     ??_GCBitBucketDropTarget@@EEAAPEAXI@Z @ 0x1802E6C80 (--_GCBitBucketDropTarget@@EEAAPEAXI@Z.c)
 *     ??_GCBitBucketViewCB@@EEAAPEAXI@Z @ 0x1802E6CE4 (--_GCBitBucketViewCB@@EEAAPEAXI@Z.c)
 *     ?Release@CBitBucketPropertyStore@@UEAAKXZ @ 0x1802E8A30 (-Release@CBitBucketPropertyStore@@UEAAKXZ.c)
 *     ?_DispatchThreadProc@CBitBucket@@CAKPEAX@Z @ 0x1802E9640 (-_DispatchThreadProc@CBitBucket@@CAKPEAX@Z.c)
 *     ?_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z @ 0x1802EA4D4 (-_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z.c)
 * Callees:
 *     ??1CBitBucket@@AEAA@XZ @ 0x180041404 (--1CBitBucket@@AEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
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
