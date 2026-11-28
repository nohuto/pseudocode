/*
 * XREFs of ?Release@CPlayExecute@@UEAAKXZ @ 0x180100D90
 * Callers:
 *     ?Release@CDiscImageMountVerb@@WHA@EAAKXZ @ 0x180114380 (-Release@CDiscImageMountVerb@@WHA@EAAKXZ.c)
 *     ?Release@COpenControlPanel@@WBI@EAAKXZ @ 0x1801159B0 (-Release@COpenControlPanel@@WBI@EAAKXZ.c)
 *     ?Release@COpenControlPanel@@WHI@EAAKXZ @ 0x1801159C0 (-Release@COpenControlPanel@@WHI@EAAKXZ.c)
 *     ?Release@COpenControlPanel@@WIA@EAAKXZ @ 0x1801159D0 (-Release@COpenControlPanel@@WIA@EAAKXZ.c)
 *     ?Release@CPlayExecute@@WBA@EAAKXZ @ 0x180117D50 (-Release@CPlayExecute@@WBA@EAAKXZ.c)
 *     ?Release@COpenControlPanel@@WCA@EAAKXZ @ 0x180117D60 (-Release@COpenControlPanel@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CPlayExecute::Release(CPlayExecute *this)
{
  return CExecuteCommandBase::Release(this);
}
