/*
 * XREFs of ?get_Type@CFolderItem@@UEAAJPEAPEAG@Z @ 0x1805351B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?ExtendedProperty@CFolderItem@@UEAAJPEAGPEAUtagVARIANT@@@Z @ 0x180533C60 (-ExtendedProperty@CFolderItem@@UEAAJPEAGPEAUtagVARIANT@@@Z.c)
 *     ?_SecurityCheck@CFolderItem@@AEAAJXZ @ 0x180534C70 (-_SecurityCheck@CFolderItem@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderItem::get_Type(CFolderItem *this, unsigned __int16 **a2)
{
  signed int v5; // edi
  unsigned __int16 *v6; // rbx
  const OLECHAR *bstrVal; // rcx
  VARIANTARG pvarg; // [rsp+20h] [rbp-38h] BYREF

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  if ( !*((_DWORD *)this + 26) )
    return 2147549183LL;
  v5 = CFolderItem::_SecurityCheck(this);
  if ( v5 >= 0 )
  {
    pvarg.vt = 0;
    v6 = SysAllocString(L"Type");
    if ( (int)CFolderItem::ExtendedProperty(this, v6, &pvarg) < 0 || (bstrVal = pvarg.bstrVal, pvarg.vt != 8) )
      bstrVal = &pvParam;
    *a2 = SysAllocString(bstrVal);
    VariantClear(&pvarg);
    v5 = *a2 == 0LL ? 0x8007000E : 0;
    SysFreeString(v6);
  }
  return (unsigned int)v5;
}
