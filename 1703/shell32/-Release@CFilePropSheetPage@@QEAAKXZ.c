/*
 * XREFs of ?Release@CFilePropSheetPage@@QEAAKXZ @ 0x180304D94
 * Callers:
 *     ??1CEncryptionContextMenu@@MEAA@XZ @ 0x180110890 (--1CEncryptionContextMenu@@MEAA@XZ.c)
 *     ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180268574 (-_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?Invoke@CHideSelectedCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802A0B80 (-Invoke@CHideSelectedCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?FilePrshtCallback@@YAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z @ 0x1802FA180 (-FilePrshtCallback@@YAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z.c)
 *     ?_RunWorker@CFilePropSheetPage@@AEAAHP6AKPEAX@Z@Z @ 0x180311DF4 (-_RunWorker@CFilePropSheetPage@@AEAAHP6AKPEAX@Z@Z.c)
 *     ?s_ApplyMultipleThreadProc@CFilePropSheetPage@@SAKPEAX@Z @ 0x180312ED0 (-s_ApplyMultipleThreadProc@CFilePropSheetPage@@SAKPEAX@Z.c)
 *     ?s_ApplySingleThreadProc@CFilePropSheetPage@@SAKPEAX@Z @ 0x180312F20 (-s_ApplySingleThreadProc@CFilePropSheetPage@@SAKPEAX@Z.c)
 *     CFilePropSheetPage_Create @ 0x180313304 (CFilePropSheetPage_Create.c)
 *     EncryptDirectory @ 0x1803133D4 (EncryptDirectory.c)
 *     FileSystem_AddPages @ 0x1803134A0 (FileSystem_AddPages.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFilePropSheetPage::Release(CFilePropSheetPage *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 340);
  if ( !v1 && this )
    (**(void (__fastcall ***)(CFilePropSheetPage *, __int64))this)(this, 1LL);
  return v1;
}
