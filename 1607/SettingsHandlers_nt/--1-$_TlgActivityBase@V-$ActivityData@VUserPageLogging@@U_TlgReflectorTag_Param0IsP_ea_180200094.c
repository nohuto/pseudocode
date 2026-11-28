/*
 * XREFs of ??1?$_TlgActivityBase@V?$ActivityData@VUserPageLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VUserPageLogging@@$00$0IAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0IAAAAAAAAAAA@$04@@IEAA@XZ @ 0x180200094
 * Callers:
 *     _wil::ActivityBase_UserPageLogging_1_140737488355328_5__TlgReflectorTag_Param0IsProviderType_::ActivityData_UserPageLogging__TlgReflectorTag_Param0IsProviderType_::_ActivityData_UserPageLogging__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$0 @ 0x1801FFC45 (_wil--ActivityBase_UserPageLogging_1_140737488355328_5__TlgReflectorTag_Param0IsProviderType_--A.c)
 * Callees:
 *     ??$_TlgWriteActivityAutoStop@$0IAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1801FD72C (--$_TlgWriteActivityAutoStop@$0IAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?Instance@UserPageLogging@@KAPEAV1@XZ @ 0x18020914C (-Instance@UserPageLogging@@KAPEAV1@XZ.c)
 */

void __fastcall _TlgActivityBase<wil::ActivityBase<UserPageLogging,1,140737488355328,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<UserPageLogging,_TlgReflectorTag_Param0IsProviderType>,140737488355328,5>::~_TlgActivityBase<wil::ActivityBase<UserPageLogging,1,140737488355328,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<UserPageLogging,_TlgReflectorTag_Param0IsProviderType>,140737488355328,5>(
        _DWORD *a1)
{
  struct UserPageLogging *v2; // rax

  if ( *a1 == 1 )
  {
    *a1 = 2;
    v2 = UserPageLogging::Instance();
    _TlgWriteActivityAutoStop<140737488355328,5>(*((const struct _TlgProvider_t **)v2 + 1));
  }
  *a1 = 3;
}
