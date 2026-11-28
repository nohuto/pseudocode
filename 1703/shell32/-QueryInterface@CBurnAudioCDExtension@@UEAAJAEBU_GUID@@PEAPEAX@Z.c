/*
 * XREFs of ?QueryInterface@CBurnAudioCDExtension@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801AC5D0
 * Callers:
 *     ?QueryInterface@CBurnAudioCDExtension@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180112830 (-QueryInterface@CBurnAudioCDExtension@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBurnAudioCDExtension@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180112840 (-QueryInterface@CBurnAudioCDExtension@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBurnAudioCDExtension@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180112850 (-QueryInterface@CBurnAudioCDExtension@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBurnAudioCDExtension@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180112860 (-QueryInterface@CBurnAudioCDExtension@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBurnAudioCDExtension::QueryInterface(
        CBurnAudioCDExtension *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_1804FFF10, a2, a3);
}
