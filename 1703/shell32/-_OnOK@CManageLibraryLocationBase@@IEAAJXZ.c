/*
 * XREFs of ?_OnOK@CManageLibraryLocationBase@@IEAAJXZ @ 0x180460194
 * Callers:
 *     ?OnCommand@CManageLibraryDialog@@MEAA_J_K_J@Z @ 0x1803A79E0 (-OnCommand@CManageLibraryDialog@@MEAA_J_K_J@Z.c)
 *     ?OnEvent@CManageLibraryDialog@@MEAAXPEAUEvent@DirectUI@@@Z @ 0x1803A7AF0 (-OnEvent@CManageLibraryDialog@@MEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z @ 0x18045D5AC (-LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z.c)
 *     ?_GetResultsFolderInfo@CManageLibraryLocationBase@@IEAAJPEAH0PEAPEAUIShellItemArray@@@Z @ 0x18045EA38 (-_GetResultsFolderInfo@CManageLibraryLocationBase@@IEAAJPEAH0PEAPEAUIShellItemArray@@@Z.c)
 *     ?_ReportSQMEvents@CManageLibraryLocationBase@@IEAAXXZ @ 0x180460768 (-_ReportSQMEvents@CManageLibraryLocationBase@@IEAAXXZ.c)
 *     ?Release@CManageLibraryTaskBase@@QEAAKXZ @ 0x180465950 (-Release@CManageLibraryTaskBase@@QEAAKXZ.c)
 *     ?RunTask@CManageLibraryTaskBase@@QEAAJXZ @ 0x180465980 (-RunTask@CManageLibraryTaskBase@@QEAAJXZ.c)
 *     ?SetLibraryLocations@CSaveLocationsTask@@QEAAJPEAUIShellItemArray@@HH@Z @ 0x180465AF0 (-SetLibraryLocations@CSaveLocationsTask@@QEAAJPEAUIShellItemArray@@HH@Z.c)
 *     ?s_CreateInstance@CSaveLocationsTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTRY_POINTS@@PEAPEAV1@@Z @ 0x180466558 (-s_CreateInstance@CSaveLocationsTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTR.c)
 */

__int64 __fastcall CManageLibraryLocationBase::_OnOK(struct IShellItem **this)
{
  int ResultsFolderInfo; // edi
  __int64 v3; // rcx
  unsigned int v4; // ebx
  __int64 v5; // rax
  CManageLibraryTaskBase *v6; // rbx
  int v7; // eax
  HINSTANCE v8; // rcx
  HWND v9; // rax
  UINT fuStyle; // [rsp+20h] [rbp-258h]
  int v12; // [rsp+30h] [rbp-248h] BYREF
  int v13; // [rsp+34h] [rbp-244h] BYREF
  CManageLibraryTaskBase *v14; // [rsp+38h] [rbp-240h] BYREF
  struct IShellItemArray *v15; // [rsp+40h] [rbp-238h] BYREF
  WCHAR cText[264]; // [rsp+50h] [rbp-228h] BYREF

  ResultsFolderInfo = 0;
  if ( *((_DWORD *)this + 10) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
      TemplateEventDescriptor((__int64)this, &PerfTrack_LibraryLocation_AddedToLib_Start);
    ResultsFolderInfo = CManageLibraryLocationBase::_GetResultsFolderInfo(
                          (CManageLibraryLocationBase *)this,
                          (unsigned int *)&v13,
                          (unsigned int *)&v12,
                          &v15);
    if ( ResultsFolderInfo >= 0 )
    {
      v4 = ((__int64 (__fastcall *)(struct IShellItem **))(*this)[15].lpVtbl)(this);
      v5 = ((__int64 (__fastcall *)(struct IShellItem **))(*this)[16].lpVtbl)(this);
      if ( (int)CSaveLocationsTask::s_CreateInstance(v5, this[41], v4, &v14) >= 0 )
      {
        v6 = v14;
        ResultsFolderInfo = CSaveLocationsTask::SetLibraryLocations(v14, v15, v13, v12);
        if ( ResultsFolderInfo >= 0 )
        {
          v7 = CManageLibraryTaskBase::RunTask(v6);
          ResultsFolderInfo = v7;
          if ( v7 < 0 )
          {
            if ( v7 == -2147023673 && (int)LoadCustomMessageForItem(v8, this[41], 0, 0x8782u, fuStyle, cText) >= 0 )
            {
              v9 = (HWND)((__int64 (__fastcall *)(struct IShellItem **))(*this)[16].lpVtbl)(this);
              ShellMessageBoxW(g_hinst, v9, cText, (LPCWSTR)0x8772, 0x30u);
            }
          }
          else
          {
            *((_DWORD *)this + 10) = 0;
            CManageLibraryLocationBase::_ReportSQMEvents((CManageLibraryLocationBase *)this);
          }
        }
        CManageLibraryTaskBase::Release(v6);
      }
      ((void (__fastcall *)(struct IShellItemArray *))v15->lpVtbl->Release)(v15);
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
      TemplateEventDescriptor(v3, &PerfTrack_LibraryLocation_AddedToLib_Stop);
  }
  return (unsigned int)ResultsFolderInfo;
}
