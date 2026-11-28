/*
 * XREFs of ?Release@CLayerCallback@@UEAAKXZ @ 0x180094FC0
 * Callers:
 *     ?CLayerCallback_CreateInstance@@YAJPEAVCIconCache@@AEBU_GUID@@PEAPEAX@Z @ 0x180093B94 (-CLayerCallback_CreateInstance@@YAJPEAVCIconCache@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$CComPtr@UIUnknown@@@ATL@@QEAA@XZ @ 0x180094E48 (--1-$CComPtr@UIUnknown@@@ATL@@QEAA@XZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CIconCache@@UEAAKXZ @ 0x180099AF0 (-Release@CIconCache@@UEAAKXZ.c)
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
