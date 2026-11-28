/*
 * XREFs of ??1?$_TlgActivityBase@V?$ActivityData@VUserPageLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VUserPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@IEAA@XZ @ 0x18020005C
 * Callers:
 *     _wil::ActivityBase_UserPageLogging_1_70368744177664_5__TlgReflectorTag_Param0IsProviderType_::ActivityData_UserPageLogging__TlgReflectorTag_Param0IsProviderType_::_ActivityData_UserPageLogging__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$0 @ 0x1801FFBAD (_wil--ActivityBase_UserPageLogging_1_70368744177664_5__TlgReflectorTag_Param0IsProviderType_--Ac.c)
 * Callees:
 *     ??$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1800B8D70 (--$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?Instance@UserPageLogging@@KAPEAV1@XZ @ 0x18020914C (-Instance@UserPageLogging@@KAPEAV1@XZ.c)
 */

void __fastcall _TlgActivityBase<wil::ActivityBase<UserPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<UserPageLogging,_TlgReflectorTag_Param0IsProviderType>,70368744177664,5>::~_TlgActivityBase<wil::ActivityBase<UserPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<UserPageLogging,_TlgReflectorTag_Param0IsProviderType>,70368744177664,5>(
        _DWORD *a1)
{
  struct UserPageLogging *v2; // rax

  if ( *a1 == 1 )
  {
    *a1 = 2;
    v2 = UserPageLogging::Instance();
    _TlgWriteActivityAutoStop<70368744177664,5>(*((const struct _TlgProvider_t **)v2 + 1));
  }
  *a1 = 3;
}
