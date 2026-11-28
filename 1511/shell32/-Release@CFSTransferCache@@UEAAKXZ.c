/*
 * XREFs of ?Release@CFSTransferCache@@UEAAKXZ @ 0x180438D50
 * Callers:
 *     ?s_CreateInstance@CFSTransferCache@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18043F848 (-s_CreateInstance@CFSTransferCache@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1SAclCache@CFSTransferCache@@QEAA@XZ @ 0x180435F8C (--1SAclCache@CFSTransferCache@@QEAA@XZ.c)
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
    CoTaskMemFree(*((LPVOID *)this + 8));
    CFSTransferCache::SAclCache::~SAclCache((CFSTransferCache *)((char *)this + 40));
    CFSTransferCache::SAclCache::~SAclCache((CFSTransferCache *)((char *)this + 16));
    CZeroInitNew::operator delete(this);
  }
  return v3;
}
