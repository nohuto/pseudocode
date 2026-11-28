/*
 * XREFs of ??1?$_TlgActivityBase@V?$ActivityData@VBatterySaverDesktopLoggingProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VBatterySaverDesktopLoggingProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@IEAA@XZ @ 0x18009F23C
 * Callers:
 *     _wil::ActivityBase_BatterySaverDesktopLoggingProvider_1_70368744177664_5__TlgReflectorTag_Param0IsProviderType_::ActivityData_BatterySaverDesktopLoggingProvider__TlgReflectorTag_Param0IsProviderType_::_ActivityData_BatterySaverDesktopLoggingProvider__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$0 @ 0x18009F1AE (_wil--ActivityBase_BatterySaverDesktopLoggingProvider_1_70368744177664_5__TlgReflectorTag_Param0.c)
 * Callees:
 *     ?get@?$static_lazy@VBatterySaverDesktopLoggingProvider@@@details@wil@@QEAAPEAVBatterySaverDesktopLoggingProvider@@P6AXXZ@Z @ 0x180099C24 (-get@-$static_lazy@VBatterySaverDesktopLoggingProvider@@@details@wil@@QEAAPEAVBatterySaverDeskto.c)
 *     ??$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x18009E94C (--$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

void __fastcall _TlgActivityBase<wil::ActivityBase<BatterySaverDesktopLoggingProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<BatterySaverDesktopLoggingProvider,_TlgReflectorTag_Param0IsProviderType>,70368744177664,5>::~_TlgActivityBase<wil::ActivityBase<BatterySaverDesktopLoggingProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<BatterySaverDesktopLoggingProvider,_TlgReflectorTag_Param0IsProviderType>,70368744177664,5>(
        _DWORD *a1)
{
  const struct _TlgProvider_t **v2; // rax

  if ( *a1 == 1 )
  {
    *a1 = 2;
    v2 = (const struct _TlgProvider_t **)wil::details::static_lazy<BatterySaverDesktopLoggingProvider>::get(
                                           (__int64)a1,
                                           (void (__cdecl *)())lambda_34f4470efcff5d258dee0fdf30df764f_::_lambda_invoker_cdecl_);
    _TlgWriteActivityAutoStop<70368744177664,5>(v2[1]);
  }
  *a1 = 3;
}
