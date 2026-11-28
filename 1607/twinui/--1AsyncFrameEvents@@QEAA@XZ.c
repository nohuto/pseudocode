/*
 * XREFs of ??1AsyncFrameEvents@@QEAA@XZ @ 0x1801402F4
 * Callers:
 *     ??1CMultitaskingViewFrame@@UEAA@XZ @ 0x18013D7B8 (--1CMultitaskingViewFrame@@UEAA@XZ.c)
 *     ?SetFrameInteractionHandler@CMultitaskingViewFrame@@UEAAJPEAUIFrameInteractionEvents@@@Z @ 0x18013E010 (-SetFrameInteractionHandler@CMultitaskingViewFrame@@UEAAJPEAUIFrameInteractionEvents@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ @ 0x18013D194 (-InternalRelease@-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall AsyncFrameEvents::~AsyncFrameEvents(AsyncFrameEvents *this)
{
  Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::InternalRelease((__int64 *)this + 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this);
}
