/*
 * XREFs of ??1?$ActivityData@VLanguagePackSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180026410
 * Callers:
 *     ??1?$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800263E4 (--1-$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?reset@?$shared_object@V?$ActivityData@VLanguagePackSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180027264 (-reset@-$shared_object@V-$ActivityData@VLanguagePackSettingsLogging@@U_TlgReflectorTag_Param0IsP.c)
 * Callees:
 *     ?Provider@LanguagePackSettingsLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x180026984 (-Provider@LanguagePackSettingsLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x18004F2E4 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ??$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1800B1DCC (--$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800B2AA0 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LanguagePackSettingsLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<LanguagePackSettingsLogging,_TlgReflectorTag_Param0IsProviderType>(
        _DWORD *a1)
{
  const struct _TlgProvider_t *v2; // rax

  wil::details::shared_buffer::reset((wil::details::shared_buffer *)(a1 + 56));
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(a1 + 10));
  if ( *a1 == 1 )
  {
    *a1 = 2;
    v2 = LanguagePackSettingsLogging::Provider();
    _TlgWriteActivityAutoStop<70368744177664,5>(v2, a1 + 2);
  }
  *a1 = 3;
}
