/*
 * XREFs of ?CPropertyValue_CreateInstance@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x1801208F0
 * Callers:
 *     ?CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180120844 (-CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CPropertyValue_CreateInstance(
        PROPVARIANT *pvarSrc,
        const struct _tagpropertykey *a2,
        const struct _GUID *a3,
        void **a4)
{
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  HRESULT v10; // edi

  *a4 = 0LL;
  v8 = operator new(0x40uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v9 = v8;
  if ( v8 )
  {
    *v8 = &CPropertyValue::`vftable';
    *((_DWORD *)v8 + 2) = 1;
    v8[2] = 0LL;
    v8[3] = 0LL;
    v8[4] = 0LL;
    *((PROPERTYKEY *)v8 + 2) = PKEY_Null;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v10 = PropVariantCopy((PROPVARIANT *)(v9 + 2), pvarSrc);
    if ( v10 >= 0 )
    {
      *(GUID *)(v9 + 5) = a2->fmtid;
      *((_DWORD *)v9 + 14) = a2->pid;
      v10 = QISearch(v9, &`CPropertyValue::QueryInterface'::`2'::qit, a3, a4);
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v9 + 2, 0xFFFFFFFF) == 1 )
    {
      *v9 = &CPropertyValue::`vftable';
      PropVariantClear((PROPVARIANT *)(v9 + 2));
      CZeroInitNew::operator delete(v9);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
