/*
 * XREFs of ?AddRef@CDefFolderMenu@@UEAAKXZ @ 0x1800D4F60
 * Callers:
 *     ?AddRef@CDefFolderMenu@@WBA@EAAKXZ @ 0x180113AB0 (-AddRef@CDefFolderMenu@@WBA@EAAKXZ.c)
 *     ?AddRef@CDefFolderMenu@@WCA@EAAKXZ @ 0x180113AC0 (-AddRef@CDefFolderMenu@@WCA@EAAKXZ.c)
 *     ?AddRef@CDefFolderMenu@@WDA@EAAKXZ @ 0x180113AD0 (-AddRef@CDefFolderMenu@@WDA@EAAKXZ.c)
 *     ?AddRef@CDefFolderMenu@@WEA@EAAKXZ @ 0x180113AE0 (-AddRef@CDefFolderMenu@@WEA@EAAKXZ.c)
 *     ?AddRef@CDefFolderMenu@@WEI@EAAKXZ @ 0x180113AF0 (-AddRef@CDefFolderMenu@@WEI@EAAKXZ.c)
 *     ?AddRef@CDefFolderMenu@@WFA@EAAKXZ @ 0x180113B00 (-AddRef@CDefFolderMenu@@WFA@EAAKXZ.c)
 *     ?AddRef@CDefFolderMenu@@WFI@EAAKXZ @ 0x180113B10 (-AddRef@CDefFolderMenu@@WFI@EAAKXZ.c)
 *     ?AddRef@CDefFolderMenu@@WGA@EAAKXZ @ 0x180113B20 (-AddRef@CDefFolderMenu@@WGA@EAAKXZ.c)
 *     ?AddRef@CShellFolderView@@W7EAAKXZ @ 0x18011DC50 (-AddRef@CShellFolderView@@W7EAAKXZ.c)
 *     ?AddRef@CDefFolderMenu@@WBI@EAAKXZ @ 0x18011DC60 (-AddRef@CDefFolderMenu@@WBI@EAAKXZ.c)
 *     ?AddRef@CDefFolderMenu@@WCI@EAAKXZ @ 0x18011DC70 (-AddRef@CDefFolderMenu@@WCI@EAAKXZ.c)
 *     ?AddRef@CDefFolderMenu@@WDI@EAAKXZ @ 0x18011DC80 (-AddRef@CDefFolderMenu@@WDI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefFolderMenu::AddRef(CDefFolderMenu *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 26);
}
