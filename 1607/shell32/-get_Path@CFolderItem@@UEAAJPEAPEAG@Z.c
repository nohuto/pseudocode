/*
 * XREFs of ?get_Path@CFolderItem@@UEAAJPEAPEAG@Z @ 0x180505EF0
 * Callers:
 *     ?put_ModifyDate@CFolderItem@@UEAAJN@Z @ 0x1805060C0 (-put_ModifyDate@CFolderItem@@UEAAJN@Z.c)
 * Callees:
 *     ?_ItemName@CFolderItem@@AEAAJIPEAPEAG@Z @ 0x1805058C8 (-_ItemName@CFolderItem@@AEAAJIPEAPEAG@Z.c)
 *     ?_SecurityCheck@CFolderItem@@AEAAJXZ @ 0x180505A68 (-_SecurityCheck@CFolderItem@@AEAAJXZ.c)
 */

HRESULT __fastcall CFolderItem::get_Path(CFolderItem *this, unsigned __int16 **a2)
{
  HRESULT result; // eax
  unsigned __int16 **v3; // rdx
  LPCITEMIDLIST *v4; // r9

  if ( !a2 )
    return -2147024809;
  *a2 = 0LL;
  if ( !*((_DWORD *)this + 26) )
    return -2147418113;
  result = CFolderItem::_SecurityCheck(this);
  if ( result >= 0 )
    return CFolderItem::_ItemName(v4, 0x8000u, v3);
  return result;
}
