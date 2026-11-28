/*
 * XREFs of ?_OnGetWebViewTasks@CPublishedItemsFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x18036FED8
 * Callers:
 *     ?RealMessage@CPublishedItemsFolderViewCB@@UEAAJI_K_J@Z @ 0x18036E440 (-RealMessage@CPublishedItemsFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     LegacyEnumSpecialTasksByType @ 0x180059B00 (LegacyEnumSpecialTasksByType.c)
 *     EnumCommonTasks @ 0x1802D7620 (EnumCommonTasks.c)
 */

__int64 __fastcall CPublishedItemsFolderViewCB::_OnGetWebViewTasks(
        struct IUnknown **this,
        __int64 a2,
        struct SFVM_WEBVIEW_TASKSECTION_DATA *a3)
{
  int v5; // edi

  *(_QWORD *)a3 = 0LL;
  *((_QWORD *)a3 + 1) = 0LL;
  *((_QWORD *)a3 + 2) = 0LL;
  v5 = LegacyEnumSpecialTasksByType(5, (void **)a3);
  if ( v5 >= 0 )
  {
    v5 = EnumCommonTasks(this[5], (void **)a3 + 1);
    if ( v5 < 0 )
      SafeRelease<IShellItemArray>((__int64 *)a3);
  }
  return (unsigned int)v5;
}
