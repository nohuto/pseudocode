/*
 * XREFs of ?_GetCommandString@CDefView@@AEAAJ_KPEAGI@Z @ 0x18021A420
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x180162270 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?_OnGetCommandString@CDVBackgrndHMENU@@MEAAJ_KIPEADI@Z @ 0x180447460 (-_OnGetCommandString@CDVBackgrndHMENU@@MEAAJ_KIPEADI@Z.c)
 * Callees:
 *     SHMapCmdIDToVerb @ 0x180011148 (SHMapCmdIDToVerb.c)
 */

__int64 __fastcall CDefView::_GetCommandString(CDefView *this, const CHAR *a2, unsigned __int16 *a3, unsigned int a4)
{
  if ( a3 )
    *a3 = 0;
  if ( (unsigned int)((_DWORD)a2 - 28672) > 0xFFF )
    return 2147500037LL;
  else
    return SHMapCmdIDToVerb(a2, 4, (const struct ICIVERBTOIDMAP *)&c_DefViewIDMAP, a3, a4);
}
