/*
 * XREFs of ?Release@CMultiComplete@@UEAAKXZ @ 0x1803F4CF0
 * Callers:
 *     ?Release@CMultiComplete@@W7EAAKXZ @ 0x18011C5E0 (-Release@CMultiComplete@@W7EAAKXZ.c)
 *     ?CMultiComplete_Create@@YAJPEAUHWND__@@PEAUIClassFactory@@PEAUIMultiCompleteCallback@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F43B0 (-CMultiComplete_Create@@YAJPEAUHWND__@@PEAUIClassFactory@@PEAUIMultiCompleteCallback@@AEBU_GUID@.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CMultiComplete@@AEAA@XZ @ 0x1803F4244 (--1CMultiComplete@@AEAA@XZ.c)
 */

__int64 __fastcall CMultiComplete::Release(CMultiComplete *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CMultiComplete::~CMultiComplete(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
