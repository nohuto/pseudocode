/*
 * XREFs of ?AddRef@CFSFolder@@UEAAKXZ @ 0x180173D30
 * Callers:
 *     ?AddRef@CFSFolder@@WBAA@EAAKXZ @ 0x1801B9B70 (-AddRef@CFSFolder@@WBAA@EAAKXZ.c)
 *     ?AddRef@CFSFolder@@WBAI@EAAKXZ @ 0x1801B9B80 (-AddRef@CFSFolder@@WBAI@EAAKXZ.c)
 *     ?AddRef@CFSFolder@@WBBA@EAAKXZ @ 0x1801B9B90 (-AddRef@CFSFolder@@WBBA@EAAKXZ.c)
 *     ?AddRef@CFSFolder@@WBBI@EAAKXZ @ 0x1801B9BA0 (-AddRef@CFSFolder@@WBBI@EAAKXZ.c)
 *     ?AddRef@CFSFolder@@WBCA@EAAKXZ @ 0x1801B9BB0 (-AddRef@CFSFolder@@WBCA@EAAKXZ.c)
 *     ?AddRef@CFSFolder@@WBCI@EAAKXZ @ 0x1801B9BC0 (-AddRef@CFSFolder@@WBCI@EAAKXZ.c)
 *     ?AddRef@CFSFolder@@WBDA@EAAKXZ @ 0x1801B9BD0 (-AddRef@CFSFolder@@WBDA@EAAKXZ.c)
 *     ?AddRef@CFSFolder@@WBDI@EAAKXZ @ 0x1801B9BE0 (-AddRef@CFSFolder@@WBDI@EAAKXZ.c)
 *     ?AddRef@CFSFolder@@WBEA@EAAKXZ @ 0x1801B9BF0 (-AddRef@CFSFolder@@WBEA@EAAKXZ.c)
 *     ?AddRef@CFSFolder@@WCA@EAAKXZ @ 0x1801B9C00 (-AddRef@CFSFolder@@WCA@EAAKXZ.c)
 *     ?AddRef@CFSFolder@@WDA@EAAKXZ @ 0x1801B9C10 (-AddRef@CFSFolder@@WDA@EAAKXZ.c)
 *     ?AddRef@CFSFolder@@WDI@EAAKXZ @ 0x1801B9C20 (-AddRef@CFSFolder@@WDI@EAAKXZ.c)
 *     ?AddRef@CFSFolder@@WEA@EAAKXZ @ 0x1801B9C30 (-AddRef@CFSFolder@@WEA@EAAKXZ.c)
 *     ?AddRef@CFSFolder@@WEI@EAAKXZ @ 0x1801B9C40 (-AddRef@CFSFolder@@WEI@EAAKXZ.c)
 *     ?AddRef@CFSFolder@@WFA@EAAKXZ @ 0x1801B9C50 (-AddRef@CFSFolder@@WFA@EAAKXZ.c)
 *     ?AddRef@CFSFolder@@WFI@EAAKXZ @ 0x1801B9C60 (-AddRef@CFSFolder@@WFI@EAAKXZ.c)
 *     ?AddRef@CFSFolder@@WGA@EAAKXZ @ 0x1801B9C70 (-AddRef@CFSFolder@@WGA@EAAKXZ.c)
 *     ?AddRef@CFSFolder@@WGI@EAAKXZ @ 0x1801B9C80 (-AddRef@CFSFolder@@WGI@EAAKXZ.c)
 *     ?AddRef@CFSFolder@@WHA@EAAKXZ @ 0x1801B9C90 (-AddRef@CFSFolder@@WHA@EAAKXZ.c)
 *     ?AddRef@CFSFolder@@WHI@EAAKXZ @ 0x1801B9CA0 (-AddRef@CFSFolder@@WHI@EAAKXZ.c)
 *     ?AddRef@CFSFolder@@WIA@EAAKXZ @ 0x1801B9CB0 (-AddRef@CFSFolder@@WIA@EAAKXZ.c)
 *     ?AddRef@CFSFolder@@WII@EAAKXZ @ 0x1801B9CC0 (-AddRef@CFSFolder@@WII@EAAKXZ.c)
 *     ?AddRef@CFSFolder@@WJA@EAAKXZ @ 0x1801B9CD0 (-AddRef@CFSFolder@@WJA@EAAKXZ.c)
 *     ?AddRef@CFSFolder@@WJI@EAAKXZ @ 0x1801B9CE0 (-AddRef@CFSFolder@@WJI@EAAKXZ.c)
 *     ?AddRef@CFSFolder@@WKA@EAAKXZ @ 0x1801B9CF0 (-AddRef@CFSFolder@@WKA@EAAKXZ.c)
 *     ?AddRef@CFSFolder@@WKI@EAAKXZ @ 0x1801B9D00 (-AddRef@CFSFolder@@WKI@EAAKXZ.c)
 *     ?AddRef@CFSFolder@@WLA@EAAKXZ @ 0x1801B9D10 (-AddRef@CFSFolder@@WLA@EAAKXZ.c)
 *     ?AddRef@CFSFolder@@WLI@EAAKXZ @ 0x1801B9D20 (-AddRef@CFSFolder@@WLI@EAAKXZ.c)
 *     ?AddRef@CFSFolder@@WMA@EAAKXZ @ 0x1801B9D30 (-AddRef@CFSFolder@@WMA@EAAKXZ.c)
 *     ?AddRef@CFSFolder@@WMI@EAAKXZ @ 0x1801B9D40 (-AddRef@CFSFolder@@WMI@EAAKXZ.c)
 *     ?AddRef@CFSFolder@@WNA@EAAKXZ @ 0x1801B9D50 (-AddRef@CFSFolder@@WNA@EAAKXZ.c)
 *     ?AddRef@CFSFolder@@WNI@EAAKXZ @ 0x1801B9D60 (-AddRef@CFSFolder@@WNI@EAAKXZ.c)
 *     ?AddRef@CFSFolder@@WOA@EAAKXZ @ 0x1801B9D70 (-AddRef@CFSFolder@@WOA@EAAKXZ.c)
 *     ?AddRef@CFSFolder@@WOI@EAAKXZ @ 0x1801B9D80 (-AddRef@CFSFolder@@WOI@EAAKXZ.c)
 *     ?AddRef@CFSFolder@@WPA@EAAKXZ @ 0x1801B9D90 (-AddRef@CFSFolder@@WPA@EAAKXZ.c)
 *     ?AddRef@CFSFolder@@WPI@EAAKXZ @ 0x1801B9DA0 (-AddRef@CFSFolder@@WPI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSFolder::AddRef(CFSFolder *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 8LL))(*((_QWORD *)this + 3));
}
