/*
 * XREFs of SHGetContextMenuOfSelection @ 0x1804F81A0
 * Callers:
 *     ?_CreateOpenWithSimpleTaskItem@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIContextMenu@@PEBGPEAPEAVCSimpleTaskItem@@PEAI@Z @ 0x180272C74 (-_CreateOpenWithSimpleTaskItem@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIContextMenu@@PEBGPEAP.c)
 *     ?_GetContextMenuToInvoke@CMultiItemsDefaultCommand@@AEAAJPEAUIShellItemArray@@PEAIPEAPEAUIContextMenu@@@Z @ 0x18027362C (-_GetContextMenuToInvoke@CMultiItemsDefaultCommand@@AEAAJPEAUIShellItemArray@@PEAIPEAPEAUIContex.c)
 *     ?_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z @ 0x1803A7050 (-_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z.c)
 *     ?_RemoveProperties@CPreviewBackground@@AEAAXXZ @ 0x18040E5D0 (-_RemoveProperties@CPreviewBackground@@AEAAXXZ.c)
 *     SHInvokeCommandOnSelection @ 0x1804F8B0C (SHInvokeCommandOnSelection.c)
 *     SHIsVerbAvailableOnSelection @ 0x1804F8B88 (SHIsVerbAvailableOnSelection.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     IUnknown_QueryCurrentView @ 0x18006B004 (IUnknown_QueryCurrentView.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x180240FD0 (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ?_GetContextMenuFromView@@YAJPEAUIUnknown@@W4SHICOIA_FLAGS@@PEAPEAUIContextMenu@@@Z @ 0x1804F7D48 (-_GetContextMenuFromView@@YAJPEAUIUnknown@@W4SHICOIA_FLAGS@@PEAPEAUIContextMenu@@@Z.c)
 */

__int64 __fastcall SHGetContextMenuOfSelection(IUnknown *punk, struct IShellItemArray *a2, char a3, _QWORD *a4)
{
  char v8; // dl
  int v9; // ebx
  unsigned int v11; // [rsp+58h] [rbp+10h] BYREF
  void *ppvOut; // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0LL;
  if ( !a2 || (int)IShellItemArray_GetEstimatedCount(a2, &v11) < 0 || !v11 )
  {
    v8 = a3;
    return (unsigned int)_GetContextMenuFromView(punk, v8, (__int64)a4);
  }
  if ( (a3 & 0x40) != 0 )
  {
    v8 = 4;
    return (unsigned int)_GetContextMenuFromView(punk, v8, (__int64)a4);
  }
  v9 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, const GUID *, GUID *, _QWORD *))a2->lpVtbl->BindToHandler)(
         a2,
         0LL,
         &BHID_SFUIObject,
         &GUID_000214e4_0000_0000_c000_000000000046,
         a4);
  if ( v9 < 0 )
  {
    ppvOut = 0LL;
    v9 = IUnknown_QueryCurrentView(punk, &GUID_000214e3_0000_0000_c000_000000000046, &ppvOut);
    if ( v9 >= 0 )
      v9 = (*(__int64 (__fastcall **)(void *, __int64, GUID *, _QWORD *))(*(_QWORD *)ppvOut + 120LL))(
             ppvOut,
             2147483649LL,
             &GUID_000214e4_0000_0000_c000_000000000046,
             a4);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
  }
  return (unsigned int)v9;
}
