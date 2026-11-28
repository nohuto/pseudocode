/*
 * XREFs of ?GetBackgroundColor@CPickerController@@UEAAJPEAK@Z @ 0x18039F3A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerController::GetBackgroundColor(CPickerController *this, unsigned int *backgroundColor)
{
  return ((__int64 (__fastcall *)(CCoSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY> > *, unsigned int *))this[-1]._sarrayCachedViews._parray[8].spsi.ptr_)(
           &this[-1]._sarrayCachedViews,
           backgroundColor);
}
