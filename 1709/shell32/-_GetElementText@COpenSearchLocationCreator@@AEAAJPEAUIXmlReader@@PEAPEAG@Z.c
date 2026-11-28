/*
 * XREFs of ?_GetElementText@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@PEAPEAG@Z @ 0x18045DEF8
 * Callers:
 *     ?_ParseMSExtensionElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z @ 0x18045E170 (-_ParseMSExtensionElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z.c)
 *     ?_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z @ 0x18045E2EC (-_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z.c)
 *     ?_ParseOpenSearchElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z @ 0x18045E61C (-_ParseOpenSearchElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall COpenSearchLocationCreator::_GetElementText(
        COpenSearchLocationCreator *this,
        struct IXmlReader *a2,
        unsigned __int16 **a3)
{
  unsigned int v5; // ebx
  int v6; // edi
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
