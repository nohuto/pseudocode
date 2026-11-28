/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@V?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@@Z@std@@@std@@EEAAXXZ @ 0x180081A40
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$_Func_class@EV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x18003B348 (-_Tidy@-$_Func_class@EV-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_.c)
 */

__int64 __fastcall std::_Ref_count_obj<std::function<void (enum SystemSettings::Accessibility::BrailleInstallationStatus)>>::_Destroy(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rdx

  v2 = a1 + 16;
  std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    a1 + 16,
    a2);
  return std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
           v2,
           v3);
}
