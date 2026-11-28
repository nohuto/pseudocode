/*
 * XREFs of ?handle_wait@wil@@YA_NPEAXK@Z @ 0x18000FA08
 * Callers:
 *     ?GetUpdatedRegistry@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEBA?B_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x18000F8E4 (-GetUpdatedRegistry@-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180027860 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@@Z @ 0x18002B420 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ @ 0x180031AD4 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ.c)
 *     ?Get@?$CDynamicConfig@_K@Diagnostics@Microsoft@@QEBAAEB_KXZ @ 0x1800485DC (-Get@-$CDynamicConfig@_K@Diagnostics@Microsoft@@QEBAAEB_KXZ.c)
 *     ?DownloadLatestSettingsForNamespaceImpl@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG0HHHH@Z @ 0x1800AB8F8 (-DownloadLatestSettingsForNamespaceImpl@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG0HHHH@Z.c)
 *     ?EscalateScenario@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHKPEAPEBG3@Z @ 0x1800ABC4C (-EscalateScenario@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@.c)
 *     ?ForceUpload@CUtcApiManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800AC658 (-ForceUpload@CUtcApiManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Enable@CSevilleManager@Diagnostics@Microsoft@@QEAAXKK@Z @ 0x1800B0AB0 (-Enable@CSevilleManager@Diagnostics@Microsoft@@QEAAXKK@Z.c)
 *     ?StopConsumer@CETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800FE4E0 (-StopConsumer@CETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18007E8A4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall wil::handle_wait(wil *this, void *a2)
{
  DWORD v2; // ecx
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = WaitForSingleObjectEx(this, (DWORD)a2, 0);
  if ( v2 == 258 )
    return 0LL;
  if ( v2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x6BD,
      (unsigned int)"internal\\sdk\\inc\\wil\\Resource.h",
      v3);
    JUMPOUT(0x180064E7ALL);
  }
  return 1LL;
}
