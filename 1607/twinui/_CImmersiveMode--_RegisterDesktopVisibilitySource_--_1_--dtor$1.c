/*
 * XREFs of _CImmersiveMode::_RegisterDesktopVisibilitySource_::_1_::dtor$1 @ 0x1801F1F2A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMode::_RegisterDesktopVisibilitySource_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IDesktopVisibilityChangesNotification>::~ComPtr<IDesktopVisibilityChangesNotification>(a2 + 80);
}
