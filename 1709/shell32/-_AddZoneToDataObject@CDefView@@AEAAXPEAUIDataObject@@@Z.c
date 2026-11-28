/*
 * XREFs of ?_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z @ 0x1801CC918
 * Callers:
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1801C5970 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x1801BFE24 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     ?GetUntrustedDragDropClipboardFormat@@YAGXZ @ 0x1801C2CC8 (-GetUntrustedDragDropClipboardFormat@@YAGXZ.c)
 *     ?_ZoneCheck@CDefView@@AEAAJKK@Z @ 0x1801D6D98 (-_ZoneCheck@CDefView@@AEAAJKK@Z.c)
 */

void __fastcall CDefView::_AddZoneToDataObject(CDefView *this, struct IDataObject *a2)
{
  CLIPFORMAT UntrustedDragDropClipboardFormat; // ax
  int Src; // [rsp+20h] [rbp-18h] BYREF

  if ( CDefView::_ZoneCheck(this, 0x203u, 0x180Du) )
  {
    Src = 6157;
    UntrustedDragDropClipboardFormat = GetUntrustedDragDropClipboardFormat();
    DataObj_SetBlob(a2, UntrustedDragDropClipboardFormat, &Src, 4uLL);
  }
}
