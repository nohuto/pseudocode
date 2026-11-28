/*
 * XREFs of ??1?$unique_ptr@VCSelectedInputMethodsData@@U?$default_delete@VCSelectedInputMethodsData@@@std@@@std@@QEAA@XZ @ 0x1800B9EDC
 * Callers:
 *     _CKeyboardLogicSingleton::EnumerateInstalledKeyboards_::_1_::dtor$1 @ 0x180022835 (_CKeyboardLogicSingleton--EnumerateInstalledKeyboards_--_1_--dtor$1.c)
 *     ?Invoke@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800BB440 (-Invoke@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     _SystemSettings::DataModel::CKeyboardInstalledProfilesSetting::Invoke_::_1_::dtor$3 @ 0x1800BB85E (_SystemSettings--DataModel--CKeyboardInstalledProfilesSetting--Invoke_--_1_--dtor$3.c)
 *     _CKeyboardLogicSingleton::UpdatePrimaryKeyboardProfile_::_1_::dtor$1 @ 0x1800BE00F (_CKeyboardLogicSingleton--UpdatePrimaryKeyboardProfile_--_1_--dtor$1.c)
 * Callees:
 *     ??_GCSelectedInputMethodsData@@QEAAPEAXI@Z @ 0x1800BA22C (--_GCSelectedInputMethodsData@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<CSelectedInputMethodsData>::~unique_ptr<CSelectedInputMethodsData>(
        CSelectedInputMethodsData **a1,
        unsigned int a2)
{
  CSelectedInputMethodsData *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return CSelectedInputMethodsData::`scalar deleting destructor'(v2, a2);
  return result;
}
