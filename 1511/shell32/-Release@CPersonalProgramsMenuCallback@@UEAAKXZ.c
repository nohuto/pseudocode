/*
 * XREFs of ?Release@CPersonalProgramsMenuCallback@@UEAAKXZ @ 0x1804ACDC0
 * Callers:
 *     ?Release@CPersonalProgramsMenuCallback@@WFA@EAAKXZ @ 0x180182680 (-Release@CPersonalProgramsMenuCallback@@WFA@EAAKXZ.c)
 *     ?Release@CPersonalProgramsMenuCallback@@WFI@EAAKXZ @ 0x180182690 (-Release@CPersonalProgramsMenuCallback@@WFI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CPersonalProgramsMenuCallback::Release(CPersonalProgramsMenuCallback *this)
{
  return CStartMenuCallbackBase::Release(this);
}
