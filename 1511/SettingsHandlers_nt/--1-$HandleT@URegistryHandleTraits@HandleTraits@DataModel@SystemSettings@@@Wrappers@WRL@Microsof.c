/*
 * XREFs of ??1?$HandleT@URegistryHandleTraits@HandleTraits@DataModel@SystemSettings@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18008B084
 * Callers:
 *     _SystemSettings::DataModel::CFakeRegistryProfileHelper::ForgetProfile_::_1_::dtor$2 @ 0x18008FD23 (_SystemSettings--DataModel--CFakeRegistryProfileHelper--ForgetProfile_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CFakeRegistryProfileHelper::IsRegKeyPresent_::_1_::dtor$2 @ 0x180095068 (_SystemSettings--DataModel--CFakeRegistryProfileHelper--IsRegKeyPresent_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CFakeRegistryProfileHelper::_QuerySingleProfile_::_1_::dtor$2 @ 0x1800996A1 (_SystemSettings--DataModel--CFakeRegistryProfileHelper--_QuerySingleProfile_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CFakeRegistryProfileHelper::_ReadInProfileList_::_1_::dtor$2 @ 0x180099FE3 (_SystemSettings--DataModel--CFakeRegistryProfileHelper--_ReadInProfileList_--_1_--dtor$2.c)
 * Callees:
 *     ?InternalClose@?$HandleT@URegistryHandleTraits@HandleTraits@DataModel@SystemSettings@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x180094410 (-InternalClose@-$HandleT@URegistryHandleTraits@HandleTraits@DataModel@SystemSettings@@@Wrappers@.c)
 */

void **__fastcall Microsoft::WRL::Wrappers::HandleT<SystemSettings::DataModel::HandleTraits::RegistryHandleTraits>::~HandleT<SystemSettings::DataModel::HandleTraits::RegistryHandleTraits>(
        _QWORD *a1)
{
  bool v1; // zf
  void **result; // rax
  int LastError; // eax

  v1 = a1[1] == 0LL;
  result = &Microsoft::WRL::Wrappers::HandleT<SystemSettings::DataModel::HandleTraits::RegistryHandleTraits>::`vftable';
  *a1 = &Microsoft::WRL::Wrappers::HandleT<SystemSettings::DataModel::HandleTraits::RegistryHandleTraits>::`vftable';
  if ( !v1 )
  {
    result = (void **)Microsoft::WRL::Wrappers::HandleT<SystemSettings::DataModel::HandleTraits::RegistryHandleTraits>::InternalClose();
    if ( !(_BYTE)result )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      RaiseException(LastError, 1u, 0, 0LL);
      __debugbreak();
    }
    a1[1] = 0LL;
  }
  return result;
}
