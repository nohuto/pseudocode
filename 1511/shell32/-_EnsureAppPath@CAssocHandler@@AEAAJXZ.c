/*
 * XREFs of ?_EnsureAppPath@CAssocHandler@@AEAAJXZ @ 0x180039224
 * Callers:
 *     ?_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z @ 0x180038538 (-_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z.c)
 *     ?IsRestricted@CAssocHandler@@QEAAHXZ @ 0x1800392E4 (-IsRestricted@CAssocHandler@@QEAAHXZ.c)
 *     ?GetName@CAssocHandler@@UEAAJPEAPEAG@Z @ 0x18028AB60 (-GetName@CAssocHandler@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?QueryString@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180033770 (-QueryString@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x18007FC70 (-QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall CAssocHandler::_EnsureAppPath(CAssocHandler *this)
{
  __int64 v3; // r14
  char *v4; // rdi
  __int64 (__fastcall *v5)(__int64, __int64, __int64, LPWSTR *); // rsi
  int String; // eax

  if ( !*((_DWORD *)this + 60) )
  {
    v3 = *((_QWORD *)this + 10);
    v4 = (char *)this + 216;
    *((_DWORD *)this + 60) = 1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 216);
    *((_QWORD *)v4 + 1) = -1LL;
    *((_QWORD *)v4 + 2) = -1LL;
    v5 = *(__int64 (__fastcall **)(__int64, __int64, __int64, LPWSTR *))(*(_QWORD *)v3 + 24LL);
    if ( v5 == CAssocApplicationElement::QueryString )
    {
      String = CAssocApplicationElement::QueryString(v3, 33619975LL, 0LL, (LPWSTR *)v4);
    }
    else if ( (char *)v5 == (char *)CAssocProgidElement::QueryString )
    {
      String = CAssocProgidElement::QueryString(v3, 33619975LL, 0LL, v4);
    }
    else
    {
      String = v5(v3, 33619975LL, 0LL, (LPWSTR *)v4);
    }
    *((_DWORD *)this + 61) = String;
  }
  return *((unsigned int *)this + 61);
}
