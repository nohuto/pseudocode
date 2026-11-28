/*
 * XREFs of ??0CommonRegistryEntry@SettingsManager@TextInputSettings@WindowsInternal@@QEAA@PEBG0@Z @ 0x18001488C
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::_dynamic_initializer_for__s_commonRegistryEntryTable__ @ 0x180002EA0 (WindowsInternal--TextInputSettings--SettingsManager--_dynamic_initializer_for__s_commonRegistryE.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@EV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x18003B348 (-_Tidy@-$_Func_class@EV-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_.c)
 */

// Hidden C++ exception states: #wind=2
WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *__fastcall WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
        WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  char *v5; // rdi
  _QWORD *v6; // rbx
  _QWORD *v7; // rax

  *(_QWORD *)this = a2;
  v5 = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  v6 = (_QWORD *)((char *)this + 8);
  std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy((char *)this + 8);
  if ( v6 )
  {
    *v6 = off_18024C0C8;
    v6[1] = a3;
    v7 = v6;
  }
  else
  {
    v7 = 0LL;
  }
  v6[3] = v7;
  std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy((char *)this + 40);
  if ( this != (WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *)-40LL )
  {
    *((_QWORD *)this + 5) = off_18024BFE8;
    *((_QWORD *)this + 6) = a3;
    v5 = (char *)this + 40;
  }
  *((_QWORD *)this + 8) = v5;
  return this;
}
