/*
 * XREFs of ?Release@CBitBucketPropertyStore@@UEAAKXZ @ 0x1802BAA20
 * Callers:
 *     ?Release@CBitBucketPropertyStore@@W7EAAKXZ @ 0x180117000 (-Release@CBitBucketPropertyStore@@W7EAAKXZ.c)
 *     ?s_CreateInstance@CBitBucketPropertyStore@@SAJPEAVCBitBucket@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1802BCA6C (-s_CreateInstance@CBitBucketPropertyStore@@SAJPEAVCBitBucket@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEA.c)
 * Callees:
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x180082A50 (-Release@CBitBucket@@UEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CBitBucketPropertyStore::Release(CBitBucketPropertyStore *this, int a2)
{
  unsigned __int32 v3; // edi
  CBitBucket *v4; // rcx

  v3 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v3 && this )
  {
    *(_QWORD *)this = &CBitBucketPropertyStore::`vftable'{for `IPropertyStore'};
    *((_QWORD *)this + 1) = &CBitBucketPropertyStore::`vftable'{for `IObjectWithClassIdentity'};
    v4 = (CBitBucket *)*((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = 0LL;
    if ( v4 )
      CBitBucket::Release(v4, a2);
    CoTaskMemFree(*((LPVOID *)this + 4));
    CZeroInitNew::operator delete(this);
  }
  return v3;
}
