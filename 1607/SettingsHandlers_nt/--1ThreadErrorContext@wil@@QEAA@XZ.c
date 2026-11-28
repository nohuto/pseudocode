/*
 * XREFs of ??1ThreadErrorContext@wil@@QEAA@XZ @ 0x1800CE250
 * Callers:
 *     _SystemSettings::DataModel::DisplayColorProfileBase::SetValue_::_1_::dtor$0 @ 0x1800D1F68 (_SystemSettings--DataModel--DisplayColorProfileBase--SetValue_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::DisplayColorProfileSetting::get_IsApplicable_::_1_::dtor$0 @ 0x1800D345B (_SystemSettings--DataModel--DisplayColorProfileSetting--get_IsApplicable_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::ThreadErrorContext::~ThreadErrorContext(wil::ThreadErrorContext *this)
{
  if ( *(_QWORD *)this )
    *(_DWORD *)(*(_QWORD *)this + 16LL) = *((_DWORD *)this + 3);
}
