/*
 * XREFs of _SmuggleObjectReference_Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal_CFileSavePickerUIInternal__::_1_::dtor$0 @ 0x180479F99
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSmuggledObject@VCFileOpenPickerUIInternal@@@@QEAA@XZ @ 0x1802719A8 (--1-$CSmuggledObject@VCFileOpenPickerUIInternal@@@@QEAA@XZ.c)
 */

__int64 __fastcall SmuggleObjectReference_Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal_CFileSavePickerUIInternal__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return CSmuggledObject<CFileOpenPickerUIInternal>::~CSmuggledObject<CFileOpenPickerUIInternal>(*(SizeConversionViewInfo ***)(a2 + 64));
  }
  return result;
}
