/*
 * XREFs of ?SetTaskScheduler@CShellItemThumbnailElement@@QEAAJPEAUIShellTaskScheduler@@@Z @ 0x18058F8D4
 * Callers:
 *     ?SetTaskScheduler@CAppListTileElement@@QEAAJPEAUIShellTaskScheduler@@@Z @ 0x1803F7240 (-SetTaskScheduler@CAppListTileElement@@QEAAJPEAUIShellTaskScheduler@@@Z.c)
 *     ?SetTileIconAsync@@YAJPEAVElement@DirectUI@@PEAUIShellItem2@@PEAUIShellTaskScheduler@@@Z @ 0x1804D4918 (-SetTileIconAsync@@YAJPEAVElement@DirectUI@@PEAUIShellItem2@@PEAUIShellTaskScheduler@@@Z.c)
 * Callees:
 *     ??0TaskScheduler@shell@@QEAA@PEAUIShellTaskScheduler@@AEBU_GUID@@@Z @ 0x18014F390 (--0TaskScheduler@shell@@QEAA@PEAUIShellTaskScheduler@@AEBU_GUID@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x1802B9690 (--_GTaskScheduler@shell@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CShellItemThumbnailElement::SetTaskScheduler(
        CShellItemThumbnailElement *this,
        struct IShellTaskScheduler *a2)
{
  shell::TaskScheduler *v4; // rax
  unsigned int v5; // ebx
  shell::TaskScheduler *v6; // rdi
  __int64 v7; // r8
  shell::TaskScheduler *v8; // rcx

  v4 = (shell::TaskScheduler *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = 0;
  if ( v4 )
    v6 = shell::TaskScheduler::TaskScheduler(v4, a2, &TOID_ShellItemThumbnailElement);
  else
    v6 = 0LL;
  if ( v6 )
  {
    v7 = *((_QWORD *)this + 26);
    if ( v7 )
    {
      (*(void (__fastcall **)(_QWORD, GUID *, __int64, _QWORD))(**(_QWORD **)(v7 + 16) + 32LL))(
        *(_QWORD *)(v7 + 16),
        &GUID_NULL,
        v7,
        0LL);
      v8 = (shell::TaskScheduler *)*((_QWORD *)this + 26);
      if ( v8 )
        shell::TaskScheduler::`scalar deleting destructor'(v8);
    }
    *((_QWORD *)this + 26) = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
