/*
 * XREFs of ?SetTaskScheduler@CShellItemThumbnailElement@@QEAAJPEAUIShellTaskScheduler@@@Z @ 0x1804C51C8
 * Callers:
 *     ?SetTaskScheduler@CAppListTileElement@@QEAAJPEAUIShellTaskScheduler@@@Z @ 0x1802E9C3C (-SetTaskScheduler@CAppListTileElement@@QEAAJPEAUIShellTaskScheduler@@@Z.c)
 *     ?SetTileIconAsync@@YAJPEAVElement@DirectUI@@PEAUIShellItem2@@PEAUIShellTaskScheduler@@@Z @ 0x1803EC950 (-SetTileIconAsync@@YAJPEAVElement@DirectUI@@PEAUIShellItem2@@PEAUIShellTaskScheduler@@@Z.c)
 * Callees:
 *     ??0TaskScheduler@shell@@QEAA@PEAUIShellTaskScheduler@@AEBU_GUID@@@Z @ 0x180095E04 (--0TaskScheduler@shell@@QEAA@PEAUIShellTaskScheduler@@AEBU_GUID@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x1801B5A6C (--_GTaskScheduler@shell@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CShellItemThumbnailElement::SetTaskScheduler(
        CShellItemThumbnailElement *this,
        IShellTaskScheduler *psts)
{
  shell::TaskScheduler *v4; // rax
  shell::TaskScheduler *v5; // rax
  shell::TaskScheduler *v6; // rdi
  shell::TaskScheduler *pScheduler; // r8
  shell::TaskScheduler *v8; // rcx

  v4 = (shell::TaskScheduler *)operator new(0x18uLL, &std::nothrow);
  if ( v4 )
  {
    shell::TaskScheduler::TaskScheduler(v4, psts, &TOID_ShellItemThumbnailElement);
    v6 = v5;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    pScheduler = this->_pScheduler;
    if ( pScheduler )
    {
      pScheduler->_pScheduler->RemoveTasks(pScheduler->_pScheduler, &GUID_NULL, (unsigned __int64)pScheduler, 0);
      v8 = this->_pScheduler;
      if ( v8 )
        shell::TaskScheduler::`scalar deleting destructor'(v8);
    }
    this->_pScheduler = v6;
  }
  return v6 == 0LL ? 0x8007000E : 0;
}
