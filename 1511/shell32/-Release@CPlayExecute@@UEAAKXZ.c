/*
 * XREFs of ?Release@CPlayExecute@@UEAAKXZ @ 0x180121740
 * Callers:
 *     ?Release@COpenControlPanel@@WBI@EAAKXZ @ 0x1801786E0 (-Release@COpenControlPanel@@WBI@EAAKXZ.c)
 *     ?Release@COpenControlPanel@@WCA@EAAKXZ @ 0x1801786F0 (-Release@COpenControlPanel@@WCA@EAAKXZ.c)
 *     ?Release@COpenControlPanel@@WHI@EAAKXZ @ 0x180178700 (-Release@COpenControlPanel@@WHI@EAAKXZ.c)
 *     ?Release@COpenControlPanel@@WIA@EAAKXZ @ 0x180178710 (-Release@COpenControlPanel@@WIA@EAAKXZ.c)
 *     ?Release@CPlayExecute@@WBA@EAAKXZ @ 0x180179AF0 (-Release@CPlayExecute@@WBA@EAAKXZ.c)
 *     ?Release@CDiscImageMountVerb@@WHA@EAAKXZ @ 0x180179B00 (-Release@CDiscImageMountVerb@@WHA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CPlayExecute::Release(CPlayExecute *this)
{
  return CExecuteCommandBase::Release(this);
}
