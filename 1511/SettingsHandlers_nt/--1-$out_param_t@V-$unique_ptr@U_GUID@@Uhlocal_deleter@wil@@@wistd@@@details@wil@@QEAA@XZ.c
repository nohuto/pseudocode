/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@U_GUID@@Uhlocal_deleter@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x1800BC6C8
 * Callers:
 *     ?IsAutoBrightnessOn@CDisplayDataSingleton@@UEAA_NXZ @ 0x1800C3910 (-IsAutoBrightnessOn@CDisplayDataSingleton@@UEAA_NXZ.c)
 *     ?SetAutoBrightnessValue@CDisplayDataSingleton@@UEAAJ_N@Z @ 0x1800C6280 (-SetAutoBrightnessValue@CDisplayDataSingleton@@UEAAJ_N@Z.c)
 *     _CDisplayDataSingleton::SetAutoBrightnessValue_::_1_::dtor$1 @ 0x1800C63EB (_CDisplayDataSingleton--SetAutoBrightnessValue_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::hlocal_deleter>>::~out_param_t<wistd::unique_ptr<_GUID,wil::hlocal_deleter>>(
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
