/*
 * XREFs of ?Release@CBitBucketEnum@@UEAAKXZ @ 0x1802E89F0
 * Callers:
 *     ?EnumObjects@CBitBucket@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1802E79F0 (-EnumObjects@CBitBucket@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CBitBucketEnum@@AEAA@XZ @ 0x1802E6B6C (--1CBitBucketEnum@@AEAA@XZ.c)
 */

__int64 __fastcall CBitBucketEnum::Release(CBitBucketEnum *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CBitBucketEnum::~CBitBucketEnum((struct _DPA **)this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
