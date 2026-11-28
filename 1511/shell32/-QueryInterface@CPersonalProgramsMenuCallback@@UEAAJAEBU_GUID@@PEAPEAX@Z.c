/*
 * XREFs of ?QueryInterface@CPersonalProgramsMenuCallback@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804ACD80
 * Callers:
 *     ?QueryInterface@CPersonalProgramsMenuCallback@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180182660 (-QueryInterface@CPersonalProgramsMenuCallback@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPersonalProgramsMenuCallback@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180182670 (-QueryInterface@CPersonalProgramsMenuCallback@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPersonalProgramsMenuCallback::QueryInterface(
        CPersonalProgramsMenuCallback *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&off_18069E7E0, a2, a3);
}
