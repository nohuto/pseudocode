/*
 * XREFs of SHGetThreadUndoManager @ 0x180072630
 * Callers:
 *     ?CanDo@@YAHH@Z @ 0x18007212C (-CanDo@@YAHH@Z.c)
 *     SHELL32_SHGetThreadUndoManager @ 0x1801977A0 (SHELL32_SHGetThreadUndoManager.c)
 *     ??0CApplyPropertiesUndo@@QEAA@XZ @ 0x1802ED464 (--0CApplyPropertiesUndo@@QEAA@XZ.c)
 *     ?GetUndoRedoText@@YAJPEAGIHH@Z @ 0x18032273C (-GetUndoRedoText@@YAJPEAGIHH@Z.c)
 *     ?_UndoThread@@YAKPEAX@Z @ 0x180322920 (-_UndoThread@@YAKPEAX@Z.c)
 *     ?FOUndo_FileReallyDeleted@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18049827C (-FOUndo_FileReallyDeleted@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     SHCreateThreadUndoManager @ 0x1800720B0 (SHCreateThreadUndoManager.c)
 *     SHCreateLocalServer @ 0x1800726F0 (SHCreateLocalServer.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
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
