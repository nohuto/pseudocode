/*
 * XREFs of ?Release@CLayerCallback@@UEAAKXZ @ 0x1800D3560
 * Callers:
 *     ??1?$CComPtr@UIUnknown@@@ATL@@QEAA@XZ @ 0x180032E30 (--1-$CComPtr@UIUnknown@@@ATL@@QEAA@XZ.c)
 *     ?CLayerCallback_CreateInstance@@YAJPEAVCIconCache@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D34CC (-CLayerCallback_CreateInstance@@YAJPEAVCIconCache@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CIconCache@@UEAAKXZ @ 0x180199CC0 (-Release@CIconCache@@UEAAKXZ.c)
 */

__int64 __fastcall CLayerCallback::Release(CLayerCallback *this)
{
  unsigned __int32 v2; // edi
  CIconCache *v4; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CLayerCallback::`vftable';
    v4 = (CIconCache *)*((_QWORD *)this + 2);
    if ( v4 )
      CIconCache::Release(v4);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
