/*
 * XREFs of ??0StoredCallContextInfo@details@wil@@QEAA@$$QEAV012@@Z @ 0x18006172C
 * Callers:
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x180061218 (--0-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ??0?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x180061F3C (--0-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP_ea_180061F3C.c)
 *     ??0?$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV012@@Z @ 0x180200DC4 (--0-$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VShel.c)
 *     ??0?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x1803760B4 (--0-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0_ea_1803760B4.c)
 *     ??$create@V?$ActivityData@VLibraryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@?$shared_object@V?$ActivityData@VLibraryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAA_N$$QEAV?$ActivityData@VLibraryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@2@@Z @ 0x1804673C4 (--$create@V-$ActivityData@VLibraryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBa.c)
 *     ??0?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x1804D37E8 (--0-$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr_ea_1804D37E8.c)
 * Callees:
 *     ??4StoredCallContextInfo@details@wil@@QEAAAEAV012@$$QEAV012@@Z @ 0x1800616E4 (--4StoredCallContextInfo@details@wil@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 */

void *__fastcall wil::details::StoredCallContextInfo::StoredCallContextInfo(void *a1, __int64 a2)
{
  memset_0(a1, 0, 0x20uLL);
  wil::details::StoredCallContextInfo::operator=((__int64)a1, a2);
  return a1;
}
