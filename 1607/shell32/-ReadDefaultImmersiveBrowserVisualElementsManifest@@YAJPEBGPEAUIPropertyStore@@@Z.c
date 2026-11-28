/*
 * XREFs of ?ReadDefaultImmersiveBrowserVisualElementsManifest@@YAJPEBGPEAUIPropertyStore@@@Z @ 0x18056D77C
 * Callers:
 *     ?_GetVisualElementProperties@CAppResolverLinkParse@@CAJPEBG0PEAPEAUIPropertyStore@@@Z @ 0x180184990 (-_GetVisualElementProperties@CAppResolverLinkParse@@CAJPEBG0PEAPEAUIPropertyStore@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?Parse@DIBVEManifestParser@@QEAAJPEBGPEAUIPropertyStore@@@Z @ 0x18056D3B4 (-Parse@DIBVEManifestParser@@QEAAJPEBGPEAUIPropertyStore@@@Z.c)
 */

__int64 __fastcall ReadDefaultImmersiveBrowserVisualElementsManifest(
        const unsigned __int16 *a1,
        struct IPropertyStore *a2)
{
  unsigned int v2; // ebx
  BSTR bstrString; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+28h] [rbp-20h]

  bstrString = 0LL;
  v5 = 1;
  v2 = DIBVEManifestParser::Parse((DIBVEManifestParser *)&bstrString, a1, a2);
  SysFreeString(bstrString);
  return v2;
}
