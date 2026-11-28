/*
 * XREFs of ??1?$unique_ptr@VCAddALanguageData@@U?$default_delete@VCAddALanguageData@@@std@@@std@@QEAA@XZ @ 0x1800205C0
 * Callers:
 *     ?Invoke@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800BB440 (-Invoke@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     _SystemSettings::DataModel::CKeyboardInstalledProfilesSetting::Invoke_::_1_::dtor$0 @ 0x1800BB838 (_SystemSettings--DataModel--CKeyboardInstalledProfilesSetting--Invoke_--_1_--dtor$0.c)
 * Callees:
 *     ??_GCAddALanguageData@@QEAAPEAXI@Z @ 0x1800BA114 (--_GCAddALanguageData@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<CAddALanguageData>::~unique_ptr<CAddALanguageData>(
        CAddALanguageData **a1,
        unsigned int a2)
{
  CAddALanguageData *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return CAddALanguageData::`scalar deleting destructor'(v2, a2);
  return result;
}
