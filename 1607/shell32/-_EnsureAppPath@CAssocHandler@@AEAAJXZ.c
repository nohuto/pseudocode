/*
 * XREFs of ?_EnsureAppPath@CAssocHandler@@AEAAJXZ @ 0x180021CF4
 * Callers:
 *     ?_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z @ 0x180020E38 (-_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z.c)
 *     ?GetName@CAssocHandler@@UEAAJPEAPEAG@Z @ 0x1802EFA10 (-GetName@CAssocHandler@@UEAAJPEAPEAG@Z.c)
 *     ?IsRestricted@CAssocHandler@@QEAAHXZ @ 0x1802F0044 (-IsRestricted@CAssocHandler@@QEAAHXZ.c)
 * Callees:
 *     ?QueryString@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800A15A0 (-QueryString@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocHandler::_EnsureAppPath(CAssocHandler *this)
{
  __int64 v3; // rsi
  char *v4; // rdi
  __int64 (__fastcall *v5)(__int64, __int64, _QWORD, char *); // rax
  int String; // eax

  if ( !*((_DWORD *)this + 60) )
  {
    v3 = *((_QWORD *)this + 10);
    v4 = (char *)this + 216;
    *((_DWORD *)this + 60) = 1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 216);
    *((_QWORD *)v4 + 1) = -1LL;
    *((_QWORD *)v4 + 2) = -1LL;
    v5 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, char *))(*(_QWORD *)v3 + 24LL);
    if ( (char *)v5 == (char *)CAssocApplicationElement::QueryString )
      String = CAssocApplicationElement::QueryString(v3, 33619975LL, 0LL, v4);
    else
      String = v5(v3, 33619975LL, 0LL, v4);
    *((_DWORD *)this + 61) = String;
  }
  return *((unsigned int *)this + 61);
}
