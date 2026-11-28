/*
 * XREFs of ??$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x18026997C
 * Callers:
 *     ??1?$ActivityData@VTaskbarLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800443D4 (--1-$ActivityData@VTaskbarLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VTask.c)
 *     ??1?$ActivityData@VBannerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18007BDB8 (--1-$ActivityData@VBannerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VBanne.c)
 *     ??1?$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VIconCacheLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18007E568 (--1-$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VIc.c)
 *     ??1?$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800A7BB8 (--1-$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VOpe.c)
 *     ??1?$ActivityData@VAppResolverLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800A7C24 (--1-$ActivityData@VAppResolverLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@V.c)
 *     ??1?$ActivityData@VDesktopIconLayoutLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800A9BA4 (--1-$ActivityData@VDesktopIconLayoutLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activity.c)
 *     ??1?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18015E564 (--1-$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@.c)
 *     ??1?$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1802A4AC8 (--1-$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activ_ea_1802A4AC8.c)
 *     ??1?$ActivityData@VRunDialogLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1802D9FC4 (--1-$ActivityData@VRunDialogLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Act_ea_1802D9FC4.c)
 *     ??1?$ActivityData@VCommonStartTelemetryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCommonStartTelemetryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180478200 (--1-$ActivityData@VCommonStartTelemetryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activ.c)
 *     ??1?$ActivityData@VLibraryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1804D5214 (--1-$ActivityData@VLibraryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VLibr.c)
 * Callees:
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1800ABC40 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

void __fastcall _TlgWriteActivityAutoStop<35184372088832,5>(const struct _TlgProvider_t *a1)
{
  const struct _TlgProvider_t *v1; // rcx
  const GUID *v2; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( *(_DWORD *)a1 > 5u )
  {
    if ( TlgKeywordOn(a1, 0x200000000000uLL) )
      TlgWrite(v1, &unk_18062C762, v2, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
