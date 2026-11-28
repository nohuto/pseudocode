/*
 * XREFs of LegacyEnumSpecialTasksByType @ 0x1800DD050
 * Callers:
 *     ?_EnumFolderCommandsForCFD@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1800DE668 (-_EnumFolderCommandsForCFD@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1800DE800 (-_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x180191BA4 (-OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 *     SHELL32_LegacyEnumSpecialTasksByType @ 0x18025DCC0 (SHELL32_LegacyEnumSpecialTasksByType.c)
 *     ?_OnGetWebViewTasks@CPublishedItemsFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x1802D8E98 (-_OnGetWebViewTasks@CPublishedItemsFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 * Callees:
 *     LegacyEnumTasks @ 0x1800DD150 (LegacyEnumTasks.c)
 */

__int64 __fastcall LegacyEnumSpecialTasksByType(int a1, void **a2)
{
  unsigned int v2; // eax
  _DWORD *v3; // r8
  unsigned int v4; // r9d

  v2 = 0;
  *a2 = 0LL;
  v3 = &unk_180503530;
  v4 = -2147024809;
  while ( *v3 != a1 )
  {
    ++v2;
    v3 += 6;
    if ( v2 >= 8 )
      return v4;
  }
  return (unsigned int)LegacyEnumTasks(
                         *((struct _GUID ***)&unk_180503530 + 3 * (int)v2 + 1),
                         *((_DWORD *)&unk_180503530 + 6 * (int)v2 + 4),
                         a2);
}
