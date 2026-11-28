/*
 * XREFs of ?_EnsureAppPath@CAssocHandler@@AEAAJXZ @ 0x1800BAF34
 * Callers:
 *     ?IsRestricted@CAssocHandler@@QEAAHXZ @ 0x1800BAD40 (-IsRestricted@CAssocHandler@@QEAAHXZ.c)
 *     ?GetInternalName@CAssocHandler@@QEAAJPEAPEBG@Z @ 0x1802411E8 (-GetInternalName@CAssocHandler@@QEAAJPEAPEBG@Z.c)
 *     ?GetName@CAssocHandler@@UEAAJPEAPEAG@Z @ 0x1802412F0 (-GetName@CAssocHandler@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800A3AF0 (-QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocHandler::_EnsureAppPath(CAssocHandler *this)
{
  __int64 v2; // rsi
  char *v3; // rdi
  __int64 (__fastcall *v4)(__int64, unsigned int, __int64, WCHAR *); // rax
  int String; // eax

  if ( !*((_DWORD *)this + 60) )
  {
    v2 = *((_QWORD *)this + 10);
    v3 = (char *)this + 216;
    *((_DWORD *)this + 60) = 1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 216);
    *((_QWORD *)v3 + 1) = -1LL;
    *((_QWORD *)v3 + 2) = -1LL;
    v4 = *(__int64 (__fastcall **)(__int64, unsigned int, __int64, WCHAR *))(*(_QWORD *)v2 + 24LL);
    if ( v4 == CAssocProgidElement::QueryString )
      String = CAssocProgidElement::QueryString(v2, 0x2010007u, 0LL, (WCHAR *)v3);
    else
      String = v4(v2, 33619975u, 0LL, (WCHAR *)v3);
    *((_DWORD *)this + 61) = String;
  }
  return *((unsigned int *)this + 61);
}
