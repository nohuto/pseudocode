/*
 * XREFs of ?_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1800095FC
 * Callers:
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800705E0 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?_GetHandlerClsid@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x180009354 (-_GetHandlerClsid@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     SHRegGetStringValueMergeWow64 @ 0x180009C08 (SHRegGetStringValueMergeWow64.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180048980 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800705E0 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall CAssocShellVerbElement::_GetHandlerModule(CAssocShellVerbElement *this, unsigned __int16 **a2)
{
  int String; // ebx
  int v5; // edx
  int v6; // ecx
  __int64 v7; // r9
  void *v8; // rcx
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v11[128]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v12[264]; // [rsp+140h] [rbp+40h] BYREF

  String = CAssocShellVerbElement::QueryString((char *)this + 8, 33619975LL, 0LL, a2);
  if ( String < 0 )
  {
    pv = 0LL;
    String = CAssocShellVerbElement::_GetHandlerClsid(this, (unsigned __int16 **)&pv);
    if ( String >= 0 )
    {
      StringCchPrintfW(v11, 0x80uLL, L"CLSID\\%s\\InProcServer32", pv);
      if ( (int)SHRegGetStringValueMergeWow64(*((_QWORD *)this + 22), v11, 0LL, v12) < 0 )
      {
        StringCchPrintfW(v11, 0x80uLL, L"CLSID\\%s\\LocalServer32", pv);
        String = SHRegGetStringValueMergeWow64(*((_QWORD *)this + 22), v11, 0LL, v12);
        if ( String < 0 )
          goto LABEL_7;
        v7 = -1LL;
        do
          ++v7;
        while ( v12[v7] );
      }
      else
      {
        v7 = -1LL;
        do
          ++v7;
        while ( v12[v7] );
      }
      String = _AllocStringWorker<CTCoAllocPolicy>(v6, v5, (unsigned int)v12, v7, 260, (__int64)a2);
    }
LABEL_7:
    v8 = pv;
    pv = 0LL;
    CoTaskMemFree(v8);
  }
  return (unsigned int)String;
}
