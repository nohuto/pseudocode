/*
 * XREFs of ?v_SetValue@CHyperlinkPropertyControl@@EEAAJPEAUIUnknown@@@Z @ 0x180338F40
 * Callers:
 *     <none>
 * Callees:
 *     ?IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z @ 0x18011FF94 (-IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_SetText@CHyperlinkPropertyControl@@AEAAXXZ @ 0x1803371F8 (-_SetText@CHyperlinkPropertyControl@@AEAAXXZ.c)
 */

__int64 __fastcall CHyperlinkPropertyControl::v_SetValue(LPVOID *this, struct IUnknown *a2)
{
  PWSTR *v2; // rsi
  HRESULT PropVariant; // ebx
  LPVOID v6; // rcx
  const WCHAR *v7; // rdx
  PROPVARIANT propvar; // [rsp+20h] [rbp-38h] BYREF

  v2 = (PWSTR *)(this + 43);
  CoTaskMemFree(this[43]);
  memset(&propvar.decVal.scale, 0, 22);
  *v2 = 0LL;
  propvar.vt = 0;
  PropVariant = IUnknown_GetPropVariant(a2, &propvar);
  if ( PropVariant >= 0 )
  {
    PropVariant = PropVariantToStringAlloc(&propvar, v2);
    if ( PropVariant >= 0 )
    {
      CHyperlinkPropertyControl::_SetText((CHyperlinkPropertyControl *)this);
      v6 = this[46];
      if ( v6 )
      {
        v7 = &pszPath;
        if ( *v2 )
          v7 = *v2;
        (*(void (__fastcall **)(LPVOID, const WCHAR *))(*(_QWORD *)v6 + 72LL))(v6, v7);
      }
    }
    PropVariantClear(&propvar);
  }
  return (unsigned int)PropVariant;
}
