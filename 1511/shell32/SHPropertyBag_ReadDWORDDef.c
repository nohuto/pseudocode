/*
 * XREFs of SHPropertyBag_ReadDWORDDef @ 0x1800DDC90
 * Callers:
 *     ?_CreateDesktopView@CDesktopBrowser@@IEAAJXZ @ 0x180077794 (-_CreateDesktopView@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_QueryConnectionAndDisplayState@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z @ 0x180275E98 (-_QueryConnectionAndDisplayState@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAW4tagOFFLINEFILES_CON.c)
 *     ?Load@CFSFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x180421E00 (-Load@CFSFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SHPropertyBag_ReadDWORDDef(IPropertyBag *a1, const WCHAR *a2, DWORD *a3, DWORD a4)
{
  HRESULT result; // eax

  result = PSPropertyBag_ReadDWORD(a1, a2, a3);
  if ( result < 0 )
    *a3 = a4;
  return result;
}
