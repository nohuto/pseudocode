/*
 * XREFs of _CDesktopPositioner::DragCompleted_::_1_::dtor$4 @ 0x18050121C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopPositioner::DragCompleted_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<ApplicationViewOperation>::~ComPtr<ApplicationViewOperation>(
           (__int64 *)(a2 + 72),
           (volatile int *)a2);
}
