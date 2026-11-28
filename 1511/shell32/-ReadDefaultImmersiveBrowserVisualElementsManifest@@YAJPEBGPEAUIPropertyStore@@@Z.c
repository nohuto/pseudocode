/*
 * XREFs of ?ReadDefaultImmersiveBrowserVisualElementsManifest@@YAJPEBGPEAUIPropertyStore@@@Z @ 0x1805A2E44
 * Callers:
 *     ?_GetVisualElementProperties@CAppResolverLinkParse@@CAJPEBG0PEAPEAUIPropertyStore@@@Z @ 0x18015A130 (-_GetVisualElementProperties@CAppResolverLinkParse@@CAJPEBG0PEAPEAUIPropertyStore@@@Z.c)
 *     ?_ImportTileDataFromBrowser@CAppResolverLinkParse@@AEAAJPEAPEAG@Z @ 0x18059C07C (-_ImportTileDataFromBrowser@CAppResolverLinkParse@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Parse@DIBVEManifestParser@@QEAAJPEBGPEAUIPropertyStore@@@Z @ 0x1805A2AA0 (-Parse@DIBVEManifestParser@@QEAAJPEBGPEAUIPropertyStore@@@Z.c)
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
