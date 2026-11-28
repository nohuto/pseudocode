/*
 * XREFs of ?AddRef@CAssocSyncRootShellElement@@UEAAKXZ @ 0x180182630
 * Callers:
 *     ?AddRef@CAssocSyncRootShellElement@@W7EAAKXZ @ 0x180175D80 (-AddRef@CAssocSyncRootShellElement@@W7EAAKXZ.c)
 *     ?AddRef@CAssocShellElement@@WCA@EAAKXZ @ 0x180175D90 (-AddRef@CAssocShellElement@@WCA@EAAKXZ.c)
 *     ?AddRef@CAssocSyncRootShellElement@@WLI@EAAKXZ @ 0x180175DA0 (-AddRef@CAssocSyncRootShellElement@@WLI@EAAKXZ.c)
 *     ?AddRef@CPersonalProgramsMenuCallback@@WFA@EAAKXZ @ 0x180182640 (-AddRef@CPersonalProgramsMenuCallback@@WFA@EAAKXZ.c)
 *     ?AddRef@CPersonalProgramsMenuCallback@@WFI@EAAKXZ @ 0x180182650 (-AddRef@CPersonalProgramsMenuCallback@@WFI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocSyncRootShellElement::AddRef(CAssocSyncRootShellElement *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 4) + 1);
  *((_DWORD *)this + 4) = result;
  return result;
}
