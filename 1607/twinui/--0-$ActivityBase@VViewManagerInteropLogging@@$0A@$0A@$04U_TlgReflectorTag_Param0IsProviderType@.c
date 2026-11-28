/*
 * XREFs of ??0?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180123020
 * Callers:
 *     ??$Start@AEAIAEAW4SystemKey@Navigation@@AEA_N@OnSystemKeyPressedComplete@ViewManagerInteropTraceLogging@@SA?AV01@AEAIAEAW4SystemKey@Navigation@@AEA_N@Z @ 0x1800429E8 (--$Start@AEAIAEAW4SystemKey@Navigation@@AEA_N@OnSystemKeyPressedComplete@ViewManagerInteropTrace.c)
 *     ??$Start@AEAIAEAIAEAW4ViewActivationFlags@Navigation@@H@RequestNavigateToView@ViewManagerInteropTraceLogging@@SA?AV01@AEAI0AEAW4ViewActivationFlags@Navigation@@$$QEAH@Z @ 0x18012BF64 (--$Start@AEAIAEAIAEAW4ViewActivationFlags@Navigation@@H@RequestNavigateToView@ViewManagerInterop.c)
 *     ??$Start@AEAIAEAIAEAW4ViewActivationFlags@Navigation@@@OnRequestNavigateToView@ViewManagerInteropTraceLogging@@SA?AV01@AEAI0AEAW4ViewActivationFlags@Navigation@@@Z @ 0x18012BFD8 (--$Start@AEAIAEAIAEAW4ViewActivationFlags@Navigation@@@OnRequestNavigateToView@ViewManagerIntero.c)
 *     ??$Start@PEAUIShellView@Server@Navigation@@@OnRemoved@ViewManagerInteropTraceLogging@@SA?AV01@$$QEAPEAUIShellView@Server@Navigation@@@Z @ 0x180183104 (--$Start@PEAUIShellView@Server@Navigation@@@OnRemoved@ViewManagerInteropTraceLogging@@SA-AV01@$$.c)
 *     ??$Start@AEAIAEAI@RemoveWindowFromView@ViewManagerInteropTraceLogging@@SA?AV01@AEAI0@Z @ 0x180193404 (--$Start@AEAIAEAI@RemoveWindowFromView@ViewManagerInteropTraceLogging@@SA-AV01@AEAI0@Z.c)
 *     ??$Start@AEAIAEAI@AddWindowToView@ViewManagerInteropTraceLogging@@SA?AV01@AEAI0@Z @ 0x180193668 (--$Start@AEAIAEAI@AddWindowToView@ViewManagerInteropTraceLogging@@SA-AV01@AEAI0@Z.c)
 *     ??$Start@$$V@CloseUnRecoveredViews@ViewManagerInteropTraceLogging@@SA?AV01@XZ @ 0x18019EE30 (--$Start@$$V@CloseUnRecoveredViews@ViewManagerInteropTraceLogging@@SA-AV01@XZ.c)
 *     ??$Start@$$V@CloseOrphanedShellViews@ViewManagerInteropTraceLogging@@SA?AV01@XZ @ 0x18019F0D8 (--$Start@$$V@CloseOrphanedShellViews@ViewManagerInteropTraceLogging@@SA-AV01@XZ.c)
 *     ??$Start@AEAIAEAI@OnRequestApplicationViewSwitcherOperation@ViewManagerInteropTraceLogging@@SA?AV01@AEAI0@Z @ 0x1805464F8 (--$Start@AEAIAEAI@OnRequestApplicationViewSwitcherOperation@ViewManagerInteropTraceLogging@@SA-A.c)
 *     ??$Start@AEAPEAUIShellView@Server@Navigation@@@GetShellWindowIdForView@ViewManagerInteropTraceLogging@@SA?AV01@AEAPEAUIShellView@Server@Navigation@@@Z @ 0x18054654C (--$Start@AEAPEAUIShellView@Server@Navigation@@@GetShellWindowIdForView@ViewManagerInteropTraceLo.c)
 *     ??$Start@H@PdcNotificationCallback@ViewManagerInteropTraceLogging@@SA?AV01@$$QEAH@Z @ 0x180548BBC (--$Start@H@PdcNotificationCallback@ViewManagerInteropTraceLogging@@SA-AV01@$$QEAH@Z.c)
 *     ??$Start@AEAI@AddSessionIdleTaskCompletion@ViewManagerInteropTraceLogging@@SA?AV01@AEAI@Z @ 0x180549840 (--$Start@AEAI@AddSessionIdleTaskCompletion@ViewManagerInteropTraceLogging@@SA-AV01@AEAI@Z.c)
 *     ??$Start@AEAI@RemoveSessionIdleTaskCompletion@ViewManagerInteropTraceLogging@@SA?AV01@AEAI@Z @ 0x180549884 (--$Start@AEAI@RemoveSessionIdleTaskCompletion@ViewManagerInteropTraceLogging@@SA-AV01@AEAI@Z.c)
 * Callees:
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 */

__int64 __fastcall wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rbx
  _QWORD *v4; // rcx
  __int64 result; // rax

  v2 = a1 + 56;
  *(_QWORD *)a1 = &wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 40) = a1 + 96;
  *(_QWORD *)(a1 + 16) = a1;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 48) = a1 + 56;
  v4 = (_QWORD *)(a1 + 136);
  *(_DWORD *)v2 = 0;
  *(_BYTE *)(v2 + 4) = 0;
  *(_QWORD *)(v2 + 48) = a2;
  *(_BYTE *)(v2 + 64) = 0;
  *(_DWORD *)(v2 + 40) = 0;
  *(_QWORD *)(v2 + 56) = 0LL;
  *(_QWORD *)(v2 + 72) = 1LL;
  v4[18] = 0LL;
  v4[19] = 0LL;
  memset_0(v4, 0, 0x90uLL);
  *(_QWORD *)(v2 + 240) = 0LL;
  result = a1;
  *(_QWORD *)(a1 + 304) = 0LL;
  return result;
}
