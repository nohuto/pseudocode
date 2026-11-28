/*
 * XREFs of ?TouchSwipeEnd@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x18034C950
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall CEdgeUiManager::TouchSwipeEnd(CEdgeUiManager *this, struct IEdgeUiInput *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 35);
  return 0LL;
}
