/*
 * XREFs of ?_ShellImageListTerm@@YAX_N@Z @ 0x18002B05C
 * Callers:
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x180029C64 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     ?_ProcessDetach@@YAXH@Z @ 0x1800C7AF4 (-_ProcessDetach@@YAXH@Z.c)
 * Callees:
 *     ?IUnknown_SetKeepAlive@@YAJPEAUIUnknown@@H@Z @ 0x18002AB9C (-IUnknown_SetKeepAlive@@YAJPEAUIUnknown@@H@Z.c)
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     IconCacheDestroy @ 0x18002B0AC (IconCacheDestroy.c)
 */

void __fastcall _ShellImageListTerm()
{
  __int64 v0; // rbx
  __int64 v1; // rdi
  __int64 v2; // rsi
  __int64 v3; // rax
  __int64 v4; // rax

  IconCacheDestroy();
  v0 = 0LL;
  v1 = 0LL;
  v2 = 5LL;
  do
  {
    if ( *(_QWORD *)(v0 + Global_WindowsStorage_Untyped_rgshil()) )
    {
      v3 = Global_WindowsStorage_Untyped_rgshil();
      IUnknown_SetKeepAlive(*(struct IUnknown **)(v0 + v3), 0);
      v4 = Global_WindowsStorage_Untyped_rgshil();
      SafeRelease<IViewSettings>((__int64 *)(v1 + v4));
    }
    v1 += 8LL;
    v0 += 8LL;
    --v2;
  }
  while ( v2 );
}
