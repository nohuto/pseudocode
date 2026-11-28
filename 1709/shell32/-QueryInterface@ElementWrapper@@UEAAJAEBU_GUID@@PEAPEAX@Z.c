/*
 * XREFs of ?QueryInterface@ElementWrapper@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180065ED0
 * Callers:
 *     ?CreateWrapperForElement@@YAJPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAX@Z @ 0x180065D64 (-CreateWrapperForElement@@YAJPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_InnerObjectDeepQueryInterface@CDUIViewFrame@@CAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180067154 (-_InnerObjectDeepQueryInterface@CDUIViewFrame@@CAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetInnerObject@CFrameModule@@UEAAJPEAUIUnknown@@@Z @ 0x18006D490 (-SetInnerObject@CFrameModule@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall ElementWrapper::QueryInterface(ElementWrapper *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1804E3910, a2, a3);
}
