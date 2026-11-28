/*
 * XREFs of ??1?$_TlgActivityBase@V?$ActivityData@VDesktopAppXProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@IEAA@XZ @ 0x1802FBD48
 * Callers:
 *     _wil::ActivityBase_DesktopAppXProvider_1_70368744177664_5__TlgReflectorTag_Param0IsProviderType_::ActivityData_DesktopAppXProvider__TlgReflectorTag_Param0IsProviderType_::_ActivityData_DesktopAppXProvider__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$0 @ 0x1802FBBE0 (_wil--ActivityBase_DesktopAppXProvider_1_70368744177664_5__TlgReflectorTag_Param0Is_ea_1802FBBE0.c)
 * Callees:
 *     ??$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x18028C81C (--$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?Instance@DesktopAppXProvider@@KAPEAV1@XZ @ 0x1802FD154 (-Instance@DesktopAppXProvider@@KAPEAV1@XZ.c)
 */

void __fastcall _TlgActivityBase<wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DesktopAppXProvider,_TlgReflectorTag_Param0IsProviderType>,70368744177664,5>::~_TlgActivityBase<wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DesktopAppXProvider,_TlgReflectorTag_Param0IsProviderType>,70368744177664,5>(
        _DWORD *a1)
{
  struct DesktopAppXProvider *v2; // rax

  if ( *a1 == 1 )
  {
    *a1 = 2;
    v2 = DesktopAppXProvider::Instance();
    _TlgWriteActivityAutoStop<70368744177664,5>(*((const struct _TlgProvider_t **)v2 + 1));
  }
  *a1 = 3;
}
