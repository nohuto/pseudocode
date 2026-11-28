/*
 * XREFs of ??1?$_TlgActivityBase@V?$ActivityData@VLauncherDesktopProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@IEAA@XZ @ 0x1802C08F8
 * Callers:
 *     _wil::ActivityBase_LauncherDesktopProvider_1_70368744177664_5__TlgReflectorTag_Param0IsProviderType_::ActivityData_LauncherDesktopProvider__TlgReflectorTag_Param0IsProviderType_::_ActivityData_LauncherDesktopProvider__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$0 @ 0x1802C08C4 (_wil--ActivityBase_LauncherDesktopProvider_1_70368744177664_5__TlgReflectorTag_Para_ea_1802C08C4.c)
 * Callees:
 *     ??$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x18028C81C (--$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?Instance@LauncherDesktopProvider@@KAPEAV1@XZ @ 0x1802C1734 (-Instance@LauncherDesktopProvider@@KAPEAV1@XZ.c)
 */

void __fastcall _TlgActivityBase<wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LauncherDesktopProvider,_TlgReflectorTag_Param0IsProviderType>,70368744177664,5>::~_TlgActivityBase<wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LauncherDesktopProvider,_TlgReflectorTag_Param0IsProviderType>,70368744177664,5>(
        _DWORD *a1)
{
  struct LauncherDesktopProvider *v2; // rax

  if ( *a1 == 1 )
  {
    *a1 = 2;
    v2 = LauncherDesktopProvider::Instance();
    _TlgWriteActivityAutoStop<70368744177664,5>(*((const struct _TlgProvider_t **)v2 + 1));
  }
  *a1 = 3;
}
