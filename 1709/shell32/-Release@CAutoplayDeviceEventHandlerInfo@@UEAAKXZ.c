/*
 * XREFs of ?Release@CAutoplayDeviceEventHandlerInfo@@UEAAKXZ @ 0x1802DDA00
 * Callers:
 *     ?CreateInstance@CAutoplayDeviceEventHandlerInfo@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1802DA860 (-CreateInstance@CAutoplayDeviceEventHandlerInfo@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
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
