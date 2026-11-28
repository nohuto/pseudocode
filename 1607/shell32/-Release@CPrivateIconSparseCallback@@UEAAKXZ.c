/*
 * XREFs of ?Release@CPrivateIconSparseCallback@@UEAAKXZ @ 0x1800030B0
 * Callers:
 *     ?CPrivateIconSparseCallback_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180010E20 (-CPrivateIconSparseCallback_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     Printers_CreateBindInfo @ 0x180012B98 (Printers_CreateBindInfo.c)
 *     ?OnDestroy@CThumbnailControlHost@@MEAAXXZ @ 0x180115CB0 (-OnDestroy@CThumbnailControlHost@@MEAAXXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CPrivateIconSparseCallback::Release(CPrivateIconSparseCallback *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 )
    CZeroInitNew::operator delete(this);
  return v1;
}
