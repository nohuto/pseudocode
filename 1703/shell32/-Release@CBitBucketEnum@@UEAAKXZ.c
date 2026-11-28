/*
 * XREFs of ?Release@CBitBucketEnum@@UEAAKXZ @ 0x1802BCAA0
 * Callers:
 *     ?EnumObjects@CBitBucket@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1802BBBF0 (-EnumObjects@CBitBucket@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CBitBucketEnum@@AEAA@XZ @ 0x1802BAE98 (--1CBitBucketEnum@@AEAA@XZ.c)
 */

__int64 __fastcall CBitBucketEnum::Release(CBitBucketEnum *this, int a2)
{
  unsigned __int32 v3; // edi

  v3 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v3 && this )
  {
    CBitBucketEnum::~CBitBucketEnum(this, a2);
    CZeroInitNew::operator delete(this);
  }
  return v3;
}
