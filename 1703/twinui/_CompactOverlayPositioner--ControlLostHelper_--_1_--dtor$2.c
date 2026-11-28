/*
 * XREFs of _CompactOverlayPositioner::ControlLostHelper_::_1_::dtor$2 @ 0x1802038EE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CompactOverlayPositioner::ControlLostHelper_::_1_::dtor_2(
        __int64 a1,
        std::pair<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame> > *a2)
{
  ObjectArrayAdapter<IRudeWindowManagerEvents>::Iterator::~Iterator(a2 + 5);
}
