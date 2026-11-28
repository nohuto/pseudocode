/*
 * XREFs of ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18014B9D8
 * Callers:
 *     ??$?0$$$V@RunDialog@RunDialogLoggingTelemetry@@AEAA@U?$integral_constant@D$00@wistd@@PEBD@Z @ 0x18014B758 (--$-0$$$V@RunDialog@RunDialogLoggingTelemetry@@AEAA@U-$integral_constant@D$00@wistd@@PEBD@Z.c)
 *     ??$?0_N@Execute@RunDialogLoggingTelemetry@@AEAA@U?$integral_constant@D$00@wistd@@PEBD$$QEA_N@Z @ 0x18014B898 (--$-0_N@Execute@RunDialogLoggingTelemetry@@AEAA@U-$integral_constant@D$00@wistd@@PEBD$$QEA_N@Z.c)
 *     ?_BurnThread@CCDBurn@@CAKPEAX@Z @ 0x18022EFB0 (-_BurnThread@CCDBurn@@CAKPEAX@Z.c)
 *     ?_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ @ 0x180254ADC (-_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     ??$Start@AEAPEAGAEAPEBGAEA_NPEAGPEAG@UserAssocVerifyHash@DefaultAssocTelemetry@@SA?AV01@AEAPEAGAEAPEBGAEA_N$$QEAPEAG3@Z @ 0x18028A274 (--$Start@AEAPEAGAEAPEBGAEA_NPEAGPEAG@UserAssocVerifyHash@DefaultAssocTelemetry@@SA-AV01@AEAPEAGA.c)
 *     ?MakeDefaultPriv@CAssocHandler@@UEAAJE@Z @ 0x18028B2D0 (-MakeDefaultPriv@CAssocHandler@@UEAAJE@Z.c)
 *     TryToResetToRecommendedApp @ 0x18028EB20 (TryToResetToRecommendedApp.c)
 *     UserAssocSet @ 0x18028EEA8 (UserAssocSet.c)
 *     ?IsProgIdFeaturedAppUpgrade@@YA_NPEBGAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@0@Z @ 0x1803DF900 (-IsProgIdFeaturedAppUpgrade@@YA_NPEBGAEAV-$CCoSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@I.c)
 *     ?InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804AAFB0 (-InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?Clear@HomeFolderSettings@@SAJXZ @ 0x1805D3FD0 (-Clear@HomeFolderSettings@@SAJXZ.c)
 *     ?SetShowFrequent@HomeFolderSettings@@SAX_N@Z @ 0x1805D4378 (-SetShowFrequent@HomeFolderSettings@@SAX_N@Z.c)
 *     ?SetShowRecent@HomeFolderSettings@@SAX_N@Z @ 0x1805D44A4 (-SetShowRecent@HomeFolderSettings@@SAX_N@Z.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1800AC4FC (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

struct wil::details::IFailureCallback *__fastcall wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
        struct wil::details::IFailureCallback *a1,
        __int64 a2,
        __int64 a3)
{
  struct wil::details::IFailureCallback *result; // rax

  *(_QWORD *)a1 = &wil::ActivityBase<1,70368744177664,5>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (struct wil::details::IFailureCallback *)((char *)a1 + 8),
    a1,
    (struct wil::details::IFailureCallback *)((char *)a1 + 104),
    0LL);
  *((_QWORD *)a1 + 6) = (char *)a1 + 56;
  *((_DWORD *)a1 + 14) = 0;
  *((_BYTE *)a1 + 60) = 0;
  *((_QWORD *)a1 + 12) = a2;
  *((_DWORD *)a1 + 26) = 0;
  *((_QWORD *)a1 + 15) = 0LL;
  *((_BYTE *)a1 + 128) = 0;
  *((_QWORD *)a1 + 14) = a3;
  *((_DWORD *)a1 + 35) = 0;
  *((_DWORD *)a1 + 34) = 1;
  *((_QWORD *)a1 + 36) = 0LL;
  *((_QWORD *)a1 + 37) = 0LL;
  memset_0((char *)a1 + 144, 0, 0x90uLL);
  *((_QWORD *)a1 + 38) = 0LL;
  result = a1;
  *((_QWORD *)a1 + 39) = 0LL;
  return result;
}
