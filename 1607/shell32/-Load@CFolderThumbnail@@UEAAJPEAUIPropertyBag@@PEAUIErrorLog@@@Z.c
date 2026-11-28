/*
 * XREFs of ?Load@CFolderThumbnail@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x180486950
 * Callers:
 *     ?InitNew@CFolderThumbnail@@UEAAJXZ @ 0x180486840 (-InitNew@CFolderThumbnail@@UEAAJXZ.c)
 * Callees:
 *     ?_LoadLogoFromPropertyBag@CFolderThumbnail@@AEAAJPEAUIPropertyBag@@PEAGK@Z @ 0x180487DF0 (-_LoadLogoFromPropertyBag@CFolderThumbnail@@AEAAJPEAUIPropertyBag@@PEAGK@Z.c)
 *     ?_LoadWideLogoFromPropertyBag@CFolderThumbnail@@AEAAJPEAUIPropertyBag@@PEAGK@Z @ 0x180487E24 (-_LoadWideLogoFromPropertyBag@CFolderThumbnail@@AEAAJPEAUIPropertyBag@@PEAGK@Z.c)
 */

__int64 __fastcall CFolderThumbnail::Load(
        CFolderThumbnail *this,
        struct IPropertyBag *a2,
        struct IErrorLog *a3,
        unsigned int a4)
{
  CFolderThumbnail *v6; // rcx
  unsigned int v7; // r9d
  __int64 result; // rax

  CFolderThumbnail::_LoadLogoFromPropertyBag(this, a2, (unsigned __int16 *)this + 32, a4);
  CFolderThumbnail::_LoadWideLogoFromPropertyBag(v6, a2, (unsigned __int16 *)this + 292, v7);
  result = 0LL;
  *((_BYTE *)this + 44) = 1;
  return result;
}
