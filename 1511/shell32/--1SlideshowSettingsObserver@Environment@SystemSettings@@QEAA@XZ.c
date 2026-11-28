/*
 * XREFs of ??1SlideshowSettingsObserver@Environment@SystemSettings@@QEAA@XZ @ 0x180221D00
 * Callers:
 *     sub_180187327 @ 0x180187327 (sub_180187327.c)
 *     sub_180187496 @ 0x180187496 (sub_180187496.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Environment::SlideshowSettingsObserver::~SlideshowSettingsObserver(
        SystemSettings::Environment::SlideshowSettingsObserver *this)
{
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 1);
}
