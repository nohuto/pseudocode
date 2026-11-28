/*
 * XREFs of ??1?$_TlgActivityBase@V?$ActivityData@VOtherUsersPageLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VOtherUsersPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0CAAAAAAAAAAA@$04@@IEAA@XZ @ 0x1801FFF7C
 * Callers:
 *     _wil::ActivityBase_OtherUsersPageLogging_1_35184372088832_5__TlgReflectorTag_Param0IsProviderType_::ActivityData_OtherUsersPageLogging__TlgReflectorTag_Param0IsProviderType_::_ActivityData_OtherUsersPageLogging__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$0 @ 0x1801FF94D (_wil--ActivityBase_OtherUsersPageLogging_1_35184372088832_5__TlgReflectorTag_Param0_ea_1801FF94D.c)
 * Callees:
 *     ??$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1800B8D04 (--$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?Instance@OtherUsersPageLogging@@KAPEAV1@XZ @ 0x18020901C (-Instance@OtherUsersPageLogging@@KAPEAV1@XZ.c)
 */

void __fastcall _TlgActivityBase<wil::ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<OtherUsersPageLogging,_TlgReflectorTag_Param0IsProviderType>,35184372088832,5>::~_TlgActivityBase<wil::ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<OtherUsersPageLogging,_TlgReflectorTag_Param0IsProviderType>,35184372088832,5>(
        _DWORD *a1)
{
  struct OtherUsersPageLogging *v2; // rax

  if ( *a1 == 1 )
  {
    *a1 = 2;
    v2 = OtherUsersPageLogging::Instance();
    _TlgWriteActivityAutoStop<35184372088832,5>(*((const struct _TlgProvider_t **)v2 + 1));
  }
  *a1 = 3;
}
