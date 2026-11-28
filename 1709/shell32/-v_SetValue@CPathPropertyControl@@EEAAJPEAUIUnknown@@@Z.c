/*
 * XREFs of ?v_SetValue@CPathPropertyControl@@EEAAJPEAUIUnknown@@@Z @ 0x1802CC940
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z @ 0x180094EB4 (-IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009D87C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?GetString@CPropVariant@@QEBAPEBGXZ @ 0x1802329FC (-GetString@CPropVariant@@QEBAPEBGXZ.c)
 */

__int64 __fastcall CPathPropertyControl::v_SetValue(CPathPropertyControl *this, struct IUnknown *a2)
{
  int PropVariant; // eax
  unsigned int v4; // ebx
  const unsigned __int16 *String; // rax
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  pvar.vt = 0;
  PropVariant = IUnknown_GetPropVariant(a2, &pvar);
  v4 = PropVariant;
  if ( PropVariant >= 0 )
  {
    if ( pvar.vt )
    {
      String = CPropVariant::GetString((CPropVariant *)&pvar);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        (__int64)this + 328,
        (__int64)String,
        0xFFFFFFFFFFFFFFFFuLL);
    }
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x79,
      (__int64)"shell\\shell32\\pathcontrol.cpp",
      (const char *)(unsigned int)PropVariant);
  }
  PropVariantClear(&pvar);
  return v4;
}
