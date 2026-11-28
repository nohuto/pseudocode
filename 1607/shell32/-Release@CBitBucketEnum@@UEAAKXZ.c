/*
 * XREFs of ?Release@CBitBucketEnum@@UEAAKXZ @ 0x180353790
 * Callers:
 *     ?EnumObjects@CBitBucket@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x180352930 (-EnumObjects@CBitBucket@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ??_GCBitBucketEnum@@AEAAPEAXI@Z @ 0x180351C34 (--_GCBitBucketEnum@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CBitBucketEnum::Release(CBitBucketEnum *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CBitBucketEnum::`scalar deleting destructor'((struct _DPA **)this);
  return v1;
}
