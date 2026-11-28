/*
 * XREFs of ?AddRef@CDefFolderMenu@@UEAAKXZ @ 0x1800D2CB0
 * Callers:
 *     ?AddRef@CDefFolderMenu@@WBI@EAAKXZ @ 0x180114180 (-AddRef@CDefFolderMenu@@WBI@EAAKXZ.c)
 *     ?AddRef@CDefFolderMenu@@WCA@EAAKXZ @ 0x180114190 (-AddRef@CDefFolderMenu@@WCA@EAAKXZ.c)
 *     ?AddRef@CDefFolderMenu@@WCI@EAAKXZ @ 0x1801141A0 (-AddRef@CDefFolderMenu@@WCI@EAAKXZ.c)
 *     ?AddRef@CDefFolderMenu@@WDA@EAAKXZ @ 0x1801141B0 (-AddRef@CDefFolderMenu@@WDA@EAAKXZ.c)
 *     ?AddRef@CDefFolderMenu@@WDI@EAAKXZ @ 0x1801141C0 (-AddRef@CDefFolderMenu@@WDI@EAAKXZ.c)
 *     ?AddRef@CDefFolderMenu@@WEA@EAAKXZ @ 0x1801141D0 (-AddRef@CDefFolderMenu@@WEA@EAAKXZ.c)
 *     ?AddRef@CDefFolderMenu@@WEI@EAAKXZ @ 0x1801141E0 (-AddRef@CDefFolderMenu@@WEI@EAAKXZ.c)
 *     ?AddRef@CDefFolderMenu@@WFA@EAAKXZ @ 0x1801141F0 (-AddRef@CDefFolderMenu@@WFA@EAAKXZ.c)
 *     ?AddRef@CDefFolderMenu@@WFI@EAAKXZ @ 0x180114200 (-AddRef@CDefFolderMenu@@WFI@EAAKXZ.c)
 *     ?AddRef@CDefFolderMenu@@WGA@EAAKXZ @ 0x180114210 (-AddRef@CDefFolderMenu@@WGA@EAAKXZ.c)
 *     ?AddRef@CShellFolderView@@W7EAAKXZ @ 0x18011E3F0 (-AddRef@CShellFolderView@@W7EAAKXZ.c)
 *     ?AddRef@CDefFolderMenu@@WBA@EAAKXZ @ 0x18011E400 (-AddRef@CDefFolderMenu@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefFolderMenu::AddRef(CDefFolderMenu *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 26);
}
