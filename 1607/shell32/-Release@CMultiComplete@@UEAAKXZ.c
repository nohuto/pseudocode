/*
 * XREFs of ?Release@CMultiComplete@@UEAAKXZ @ 0x18047F430
 * Callers:
 *     ?Release@CMultiComplete@@W7EAAKXZ @ 0x1801BE5E0 (-Release@CMultiComplete@@W7EAAKXZ.c)
 *     ?CMultiComplete_Create@@YAJPEAUHWND__@@PEAUIClassFactory@@PEAUIMultiCompleteCallback@@AEBU_GUID@@PEAPEAX@Z @ 0x18047EA58 (-CMultiComplete_Create@@YAJPEAUHWND__@@PEAUIClassFactory@@PEAUIMultiCompleteCallback@@AEBU_GUID@.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CMultiComplete@@AEAA@XZ @ 0x18047E8BC (--1CMultiComplete@@AEAA@XZ.c)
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
