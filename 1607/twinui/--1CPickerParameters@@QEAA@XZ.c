/*
 * XREFs of ??1CPickerParameters@@QEAA@XZ @ 0x18048CA94
 * Callers:
 *     _CFilePicker::CFilePicker_::_1_::dtor$1 @ 0x18048C29A (_CFilePicker--CFilePicker_--_1_--dtor$1.c)
 *     _CFilePicker::_CFilePicker_::_1_::dtor$1 @ 0x18048CA42 (_CFilePicker--_CFilePicker_--_1_--dtor$1.c)
 *     __lambda_4409765e03769e21b498f9ed2fa703cf_::operator()_::_1_::dtor$0 @ 0x18048CDAD (__lambda_4409765e03769e21b498f9ed2fa703cf_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CPickerParameters::~CPickerParameters(CPickerParameters *this)
{
  CPickerParameters::Clear(this);
}
