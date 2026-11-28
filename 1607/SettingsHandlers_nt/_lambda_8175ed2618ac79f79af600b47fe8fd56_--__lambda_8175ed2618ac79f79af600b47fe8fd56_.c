/*
 * XREFs of _lambda_8175ed2618ac79f79af600b47fe8fd56_::__lambda_8175ed2618ac79f79af600b47fe8fd56_ @ 0x1801C0920
 * Callers:
 *     _SystemSettings::DataModel::DisplayColorProfileBase::InitializeProfileListAsync_::_1_::dtor$2 @ 0x1800D06F8 (_SystemSettings--DataModel--DisplayColorProfileBase--InitializeProfileListAsync_--_1_--dtor$2.c)
 *     _SystemSettings::Personalization::CLockScreenBackground::CLockScreenBackground_::_1_::dtor$5 @ 0x18018E7EB (_SystemSettings--Personalization--CLockScreenBackground--CLockScreenBackground_--_1_--dtor$5.c)
 *     _SystemSettings::Personalization::CLockScreenPreview::CLockScreenPreview_::_1_::dtor$4 @ 0x18019436B (_SystemSettings--Personalization--CLockScreenPreview--CLockScreenPreview_--_1_--dtor$4.c)
 *     _SystemSettings::PenSettings::DevicesPenSetDesktopAppBase::Invoke_::_1_::dtor$7 @ 0x1801C36D8 (_SystemSettings--PenSettings--DevicesPenSetDesktopAppBase--Invoke_--_1_--dtor$7.c)
 *     _SystemSettings::DataModel::CImagePicker::Invoke_::_1_::dtor$6 @ 0x1801F7FFD (_SystemSettings--DataModel--CImagePicker--Invoke_--_1_--dtor$6.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall lambda_8175ed2618ac79f79af600b47fe8fd56_::__lambda_8175ed2618ac79f79af600b47fe8fd56_(_QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v2; // rcx

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    return (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
