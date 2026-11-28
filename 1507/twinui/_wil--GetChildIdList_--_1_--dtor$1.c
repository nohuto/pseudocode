/*
 * XREFs of _wil::GetChildIdList_::_1_::dtor$1 @ 0x1801E4573
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall wil::GetChildIdList_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((void *)(a2 + 128));
}
