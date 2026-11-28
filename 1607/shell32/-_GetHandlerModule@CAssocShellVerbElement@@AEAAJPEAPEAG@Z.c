/*
 * XREFs of ?_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1800D3114
 * Callers:
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800D2CD0 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     SHRegGetStringValueMergeWow64 @ 0x18000DE70 (SHRegGetStringValueMergeWow64.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800D2CD0 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?_GetHandlerClsid@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1800D3414 (-_GetHandlerClsid@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CAssocShellVerbElement::_GetHandlerModule(HKEY *this, PCWSTR *a2)
{
  int String; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  void *v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-E0h]
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v12[128]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR v13[264]; // [rsp+140h] [rbp+40h] BYREF

  String = CAssocShellVerbElement::QueryString((__int64)(this + 1), 0x2010007u, 0LL, a2);
  if ( String < 0 )
  {
    pv = 0LL;
    String = CAssocShellVerbElement::_GetHandlerClsid((CAssocShellVerbElement *)this, (unsigned __int16 **)&pv);
    if ( String >= 0 )
    {
      StringCchPrintfW(v12, 0x80uLL, L"CLSID\\%s\\InProcServer32", pv);
      if ( (int)SHRegGetStringValueMergeWow64(this[22], v12, 0LL, v13, 0x104u) < 0 )
      {
        StringCchPrintfW(v12, 0x80uLL, L"CLSID\\%s\\LocalServer32", pv);
        String = SHRegGetStringValueMergeWow64(this[22], v12, 0LL, v13, 0x104u);
        if ( String < 0 )
          goto LABEL_7;
        v7 = -1LL;
        do
          ++v7;
        while ( v13[v7] );
      }
      else
      {
        v7 = -1LL;
        do
          ++v7;
        while ( v13[v7] );
      }
      String = _AllocStringWorker<CTCoAllocPolicy>(v6, v5, v13, v7, v10, (char **)a2);
    }
LABEL_7:
    v8 = pv;
    pv = 0LL;
    CoTaskMemFree(v8);
  }
  return (unsigned int)String;
}
