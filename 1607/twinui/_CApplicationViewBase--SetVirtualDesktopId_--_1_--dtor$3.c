/*
 * XREFs of _CApplicationViewBase::SetVirtualDesktopId_::_1_::dtor$3 @ 0x1801F02F2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CApplicationViewBase::SetVirtualDesktopId_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  return CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>((HKEY *)(a2 + 80));
}
