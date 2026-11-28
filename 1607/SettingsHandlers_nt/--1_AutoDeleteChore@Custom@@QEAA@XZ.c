/*
 * XREFs of ??1_AutoDeleteChore@Custom@@QEAA@XZ @ 0x180111200
 * Callers:
 *     Custom::_RunChoreBridge @ 0x180121EE0 (Custom--_RunChoreBridge.c)
 *     _Custom::_RunChoreBridge_::_1_::dtor$0 @ 0x180121F0C (_Custom--_RunChoreBridge_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CCHSPinyinIME_EUDPBuildInCollectionSetting::DoGetValue_::_1_::dtor$3 @ 0x18015AECF (_SystemSettings--DataModel--CCHSPinyinIME_EUDPBuildInCollectionSetting--DoGetValue_--_1_--dtor$3.c)
 *     _SystemSettings::DataModel::CCHSPinyinIME_EUDPCollectionSetting::DoGetValue_::_1_::dtor$1 @ 0x18015BB1C (_SystemSettings--DataModel--CCHSPinyinIME_EUDPCollectionSetting--DoGetValue_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CCHSPinyinIME_EUDPAddEditConentButton::Invoke_::_1_::dtor$9 @ 0x180165217 (_SystemSettings--DataModel--CCHSPinyinIME_EUDPAddEditConentButton--Invoke_--_1_--dtor$9.c)
 *     _SystemSettings::DataModel::CCHSPinyinIME_EUDPAddEditConentButton::Invoke_::_1_::dtor$18 @ 0x180165296 (_SystemSettings--DataModel--CCHSPinyinIME_EUDPAddEditConentButton--Invoke_--_1_--dtor$18.c)
 *     _SystemSettings::DataModel::CCHSPinyinIME_EUDPClearButton::Invoke_::_1_::dtor$4 @ 0x180165B73 (_SystemSettings--DataModel--CCHSPinyinIME_EUDPClearButton--Invoke_--_1_--dtor$4.c)
 *     _SystemSettings::DataModel::CCHSPinyinIME_EUDPDeleteSetting::Invoke_::_1_::dtor$6 @ 0x18016656A (_SystemSettings--DataModel--CCHSPinyinIME_EUDPDeleteSetting--Invoke_--_1_--dtor$6.c)
 *     _SystemSettings::DataModel::CCHSPinyinIME_EUDPExportTextBox::SetProperty_::_1_::dtor$4 @ 0x18016962A (_SystemSettings--DataModel--CCHSPinyinIME_EUDPExportTextBox--SetProperty_--_1_--dtor$4.c)
 *     _SystemSettings::DataModel::CCHSPinyinIME_EUDPImportTextBox::SetProperty_::_1_::dtor$4 @ 0x18016A653 (_SystemSettings--DataModel--CCHSPinyinIME_EUDPImportTextBox--SetProperty_--_1_--dtor$4.c)
 *     _SystemSettings::DataModel::CCHSPinyinIME_EUDPImportTextBox::SetProperty_::_1_::dtor$9 @ 0x18016A6A2 (_SystemSettings--DataModel--CCHSPinyinIME_EUDPImportTextBox--SetProperty_--_1_--dtor$9.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Custom::_AutoDeleteChore::~_AutoDeleteChore(Custom::_AutoDeleteChore *this)
{
  void (__fastcall ***v1)(_QWORD, __int64); // rcx

  v1 = *(void (__fastcall ****)(_QWORD, __int64))this;
  if ( v1 )
    (**v1)(v1, 1LL);
}
