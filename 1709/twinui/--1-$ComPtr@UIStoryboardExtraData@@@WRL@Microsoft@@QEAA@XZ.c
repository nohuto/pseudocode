/*
 * XREFs of ??1?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@QEAA@XZ @ 0x180160B9C
 * Callers:
 *     _DCompThumbnailHelpers::CAnimationCallbackHandler__lambda_06ac9bc0098fdd3d203260c35bf5e579___lambda_97f5dcf4a2c06153ca0bec45e32a16f2___::OnStoryboardStatusChanged_::_1_::dtor$1 @ 0x18044F6CD (_DCompThumbnailHelpers--CAnimationCallbackHandler__lambda_06ac9bc0098fdd3d203260c35_ea_18044F6CD.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<IStoryboardExtraData>::~ComPtr<IStoryboardExtraData>(
        Microsoft::WRL::ComPtr<IStoryboardExtraData> *this)
{
  Microsoft::WRL::ComPtr<IStoryboardExtraData>::InternalRelease(this);
}
