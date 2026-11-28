/*
 * XREFs of ??_E?$CSimpleRunnableTask@V_lambda_4ae24233cea6a441cc02de3eff5329e2_@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x1804C4DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CRunnableTask@@MEAA@XZ @ 0x180095F6C (--1CRunnableTask@@MEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x1804ECD34 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 */

shell::TaskScheduler::CSimpleRunnableTask<<lambda_4ae24233cea6a441cc02de3eff5329e2> > *__fastcall shell::TaskScheduler::CSimpleRunnableTask<_lambda_4ae24233cea6a441cc02de3eff5329e2_>::`vector deleting destructor'(
        shell::TaskScheduler::CSimpleRunnableTask<<lambda_4ae24233cea6a441cc02de3eff5329e2> > *this,
        char a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_func.spMarshalItem);
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease((Microsoft::WRL::ComPtr<PermissionsController> *)&this->_func.spProxy);
  CRunnableTask::~CRunnableTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
