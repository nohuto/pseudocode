/*
 * XREFs of ??$create@V?$ActivityData@VUserPageLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VUserPageLogging@@$00$0IAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@?$shared_object@V?$ActivityData@VUserPageLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VUserPageLogging@@$00$0IAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAA_N$$QEAV?$ActivityData@VUserPageLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VUserPageLogging@@$00$0IAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@2@@Z @ 0x1801FD808
 * Callers:
 *     ??4?$ActivityBase@VUserPageLogging@@$00$0IAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x18020136C (--4-$ActivityBase@VUserPageLogging@@$00$0IAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$ActivityData@VUserPageLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VUserPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV012@@Z @ 0x1800B938C (--0-$ActivityData@VUserPageLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VUse.c)
 *     ?reset@?$shared_object@V?$ActivityData@VUserPageLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VUserPageLogging@@$00$0IAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18021DB10 (-reset@-$shared_object@V-$ActivityData@VUserPageLogging@@U_TlgReflectorTag_Param0Is_ea_18021DB10.c)
 */

char __fastcall wil::details::shared_object<wil::ActivityBase<UserPageLogging,1,140737488355328,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<UserPageLogging,_TlgReflectorTag_Param0IsProviderType>>::create<wil::ActivityBase<UserPageLogging,1,140737488355328,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<UserPageLogging,_TlgReflectorTag_Param0IsProviderType>>(
        _QWORD *a1,
        __int64 a2)
{
  _DWORD *v4; // rax
  _DWORD *v5; // rbx
  char result; // al

  v4 = operator new(0x100uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    *v4 = 1;
    wil::ActivityBase<UserPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<UserPageLogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<UserPageLogging,_TlgReflectorTag_Param0IsProviderType>(
      (__int64)(v4 + 2),
      a2);
  }
  else
  {
    v5 = 0LL;
  }
  if ( !v5 )
    return 0;
  wil::details::shared_object<wil::ActivityBase<UserPageLogging,1,140737488355328,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<UserPageLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(a1);
  result = 1;
  *a1 = v5;
  return result;
}
