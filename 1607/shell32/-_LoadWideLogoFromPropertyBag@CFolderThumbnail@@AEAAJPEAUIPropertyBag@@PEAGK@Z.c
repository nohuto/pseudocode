/*
 * XREFs of ?_LoadWideLogoFromPropertyBag@CFolderThumbnail@@AEAAJPEAUIPropertyBag@@PEAGK@Z @ 0x180487E24
 * Callers:
 *     ?Load@CFolderThumbnail@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x180486950 (-Load@CFolderThumbnail@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolderThumbnail::_LoadWideLogoFromPropertyBag(
        CFolderThumbnail *this,
        struct IPropertyBag *a2,
        unsigned __int16 *a3)
{
  HRESULT result; // eax

  result = 0;
  *a3 = 0;
  if ( a2 )
    return PSPropertyBag_ReadStr(a2, L"WideLogo", a3, 260);
  return result;
}
