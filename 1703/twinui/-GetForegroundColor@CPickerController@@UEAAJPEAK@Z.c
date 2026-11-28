/*
 * XREFs of ?GetForegroundColor@CPickerController@@UEAAJPEAK@Z @ 0x18039FB30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerController::GetForegroundColor(CPickerController *this, unsigned int *foregroundColor)
{
  return (*(__int64 (__fastcall **)(CCoSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY> > *, unsigned int *))&this[-1]._sarrayCachedViews._parray[7].fIsCallingApp)(
           &this[-1]._sarrayCachedViews,
           foregroundColor);
}
