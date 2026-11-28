/*
 * XREFs of ?_Save@CSummaryPage@@AEAAJXZ @ 0x1803A7C14
 * Callers:
 *     ?_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z @ 0x1803A7050 (-_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHChangeNotify @ 0x1801081C0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHFileOperationEx @ 0x180246C78 (SHFileOperationEx.c)
 *     ?_BuildPropertyChangeArray@CSummaryPage@@AEAAJPEAPEAUIPropertyChangeArray@@@Z @ 0x1803A6494 (-_BuildPropertyChangeArray@CSummaryPage@@AEAAJPEAPEAUIPropertyChangeArray@@@Z.c)
 *     ?_ClearDirtyFlags@CSummaryPage@@AEAAXXZ @ 0x1803A6720 (-_ClearDirtyFlags@CSummaryPage@@AEAAXXZ.c)
 *     DataObj_GetFolderIDList @ 0x1804F72B0 (DataObj_GetFolderIDList.c)
 */

__int64 __fastcall CSummaryPage::_Save(CSummaryPage *this)
{
  int v2; // ebp
  LPCVOID v3; // r14
  LPCVOID dwItem1; // [rsp+40h] [rbp-38h] BYREF
  LPARAM lParam; // [rsp+48h] [rbp-30h] BYREF
  unsigned int v7; // [rsp+50h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &DetailsPropertyPage_Save_Start);
  if ( (unsigned int)SendMessageW(*((HWND *)this + 11), 0x10BDu, (WPARAM)&IID_IListView, (LPARAM)&lParam) )
  {
    (*(void (__fastcall **)(LPARAM))(*(_QWORD *)lParam + 456LL))(lParam);
    (*(void (__fastcall **)(LPARAM))(*(_QWORD *)lParam + 16LL))(lParam);
  }
  v2 = 0;
  if ( (int)CSummaryPage::_BuildPropertyChangeArray(this, (struct IPropertyChangeArray **)&dwItem1) >= 0 )
  {
    EnableWindow(*((HWND *)this + 4), 0);
    v3 = dwItem1;
    v2 = SHFileOperationEx(6u, *((_QWORD *)this + 8), (__int64)dwItem1, 0LL, 0x40u, *((_QWORD *)this + 4), 0LL);
    EnableWindow(*((HWND *)this + 4), 1);
    if ( v2 >= 0 )
    {
      if ( (*(int (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 8) + 56LL))(*((_QWORD *)this + 8), &v7) >= 0
        && v7 > 0x64
        && (int)DataObj_GetFolderIDList(*((_QWORD *)this + 6), &dwItem1) >= 0 )
      {
        SHChangeNotify(4096, 0x1000u, dwItem1, 0LL);
        CoTaskMemFree((LPVOID)dwItem1);
      }
      CSummaryPage::_ClearDirtyFlags((HWND *)this);
    }
    (*(void (__fastcall **)(LPCVOID))(*(_QWORD *)v3 + 16LL))(v3);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &DetailsPropertyPage_Save_Stop);
  return (unsigned int)v2;
}
