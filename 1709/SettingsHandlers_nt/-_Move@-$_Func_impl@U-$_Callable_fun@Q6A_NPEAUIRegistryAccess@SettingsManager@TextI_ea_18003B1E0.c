/*
 * XREFs of ?_Move@?$_Func_impl@U?$_Callable_fun@Q6A_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@KAEAK@Z$0A@@std@@V?$allocator@V?$_Func_class@_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@KAEAKU_Nil@std@@U56@U56@U56@@std@@@2@_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@KAEAKU_Nil@2@U82@U82@U82@@std@@UEAAPEAV?$_Func_base@_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@KAEAKU_Nil@std@@U56@U56@U56@@2@PEAX@Z @ 0x18003B1E0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180015100 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18001535C (-_Xbad_alloc@std@@YAXXZ.c)
 */

_QWORD *__fastcall std::_Func_impl<std::_Callable_fun<bool (*const)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long,unsigned long &),0>,std::allocator<std::_Func_class<bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long,unsigned long &,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long,unsigned long &,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Move(
        __int64 a1,
        _QWORD *a2)
{
  if ( !a2 )
  {
    a2 = operator new(0x18uLL);
    if ( !a2 )
      std::_Xbad_alloc();
  }
  *a2 = &std::_Func_impl<std::_Callable_fun<bool (*const)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long,unsigned long &),0>,std::allocator<std::_Func_class<bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long,unsigned long &,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long,unsigned long &,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  a2[1] = *(_QWORD *)(a1 + 8);
  return a2;
}
