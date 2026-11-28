/*
 * XREFs of ?_GetElementText@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@PEAPEAG@Z @ 0x1804D3380
 * Callers:
 *     ?_ParseMSExtensionElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z @ 0x1804D364C (-_ParseMSExtensionElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z.c)
 *     ?_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z @ 0x1804D37E0 (-_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z.c)
 *     ?_ParseOpenSearchElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z @ 0x1804D3B0C (-_ParseOpenSearchElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall COpenSearchLocationCreator::_GetElementText(
        COpenSearchLocationCreator *this,
        struct IXmlReader *a2,
        unsigned __int16 **a3)
{
  unsigned int v5; // edi
  int v6; // esi
  LPCWSTR psz; // [rsp+20h] [rbp-38h] BYREF
  int v9; // [rsp+28h] [rbp-30h] BYREF

  *a3 = 0LL;
  v5 = -2147023728;
  while ( 1 )
  {
    v6 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v9);
    if ( v6 )
      break;
    if ( v9 == 3 )
    {
      v5 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWSTR *, _QWORD))a2->lpVtbl->GetValue)(a2, &psz, 0LL);
      if ( (v5 & 0x80000000) != 0 )
        return v5;
      v5 = SHStrDupW(psz, a3);
      break;
    }
    if ( v9 == 15 )
      return v5;
  }
  if ( v6 < 0 )
    return (unsigned int)v6;
  return v5;
}
