/*
 * XREFs of ?Release@CMultipleValues@@UEAAKXZ @ 0x180004B50
 * Callers:
 *     ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180004A48 (-CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x180065B40 (DSA_DestroyCallback.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CMultipleValues::Release(CMultipleValues *this)
{
  unsigned __int32 v2; // edi
  struct _DSA *v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CMultipleValues::`vftable';
    v3 = (struct _DSA *)*((_QWORD *)this + 7);
    if ( v3 )
    {
      g_pfn_DSA_DestroyCallback(v3, CMultipleValues::s_ClearPropVariant, 0LL);
      *((_QWORD *)this + 7) = 0LL;
    }
    PropVariantClear((PROPVARIANT *)((char *)this + 32));
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
