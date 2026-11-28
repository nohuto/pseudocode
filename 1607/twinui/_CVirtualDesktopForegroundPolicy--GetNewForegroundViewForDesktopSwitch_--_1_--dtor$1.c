/*
 * XREFs of _CVirtualDesktopForegroundPolicy::GetNewForegroundViewForDesktopSwitch_::_1_::dtor$1 @ 0x1801F4409
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CVirtualDesktopForegroundPolicy::GetNewForegroundViewForDesktopSwitch_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  return ObjectArrayAdapter<IApplicationViewChangeListener>::~ObjectArrayAdapter<IApplicationViewChangeListener>(a2 + 48);
}
