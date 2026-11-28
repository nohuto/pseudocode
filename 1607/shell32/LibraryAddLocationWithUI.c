/*
 * XREFs of LibraryAddLocationWithUI @ 0x1804E472C
 * Callers:
 *     ?_AddLocation@CEmptyLibraryPage@@AEAAXXZ @ 0x180433550 (-_AddLocation@CEmptyLibraryPage@@AEAAXXZ.c)
 *     ?Invoke@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804D3F10 (-Invoke@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?InvokeCommand@CIncludeInLibraryContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804D5660 (-InvokeCommand@CIncludeInLibraryContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?OnItemInvoke@CIncludeInLibrary@@UEAAJW4LVPVIEWID@@QEAUtagLVITEMW@@@Z @ 0x1804D5C50 (-OnItemInvoke@CIncludeInLibrary@@UEAAJW4LVPVIEWID@@QEAUtagLVITEMW@@@Z.c)
 *     ?Drop@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1804E0680 (-Drop@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     SHGetIDListFromObject @ 0x1800FD290 (SHGetIDListFromObject.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ??0CLibraryAddLocationTask@@QEAA@XZ @ 0x1804E3BAC (--0CLibraryAddLocationTask@@QEAA@XZ.c)
 *     ??_GCLibraryAddLocationTask@@QEAAPEAXI@Z @ 0x1804E3CF4 (--_GCLibraryAddLocationTask@@QEAAPEAXI@Z.c)
 *     ?TransferActivity@CLibraryAddLocationTask@@QEAAXAEAVAddLibraryLocation@LibraryTelemetry@@@Z @ 0x1804E4020 (-TransferActivity@CLibraryAddLocationTask@@QEAAXAEAVAddLibraryLocation@LibraryTelemetry@@@Z.c)
 *     ?_Initialize@CLibraryAddLocationTask@@QEAAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@@Z @ 0x1804E419C (-_Initialize@CLibraryAddLocationTask@@QEAAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@@Z.c)
 */

__int64 __fastcall LibraryAddLocationWithUI(
        HWND a1,
        struct IUnknown *a2,
        IUnknown *punk,
        IUnknown *a4,
        struct LibraryTelemetry::AddLibraryLocation *a5)
{
  HRESULT Error; // ebx
  CLibraryAddLocationTask *v10; // rax
  CLibraryAddLocationTask *v11; // rdi
  LPITEMIDLIST *v12; // rdi

  Error = -2147024882;
  v10 = (CLibraryAddLocationTask *)DirectUI::HAllocAndZero((DirectUI *)0x160);
  v11 = v10;
  if ( v10 )
  {
    memset_0(v10, 0, 0x160uLL);
    v12 = (LPITEMIDLIST *)CLibraryAddLocationTask::CLibraryAddLocationTask(v11);
  }
  else
  {
    v12 = 0LL;
  }
  if ( v12 )
  {
    Error = CLibraryAddLocationTask::_Initialize((CLibraryAddLocationTask *)v12, a1, a2, a4);
    if ( Error >= 0 )
      Error = SHGetIDListFromObject(punk, v12 + 2);
    if ( Error >= 0 )
    {
      if ( a5 )
        CLibraryAddLocationTask::TransferActivity((CLibraryAddLocationTask *)v12, a5);
      if ( SHCreateThread((LPTHREAD_START_ROUTINE)CLibraryAddLocationTask::s_LibraryAddLocation, v12, 0x28u, 0LL) )
        return 0;
      Error = ResultFromKnownLastError();
      if ( Error >= 0 )
        return (unsigned int)Error;
    }
    CLibraryAddLocationTask::`scalar deleting destructor'((CLibraryAddLocationTask *)v12);
  }
  return (unsigned int)Error;
}
