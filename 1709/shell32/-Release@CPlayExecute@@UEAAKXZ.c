/*
 * XREFs of ?Release@CPlayExecute@@UEAAKXZ @ 0x1800EA810
 * Callers:
 *     ?Release@CPlayExecute@@WBA@EAAKXZ @ 0x180116090 (-Release@CPlayExecute@@WBA@EAAKXZ.c)
 *     ?Release@CDiscImageMountVerb@@WHA@EAAKXZ @ 0x1801160A0 (-Release@CDiscImageMountVerb@@WHA@EAAKXZ.c)
 *     ?Release@COpenControlPanel@@WHI@EAAKXZ @ 0x1801160B0 (-Release@COpenControlPanel@@WHI@EAAKXZ.c)
 *     ?Release@COpenControlPanel@@WIA@EAAKXZ @ 0x1801160C0 (-Release@COpenControlPanel@@WIA@EAAKXZ.c)
 *     ?Release@COpenControlPanel@@WBI@EAAKXZ @ 0x1801185D0 (-Release@COpenControlPanel@@WBI@EAAKXZ.c)
 *     ?Release@COpenControlPanel@@WCA@EAAKXZ @ 0x1801185E0 (-Release@COpenControlPanel@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CPlayExecute::Release(CPlayExecute *this)
{
  return CExecuteCommandBase::Release(this);
}
