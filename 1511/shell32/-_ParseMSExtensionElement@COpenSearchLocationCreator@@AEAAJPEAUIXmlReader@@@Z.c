/*
 * XREFs of ?_ParseMSExtensionElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z @ 0x1804D364C
 * Callers:
 *     ?_CreateLocationFromStream@COpenSearchLocationCreator@@AEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1804D2E2C (-_CreateLocationFromStream@COpenSearchLocationCreator@@AEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetElementText@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@PEAPEAG@Z @ 0x1804D3380 (-_GetElementText@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@PEAPEAG@Z.c)
 *     ?_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z @ 0x1804D37E0 (-_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z.c)
 */

__int64 __fastcall COpenSearchLocationCreator::_ParseMSExtensionElement(
        COpenSearchLocationCreator *this,
        struct IXmlReader *a2)
{
  int v4; // ebx
  COpenSearchLocationCreator *v5; // rcx
  __int64 v6; // rdi
  int v7; // eax
  COpenSearchLocationCreator *v8; // rcx
  wchar_t *v9; // rcx
  _QWORD v11[3]; // [rsp+20h] [rbp-40h] BYREF
  LPCWSTR pszStr1; // [rsp+38h] [rbp-28h] BYREF
  wchar_t *String; // [rsp+40h] [rbp-20h] BYREF
  VARIANT_BOOL pboolOut; // [rsp+48h] [rbp-18h] BYREF

  v4 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWSTR *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &pszStr1, 0LL);
  if ( v4 >= 0 )
  {
    if ( !StrCmpCW(pszStr1, L"MaximumResultCount") )
    {
      String = 0LL;
      if ( (int)COpenSearchLocationCreator::_GetElementText(v5, a2, &String) < 0 )
      {
LABEL_11:
        v9 = String;
        String = 0LL;
        CoTaskMemFree(v9);
        return (unsigned int)v4;
      }
      v6 = *((_QWORD *)this + 4);
      v11[2] = 0LL;
      v11[0] = 19LL;
      v11[1] = (unsigned int)_wtoi(String);
      v7 = (*(__int64 (__fastcall **)(__int64, const WCHAR *, _QWORD *))(*(_QWORD *)v6 + 32LL))(
             v6,
             L"MaximumResultCount",
             v11);
LABEL_10:
      v4 = v7;
      goto LABEL_11;
    }
    if ( !StrCmpCW(pszStr1, L"SupportsAdvancedQuerySyntax") )
    {
      String = 0LL;
      if ( (int)COpenSearchLocationCreator::_GetElementText(v8, a2, &String) < 0
        || VarBoolFromStr(String, 0x7Fu, 0, &pboolOut) < 0
        || !pboolOut )
      {
        goto LABEL_11;
      }
      v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 3) + 136LL))(
             *((_QWORD *)this + 3),
             1LL,
             1LL);
      goto LABEL_10;
    }
    if ( !StrCmpCW(pszStr1, L"ResultsProcessing") )
      return (unsigned int)COpenSearchLocationCreator::_ParseMSExtensionResultsProcessingElement(this, a2);
  }
  return (unsigned int)v4;
}
