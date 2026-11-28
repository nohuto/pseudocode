/*
 * XREFs of ?_Save@CSummaryPage@@AEAAJXZ @ 0x1802CF8EC
 * Callers:
 *     ?_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z @ 0x1802CEE0C (-_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x18002FB50 (SHChangeNotify.c)
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     SHFileOperationEx @ 0x1801ECB50 (SHFileOperationEx.c)
 *     ?_BuildPropertyChangeArray@CSummaryPage@@AEAAJPEAPEAUIPropertyChangeArray@@@Z @ 0x1802CE384 (-_BuildPropertyChangeArray@CSummaryPage@@AEAAJPEAPEAUIPropertyChangeArray@@@Z.c)
 *     ?_ClearDirtyFlags@CSummaryPage@@AEAAXXZ @ 0x1802CE5B8 (-_ClearDirtyFlags@CSummaryPage@@AEAAXXZ.c)
 *     DataObj_GetFolderIDList @ 0x180475724 (DataObj_GetFolderIDList.c)
 */

__int64 __fastcall CSummaryPage::_Save(CSummaryPage *this)
{
  int v2; // edi
  __int64 v3; // rcx
  LPCVOID v4; // rsi
  LPCVOID dwItem1; // [rsp+40h] [rbp-28h] BYREF
  LPARAM lParam; // [rsp+48h] [rbp-20h] BYREF
  unsigned int v8; // [rsp+50h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, (__int64)&DetailsPropertyPage_Save_Start);
  if ( (unsigned int)SendMessageW(*((HWND *)this + 11), 0x10BDu, (WPARAM)&IID_IListView, (LPARAM)&lParam) )
  {
    (*(void (__fastcall **)(LPARAM))(*(_QWORD *)lParam + 456LL))(lParam);
    (*(void (__fastcall **)(LPARAM))(*(_QWORD *)lParam + 16LL))(lParam);
  }
  v2 = 0;
  if ( (int)CSummaryPage::_BuildPropertyChangeArray((HWND *)this, (struct IPropertyChangeArray **)&dwItem1) >= 0 )
  {
    EnableWindow(*((HWND *)this + 4), 0);
    v4 = dwItem1;
    v2 = SHFileOperationEx(
           6u,
           *((_QWORD *)this + 8),
           (const struct _GUID *)dwItem1,
           0LL,
           0x40u,
           *((HWND *)this + 4),
           0LL);
    EnableWindow(*((HWND *)this + 4), 1);
    if ( v2 >= 0 )
    {
      if ( (*(int (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 8) + 56LL))(*((_QWORD *)this + 8), &v8) >= 0
        && v8 > 0x64
        && (int)DataObj_GetFolderIDList(*((_QWORD *)this + 6), &dwItem1) >= 0 )
      {
        SHChangeNotify(4096, 0x1000u, dwItem1, 0LL);
        CoTaskMemFree((LPVOID)dwItem1);
      }
      CSummaryPage::_ClearDirtyFlags((HWND *)this);
    }
    (*(void (__fastcall **)(LPCVOID))(*(_QWORD *)v4 + 16LL))(v4);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v3, (__int64)&DetailsPropertyPage_Save_Stop);
  return (unsigned int)v2;
}
