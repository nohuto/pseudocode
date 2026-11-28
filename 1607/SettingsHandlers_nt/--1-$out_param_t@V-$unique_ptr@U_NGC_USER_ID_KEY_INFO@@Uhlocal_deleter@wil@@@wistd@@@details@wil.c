/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@U_NGC_USER_ID_KEY_INFO@@Uhlocal_deleter@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x1802000F0
 * Callers:
 *     ?IsAutoBrightnessOn@CDisplayDataSingleton@@UEAA_NXZ @ 0x1800C00C0 (-IsAutoBrightnessOn@CDisplayDataSingleton@@UEAA_NXZ.c)
 *     ?SetAutoBrightnessValue@CDisplayDataSingleton@@UEAAJ_N@Z @ 0x1800C2810 (-SetAutoBrightnessValue@CDisplayDataSingleton@@UEAAJ_N@Z.c)
 *     _CDisplayDataSingleton::SetAutoBrightnessValue_::_1_::dtor$1 @ 0x1800C297B (_CDisplayDataSingleton--SetAutoBrightnessValue_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CFixPinHyperlink::CreateInstance_::_1_::dtor$4 @ 0x180203D39 (_SystemSettings--DataModel--CFixPinHyperlink--CreateInstance_--_1_--dtor$4.c)
 *     ?DoGetValueAsyncWork@CPinList@DataModel@SystemSettings@@UEAAXXZ @ 0x180204FC0 (-DoGetValueAsyncWork@CPinList@DataModel@SystemSettings@@UEAAXXZ.c)
 *     _SystemSettings::DataModel::CPinList::DoGetValueAsyncWork_::_1_::dtor$3 @ 0x1802052F2 (_SystemSettings--DataModel--CPinList--DoGetValueAsyncWork_--_1_--dtor$3.c)
 *     _SystemSettings::DataModel::CPinList::DoGetValueAsyncWork_::_1_::dtor$5 @ 0x18020530A (_SystemSettings--DataModel--CPinList--DoGetValueAsyncWork_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall wil::details::out_param_t<wistd::unique_ptr<_NGC_USER_ID_KEY_INFO,wil::hlocal_deleter>>::~out_param_t<wistd::unique_ptr<_NGC_USER_ID_KEY_INFO,wil::hlocal_deleter>>(
        void ***a1)
{
  void **v1; // rbx
  void **v2; // rdi
  void **v3; // rcx
  HLOCAL result; // rax

  if ( *((_BYTE *)a1 + 16) )
  {
    v1 = a1[1];
    v2 = *a1;
    v3 = (void **)**a1;
    if ( v1 != v3 )
    {
      if ( v3 )
        result = LocalFree(v3);
      *v2 = v1;
    }
  }
  return result;
}
