/*
 * XREFs of ??$create@V?$ActivityData@VDisplaySettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDisplaySettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@?$shared_object@V?$ActivityData@VDisplaySettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDisplaySettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAA_N$$QEAV?$ActivityData@VDisplaySettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDisplaySettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@2@@Z @ 0x1800B8EE8
 * Callers:
 *     ??4?$ActivityBase@VDisplaySettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x1800BB018 (--4-$ActivityBase@VDisplaySettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$ActivityData@VUserPageLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VUserPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV012@@Z @ 0x1800B938C (--0-$ActivityData@VUserPageLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VUse.c)
 *     ?reset@?$shared_object@V?$ActivityData@VDisplaySettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDisplaySettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1800C7810 (-reset@-$shared_object@V-$ActivityData@VDisplaySettingsLogging@@U_TlgReflectorTag_Param0IsProvid.c)
 */

char __fastcall wil::details::shared_object<wil::ActivityBase<DisplaySettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DisplaySettingsLogging,_TlgReflectorTag_Param0IsProviderType>>::create<wil::ActivityBase<DisplaySettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DisplaySettingsLogging,_TlgReflectorTag_Param0IsProviderType>>(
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
      v4 + 2,
      a2);
  }
  else
  {
    v5 = 0LL;
  }
  if ( !v5 )
    return 0;
  wil::details::shared_object<wil::ActivityBase<DisplaySettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DisplaySettingsLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(a1);
  result = 1;
  *a1 = v5;
  return result;
}
