/*
 * XREFs of ?v_SetValue@CHyperlinkPropertyControl@@EEAAJPEAUIUnknown@@@Z @ 0x18032D6F0
 * Callers:
 *     <none>
 * Callees:
 *     IUnknown_GetPropVariant @ 0x18003FD64 (IUnknown_GetPropVariant.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_SetText@CHyperlinkPropertyControl@@AEAAXXZ @ 0x18032B214 (-_SetText@CHyperlinkPropertyControl@@AEAAXXZ.c)
 */

__int64 __fastcall CHyperlinkPropertyControl::v_SetValue(LPVOID *this, struct IUnknown *a2)
{
  PWSTR *v2; // r15
  int PropVariant; // esi
  LPVOID v6; // r14
  const WCHAR *v7; // rdi
  PROPVARIANT propvar; // [rsp+20h] [rbp-48h] BYREF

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
        v7 = &pvParam;
        if ( *v2 )
          v7 = *v2;
        (*(void (__fastcall **)(LPVOID, const WCHAR *))(*(_QWORD *)v6 + 72LL))(v6, v7);
      }
    }
    PropVariantClear(&propvar);
  }
  return (unsigned int)PropVariant;
}
