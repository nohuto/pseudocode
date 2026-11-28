/*
 * XREFs of ?_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x180034F80
 * Callers:
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180034980 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?_GetHandlerClsid@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x18003466C (-_GetHandlerClsid@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180034980 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     SHRegGetStringValueMergeWow64 @ 0x1800356EC (SHRegGetStringValueMergeWow64.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CAssocShellVerbElement::_GetHandlerModule(CAssocShellVerbElement *this, PCWSTR *ppwsz)
{
  int String; // ebx
  void *v5; // rcx
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v8[128]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR psz[264]; // [rsp+140h] [rbp+40h] BYREF

  String = CAssocShellVerbElement::QueryString((__int64)this + 8, 0x2010007u, 0LL, ppwsz);
  if ( String < 0 )
  {
    pv = 0LL;
    String = CAssocShellVerbElement::_GetHandlerClsid(this, (unsigned __int16 **)&pv);
    if ( String >= 0 )
    {
      StringCchPrintfW(v8, 0x80uLL, L"CLSID\\%s\\InProcServer32", pv);
      if ( (int)SHRegGetStringValueMergeWow64(*((_QWORD *)this + 22), (unsigned int)v8, 0, (unsigned int)psz, 260) >= 0
        || (StringCchPrintfW(v8, 0x80uLL, L"CLSID\\%s\\LocalServer32", pv),
            String = SHRegGetStringValueMergeWow64(*((_QWORD *)this + 22), (unsigned int)v8, 0, (unsigned int)psz, 260),
            String >= 0) )
      {
        String = SHStrDupW(psz, (LPWSTR *)ppwsz);
      }
    }
    v5 = pv;
    pv = 0LL;
    CoTaskMemFree(v5);
  }
  return (unsigned int)String;
}
