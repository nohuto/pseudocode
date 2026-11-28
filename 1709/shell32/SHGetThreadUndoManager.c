/*
 * XREFs of SHGetThreadUndoManager @ 0x1800127D0
 * Callers:
 *     ?CanDo@@YAHH@Z @ 0x1800126FC (-CanDo@@YAHH@Z.c)
 *     ??0CApplyPropertiesUndo@@QEAA@XZ @ 0x18023EEBC (--0CApplyPropertiesUndo@@QEAA@XZ.c)
 *     SHELL32_SHGetThreadUndoManager @ 0x18025DE20 (SHELL32_SHGetThreadUndoManager.c)
 *     ?GetUndoRedoText@@YAJPEAGIHH@Z @ 0x180274434 (-GetUndoRedoText@@YAJPEAGIHH@Z.c)
 *     ?_UndoThread@@YAKPEAX@Z @ 0x180274610 (-_UndoThread@@YAKPEAX@Z.c)
 *     ?FOUndo_FileReallyDeleted@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18040C178 (-FOUndo_FileReallyDeleted@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     SHCreateThreadUndoManager @ 0x180012880 (SHCreateThreadUndoManager.c)
 *     SHCreateLocalServer @ 0x18008DE50 (SHCreateLocalServer.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHGetThreadUndoManager(void **ppv)
{
  int v2; // ebx
  void *Value; // rax

  *ppv = 0LL;
  v2 = -2147467259;
  if ( g_tlsUndoManager != -1 )
  {
    Value = TlsGetValue(g_tlsUndoManager);
    if ( Value )
    {
      return (unsigned int)QISearch(
                             Value,
                             &`CUndoManager::QueryInterface'::`2'::qit,
                             &GUID_d001f200_ef97_11ce_9bc9_00aa00608e01,
                             ppv);
    }
    else
    {
      v2 = SHCreateLocalServer(&CLSID_DesktopUndoManager);
      if ( v2 >= 0 )
      {
        v2 = SHCreateThreadUndoManager(ppv, 0LL);
        (*(void (__fastcall **)(_QWORD))(MEMORY[0] + 16LL))(0LL);
      }
    }
  }
  return (unsigned int)v2;
}
