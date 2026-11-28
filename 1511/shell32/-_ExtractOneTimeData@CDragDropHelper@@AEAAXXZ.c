/*
 * XREFs of ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x1802693CC
 * Callers:
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x1802678B0 (-DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PE.c)
 * Callees:
 *     ?_GetDragIsShowingTextCF@@YAGXZ @ 0x180269664 (-_GetDragIsShowingTextCF@@YAGXZ.c)
 *     ?_GetDragSourceHelperFlagsCF@@YAGXZ @ 0x180269690 (-_GetDragSourceHelperFlagsCF@@YAGXZ.c)
 *     ?_GetIsComputingImageCF@@YAGXZ @ 0x180269844 (-_GetIsComputingImageCF@@YAGXZ.c)
 *     ?_GetUsingDefaultDragImageCF@@YAGXZ @ 0x180269A10 (-_GetUsingDefaultDragImageCF@@YAGXZ.c)
 *     DataObj_GetDWORD @ 0x1804F7194 (DataObj_GetDWORD.c)
 *     DataObj_GetHIDACount @ 0x1804F7340 (DataObj_GetHIDACount.c)
 */

void __fastcall CDragDropHelper::_ExtractOneTimeData(CDragDropHelper *this)
{
  unsigned __int16 IsShowingTextCF; // ax
  unsigned __int16 UsingDefaultDragImageCF; // ax
  unsigned __int16 DragSourceHelperFlagsCF; // ax
  unsigned __int16 IsComputingImageCF; // ax

  *((_DWORD *)this + 43) = DataObj_GetHIDACount(*((_QWORD *)this + 20));
  IsShowingTextCF = _GetDragIsShowingTextCF();
  *((_DWORD *)this + 47) = DataObj_GetDWORD(*((_QWORD *)this + 20), IsShowingTextCF, 0LL);
  UsingDefaultDragImageCF = _GetUsingDefaultDragImageCF();
  *((_DWORD *)this + 46) = DataObj_GetDWORD(*((_QWORD *)this + 20), UsingDefaultDragImageCF, 0LL);
  DragSourceHelperFlagsCF = _GetDragSourceHelperFlagsCF();
  *((_DWORD *)this + 50) = DataObj_GetDWORD(*((_QWORD *)this + 20), DragSourceHelperFlagsCF, 0LL);
  IsComputingImageCF = _GetIsComputingImageCF();
  *((_DWORD *)this + 49) = DataObj_GetDWORD(*((_QWORD *)this + 20), IsComputingImageCF, 0LL);
  CDragDropHelper::_ExtractContinualData(this);
}
