/*
 * XREFs of ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x1802C7B14
 * Callers:
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x1802C5F60 (-DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PE.c)
 * Callees:
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x18017A190 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?DataObj_GetHIDACount@@YAIPEAUIDataObject@@@Z @ 0x1802C5E1C (-DataObj_GetHIDACount@@YAIPEAUIDataObject@@@Z.c)
 *     ?_GetDragIsShowingTextCF@@YAGXZ @ 0x1802C7DAC (-_GetDragIsShowingTextCF@@YAGXZ.c)
 *     ?_GetDragSourceHelperFlagsCF@@YAGXZ @ 0x1802C7DD8 (-_GetDragSourceHelperFlagsCF@@YAGXZ.c)
 *     ?_GetIsComputingImageCF@@YAGXZ @ 0x1802C7F8C (-_GetIsComputingImageCF@@YAGXZ.c)
 *     ?_GetUsingDefaultDragImageCF@@YAGXZ @ 0x1802C8158 (-_GetUsingDefaultDragImageCF@@YAGXZ.c)
 */

void __fastcall CDragDropHelper::_ExtractOneTimeData(CDragDropHelper *this)
{
  unsigned __int16 IsShowingTextCF; // ax
  unsigned __int16 UsingDefaultDragImageCF; // ax
  unsigned __int16 DragSourceHelperFlagsCF; // ax
  unsigned __int16 IsComputingImageCF; // ax

  *((_DWORD *)this + 43) = DataObj_GetHIDACount(*((struct IDataObject **)this + 20));
  IsShowingTextCF = _GetDragIsShowingTextCF();
  *((_DWORD *)this + 47) = DataObj_GetDWORD(*((struct IDataObject **)this + 20), IsShowingTextCF, 0);
  UsingDefaultDragImageCF = _GetUsingDefaultDragImageCF();
  *((_DWORD *)this + 46) = DataObj_GetDWORD(*((struct IDataObject **)this + 20), UsingDefaultDragImageCF, 0);
  DragSourceHelperFlagsCF = _GetDragSourceHelperFlagsCF();
  *((_DWORD *)this + 50) = DataObj_GetDWORD(*((struct IDataObject **)this + 20), DragSourceHelperFlagsCF, 0);
  IsComputingImageCF = _GetIsComputingImageCF();
  *((_DWORD *)this + 49) = DataObj_GetDWORD(*((struct IDataObject **)this + 20), IsComputingImageCF, 0);
  CDragDropHelper::_ExtractContinualData(this);
}
