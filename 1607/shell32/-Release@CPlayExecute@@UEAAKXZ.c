/*
 * XREFs of ?Release@CPlayExecute@@UEAAKXZ @ 0x180096210
 * Callers:
 *     ?Release@CPlayExecute@@WBA@EAAKXZ @ 0x1801B6170 (-Release@CPlayExecute@@WBA@EAAKXZ.c)
 *     ?Release@COpenControlPanel@@WCA@EAAKXZ @ 0x1801B6180 (-Release@COpenControlPanel@@WCA@EAAKXZ.c)
 *     ?Release@CDiscImageMountVerb@@WHI@EAAKXZ @ 0x1801B6190 (-Release@CDiscImageMountVerb@@WHI@EAAKXZ.c)
 *     ?Release@COpenControlPanel@@WIA@EAAKXZ @ 0x1801B61A0 (-Release@COpenControlPanel@@WIA@EAAKXZ.c)
 *     ?Release@COpenControlPanel@@WBI@EAAKXZ @ 0x1801B8DD0 (-Release@COpenControlPanel@@WBI@EAAKXZ.c)
 *     ?Release@CDiscImageMountVerb@@WHA@EAAKXZ @ 0x1801B8DE0 (-Release@CDiscImageMountVerb@@WHA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CPlayExecute::Release(CPlayExecute *this)
{
  return CExecuteCommandBase::Release(this);
}
