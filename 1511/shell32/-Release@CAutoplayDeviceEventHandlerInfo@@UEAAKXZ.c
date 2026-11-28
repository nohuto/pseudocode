/*
 * XREFs of ?Release@CAutoplayDeviceEventHandlerInfo@@UEAAKXZ @ 0x180304E80
 * Callers:
 *     CAutoplayDeviceEventHandlerInfo_CreateInstance @ 0x1803088A0 (CAutoplayDeviceEventHandlerInfo_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CAutoplayDeviceEventHandlerInfo::Release(CAutoplayDeviceEventHandlerInfo *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CAutoplayDeviceEventHandlerInfo::`vftable';
    CZeroInitNew::operator delete(this);
  }
  return v1;
}
