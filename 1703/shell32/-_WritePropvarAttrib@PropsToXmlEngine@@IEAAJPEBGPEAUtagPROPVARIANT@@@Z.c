/*
 * XREFs of ?_WritePropvarAttrib@PropsToXmlEngine@@IEAAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x180406B8C
 * Callers:
 *     ?_WriteAttributes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGAEBUtagPROPVARIANT@@@Z @ 0x180406550 (-_WriteAttributes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGAEBUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800A6BCC (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_WritePropAttributeString@PropsToXmlEngine@@IEAAJPEBG00@Z @ 0x180406AF0 (-_WritePropAttributeString@PropsToXmlEngine@@IEAAJPEBG00@Z.c)
 *     ?_s_PropVarToStringPropVar@PropsToXmlEngine@@KAJPEAUtagPROPVARIANT@@@Z @ 0x1804070F4 (-_s_PropVarToStringPropVar@PropsToXmlEngine@@KAJPEAUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall PropsToXmlEngine::_WritePropvarAttrib(struct IXmlWriter **this, WCHAR *a2, PROPVARIANT *pvar)
{
  __int64 result; // rax
  PWSTR v7; // rax
  PWSTR v8; // rdi
  const unsigned __int16 *v9; // r8
  unsigned __int16 *v10; // rdx
  unsigned __int64 v11; // r9
  char v12[528]; // [rsp+20h] [rbp-238h] BYREF

  result = PropsToXmlEngine::_s_PropVarToStringPropVar(pvar);
  if ( (int)result >= 0 )
  {
    v7 = StrChrW(a2, 0x3Au);
    v8 = v7;
    if ( !v7 )
    {
      v9 = a2;
      v10 = 0LL;
      return PropsToXmlEngine::_WritePropAttributeString(this, v10, v9, pvar->bstrVal);
    }
    v11 = v7 - a2;
    result = v11 >= 0x104 ? 0x80004005 : 0;
    if ( v11 < 0x104 )
    {
      result = StringCchCopyNW(v12, 260LL, (char *)a2, v11);
      if ( (int)result >= 0 )
      {
        v9 = v8 + 1;
        v10 = (unsigned __int16 *)v12;
        return PropsToXmlEngine::_WritePropAttributeString(this, v10, v9, pvar->bstrVal);
      }
    }
  }
  return result;
}
