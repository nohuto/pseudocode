/*
 * XREFs of SHPropertyBag_ReadDWORDDef @ 0x180093B50
 * Callers:
 *     ?_CreateDesktopView@CDesktopBrowser@@IEAAJXZ @ 0x1800CD3CC (-_CreateDesktopView@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_QueryConnectionAndDisplayState@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z @ 0x1802D5A9C (-_QueryConnectionAndDisplayState@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAW4tagOFFLINEFILES_CON.c)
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
