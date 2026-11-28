/*
 * XREFs of _WindowSizeConverter::ConvertForView_::_1_::dtor$0 @ 0x180413B3E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall WindowSizeConverter::ConvertForView_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<SizeConversionViewInfo> *a2)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CDelayedTask>::~ComPtr<Windows::Internal::ComTaskPool::CDelayedTask>(a2 + 10);
}
