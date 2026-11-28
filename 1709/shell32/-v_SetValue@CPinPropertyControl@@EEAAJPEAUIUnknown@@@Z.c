/*
 * XREFs of ?v_SetValue@CPinPropertyControl@@EEAAJPEAUIUnknown@@@Z @ 0x18034BA50
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z @ 0x180094EB4 (-IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall CPinPropertyControl::v_SetValue(CPinPropertyControl *this, struct IUnknown *a2)
{
  int PropVariant; // eax
  unsigned int v4; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  pvar.vt = 0;
  PropVariant = IUnknown_GetPropVariant(a2, &pvar);
  v4 = PropVariant;
  if ( PropVariant >= 0 )
  {
    if ( pvar.vt )
      *((_BYTE *)this + 328) = pvar.iVal == -1;
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x5F,
      (__int64)"shell\\shell32\\pincontrol.cpp",
      (const char *)(unsigned int)PropVariant);
  }
  PropVariantClear(&pvar);
  return v4;
}
