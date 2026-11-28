/*
 * XREFs of ?Release@CFSTransferCache@@UEAAKXZ @ 0x180456140
 * Callers:
 *     ?s_CreateInstance@CFSTransferCache@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18045AAB4 (-s_CreateInstance@CFSTransferCache@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1SAclCache@CFSTransferCache@@QEAA@XZ @ 0x180453B2C (--1SAclCache@CFSTransferCache@@QEAA@XZ.c)
 */

__int64 __fastcall CFSTransferCache::Release(CFSTransferCache *this)
{
  bool v1; // zf
  unsigned int v3; // edi

  v1 = (*((_DWORD *)this + 2))-- == 1;
  v3 = *((_DWORD *)this + 2);
  if ( v1 )
  {
    *(_QWORD *)this = &CFSTransferCache::`vftable';
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 96);
    CFSTransferCache::SAclCache::~SAclCache((CFSTransferCache *)((char *)this + 56));
    CFSTransferCache::SAclCache::~SAclCache((CFSTransferCache *)((char *)this + 16));
    CZeroInitNew::operator delete(this);
  }
  return v3;
}
