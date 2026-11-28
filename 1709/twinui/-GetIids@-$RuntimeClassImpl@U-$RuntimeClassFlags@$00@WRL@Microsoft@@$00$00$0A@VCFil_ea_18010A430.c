/*
 * XREFs of ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicker@@UICachedFileUpdateManager@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@WBEI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18010A430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CFilePicker,Windows::Storage::Pickers::ICachedFileUpdateManager>::GetIids(
        __int64 a1,
        unsigned int *a2,
        _GUID **a3)
{
  return CCachedFileUpdateManager::GetIids((CCachedFileUpdateManager *)(a1 - 328), a2, a3);
}
