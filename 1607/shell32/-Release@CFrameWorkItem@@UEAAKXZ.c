/*
 * XREFs of ?Release@CFrameWorkItem@@UEAAKXZ @ 0x18011C5F0
 * Callers:
 *     ?DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ @ 0x18011B8A0 (-DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ.c)
 *     ?StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z @ 0x18011B9F0 (-StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z.c)
 *     ??1CFrameTask@@MEAA@XZ @ 0x18011CF20 (--1CFrameTask@@MEAA@XZ.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x18011D6E0 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ??$DPA_ReleaseCB@UIFrameWorkItem@@@@YAHPEAUIFrameWorkItem@@PEAX@Z @ 0x18011D8A0 (--$DPA_ReleaseCB@UIFrameWorkItem@@@@YAHPEAUIFrameWorkItem@@PEAX@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18011E400 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?CreateGetPropertiesWorkItem@@YAJPEAVCStatusBarModuleInner@@PEAUIUnknown@@_NPEAUIShellItemArray@@I3IAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180124154 (-CreateGetPropertiesWorkItem@@YAJPEAVCStatusBarModuleInner@@PEAUIUnknown@@_NPEAUIShellItemArray@.c)
 *     ?CreateInstance@CReadingPaneUpdateWorkItem@@SAJAEBUREADINGPANE_UPDATE_PARAMS@@PEAPEAUIFrameWorkItem@@@Z @ 0x180177EB8 (-CreateInstance@CReadingPaneUpdateWorkItem@@SAJAEBUREADINGPANE_UPDATE_PARAMS@@PEAPEAUIFrameWorkI.c)
 *     ?CreateInstance@CReadingPaneHostUpdateWorkItem@@SAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@PEAPEAUIFrameWorkItem@@@Z @ 0x18017874C (-CreateInstance@CReadingPaneHostUpdateWorkItem@@SAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@PEAPEAUIFr.c)
 *     ?Release@?$CComPtr@UIFrameWorkItem@@@ATL@@QEAAXXZ @ 0x1801942E8 (-Release@-$CComPtr@UIFrameWorkItem@@@ATL@@QEAAXXZ.c)
 *     ?CreateInstance@CPreviewThumbnailDevirtualizeSelectionWorkItem@@SAJAEBUSELECTION_DEVIRTUALIZATION_PARAMS@@PEAPEAUIFrameWorkItem@@@Z @ 0x1804221DC (-CreateInstance@CPreviewThumbnailDevirtualizeSelectionWorkItem@@SAJAEBUSELECTION_DEVIRTUALIZATIO.c)
 *     ?Release@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAKXZ @ 0x1804226A0 (-Release@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAKXZ.c)
 * Callees:
 *     ??_GCGetPropertiesWorkItem@@EEAAPEAXI@Z @ 0x18011BD40 (--_GCGetPropertiesWorkItem@@EEAAPEAXI@Z.c)
 *     ??_ECReadingPaneHostUpdateWorkItem@@EEAAPEAXI@Z @ 0x180177FB0 (--_ECReadingPaneHostUpdateWorkItem@@EEAAPEAXI@Z.c)
 *     ??_ECReadingPaneUpdateWorkItem@@EEAAPEAXI@Z @ 0x1801782A0 (--_ECReadingPaneUpdateWorkItem@@EEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFrameWorkItem::Release(CFrameWorkItem *this)
{
  unsigned __int32 v1; // ebx
  CGetPropertiesWorkItem *(__fastcall *v3)(CGetPropertiesWorkItem *, char); // rax

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    v3 = *(CGetPropertiesWorkItem *(__fastcall **)(CGetPropertiesWorkItem *, char))(*(_QWORD *)this + 56LL);
    if ( v3 == CGetPropertiesWorkItem::`scalar deleting destructor' )
    {
      CGetPropertiesWorkItem::`scalar deleting destructor'(this, 1);
    }
    else if ( (char *)v3 == (char *)CReadingPaneUpdateWorkItem::`vector deleting destructor' )
    {
      CReadingPaneUpdateWorkItem::`vector deleting destructor'(this, 1u);
    }
    else if ( (char *)v3 == (char *)CReadingPaneHostUpdateWorkItem::`vector deleting destructor' )
    {
      CReadingPaneHostUpdateWorkItem::`vector deleting destructor'(this, 1u);
    }
    else
    {
      v3(this, 1);
    }
  }
  return v1;
}
