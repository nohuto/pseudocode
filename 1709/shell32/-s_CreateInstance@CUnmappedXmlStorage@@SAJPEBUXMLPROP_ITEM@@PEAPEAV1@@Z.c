/*
 * XREFs of ?s_CreateInstance@CUnmappedXmlStorage@@SAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z @ 0x1804099F8
 * Callers:
 *     ?_CreateUnmappedElement@CXPContext@@IEAAJPEBUXMLPROP_ITEM@@PEAUIXmlReader@@IH@Z @ 0x180407484 (-_CreateUnmappedElement@CXPContext@@IEAAJPEBUXMLPROP_ITEM@@PEAUIXmlReader@@IH@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_ECMappedXmlElement@@UEAAPEAXI@Z @ 0x180403BE0 (--_ECMappedXmlElement@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CUnmappedXmlStorage::s_CreateInstance(
        const struct XMLPROP_ITEM *a1,
        struct CUnmappedXmlStorage **a2)
{
  LPVOID *v4; // rax
  LPVOID *v5; // rdi
  unsigned int v6; // ebx
  _DWORD *v7; // rcx

  *a2 = 0LL;
  v4 = (LPVOID *)operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&TLV::nothrow);
  v5 = v4;
  if ( v4 )
  {
    v4[1] = 0LL;
    v4[2] = 0LL;
    v4[3] = 0LL;
    v4[5] = 0LL;
    *v4 = &CMappedXmlElement::`vftable';
    v4[4] = a1;
  }
  else
  {
    v5 = 0LL;
  }
  v6 = v5 == 0LL ? 0x8007000E : 0;
  if ( v5 )
  {
    v7 = operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( v7 )
    {
      v7[2] = 1;
      *(_QWORD *)v7 = &CUnmappedXmlStorage::`vftable';
      *((_QWORD *)v7 + 3) = 0LL;
      *((_QWORD *)v7 + 2) = 0LL;
    }
    else
    {
      v7 = 0LL;
    }
    v6 = v7 == 0LL ? 0x8007000E : 0;
    if ( v7 )
    {
      *((_QWORD *)v7 + 2) = v5;
      *a2 = (struct CUnmappedXmlStorage *)v7;
    }
    else
    {
      CMappedXmlElement::`vector deleting destructor'(v5, 1);
    }
  }
  return v6;
}
