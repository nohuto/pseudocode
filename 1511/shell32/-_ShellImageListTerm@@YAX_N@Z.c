/*
 * XREFs of ?_ShellImageListTerm@@YAX_N@Z @ 0x1800BAED0
 * Callers:
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x180070874 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     ?_ProcessDetach@@YAXH@Z @ 0x1800BA498 (-_ProcessDetach@@YAXH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     IconCacheDestroy @ 0x1800BAF20 (IconCacheDestroy.c)
 *     ?IUnknown_SetKeepAlive@@YAJPEAUIUnknown@@H@Z @ 0x1800BE630 (-IUnknown_SetKeepAlive@@YAJPEAUIUnknown@@H@Z.c)
 */

void __fastcall _ShellImageListTerm()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // rsi
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rax

  IconCacheDestroy();
  v3 = 0LL;
  v4 = 0LL;
  v5 = 5LL;
  do
  {
    if ( *(_QWORD *)(v3 + Global_WindowsStorage_Untyped_rgshil(v1, v0, v2)) )
    {
      v6 = Global_WindowsStorage_Untyped_rgshil(v1, v0, v2);
      IUnknown_SetKeepAlive(*(struct IUnknown **)(v3 + v6), 0);
      v10 = Global_WindowsStorage_Untyped_rgshil(v8, v7, v9);
      SafeRelease<IUpdatableItemSet>((__int64 *)(v4 + v10));
    }
    v4 += 8LL;
    v3 += 8LL;
    --v5;
  }
  while ( v5 );
}
