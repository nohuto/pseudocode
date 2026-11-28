/*
 * XREFs of ?_OnApply@CLibraryPropHandler@@AEAAJXZ @ 0x1804DE7FC
 * Callers:
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804DE2E8 (-_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     SHLoadLibraryFromItem @ 0x1802D7B74 (SHLoadLibraryFromItem.c)
 *     ?LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z @ 0x1804DC1E4 (-LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z.c)
 *     ?_CalculateSize@CLibraryPropHandler@@AEAAJXZ @ 0x1804DCF74 (-_CalculateSize@CLibraryPropHandler@@AEAAJXZ.c)
 *     ?_GetResultsFolderInfo@CManageLibraryLocationBase@@IEAAJPEAH0PEAPEAUIShellItemArray@@@Z @ 0x1804DD818 (-_GetResultsFolderInfo@CManageLibraryLocationBase@@IEAAJPEAH0PEAPEAUIShellItemArray@@@Z.c)
 *     ?_ReportSQMEvents@CManageLibraryLocationBase@@IEAAXXZ @ 0x1804DF540 (-_ReportSQMEvents@CManageLibraryLocationBase@@IEAAXXZ.c)
 *     ?Release@CManageLibraryTaskBase@@QEAAKXZ @ 0x1804E4908 (-Release@CManageLibraryTaskBase@@QEAAKXZ.c)
 *     ?RunTask@CManageLibraryTaskBase@@QEAAJXZ @ 0x1804E4940 (-RunTask@CManageLibraryTaskBase@@QEAAJXZ.c)
 *     ?SetLibraryIcon@CSaveLocationsTask@@QEAAJPEBGJ@Z @ 0x1804E4A78 (-SetLibraryIcon@CSaveLocationsTask@@QEAAJPEBGJ@Z.c)
 *     ?SetLibraryLocations@CSaveLocationsTask@@QEAAJPEAUIShellItemArray@@HH@Z @ 0x1804E4AB8 (-SetLibraryLocations@CSaveLocationsTask@@QEAAJPEAUIShellItemArray@@HH@Z.c)
 *     ?s_CreateInstance@CSaveLocationsTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTRY_POINTS@@PEAPEAV1@@Z @ 0x1804E5530 (-s_CreateInstance@CSaveLocationsTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTR.c)
 */

__int64 __fastcall CLibraryPropHandler::_OnApply(CLibraryPropHandler *this)
{
  int ResultsFolderInfo; // ebx
  __int64 v3; // rcx
  CManageLibraryTaskBase *v4; // rsi
  HWND DlgItem; // r14
  HWND v6; // r14
  int v7; // r14d
  _QWORD *v8; // rcx
  __int64 v9; // rax
  int v10; // eax
  int v11; // eax
  HINSTANCE v12; // rcx
  UINT fuStyle; // [rsp+20h] [rbp-E0h]
  int v15; // [rsp+30h] [rbp-D0h] BYREF
  int v16; // [rsp+34h] [rbp-CCh] BYREF
  CManageLibraryTaskBase *v17; // [rsp+38h] [rbp-C8h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-C0h] BYREF
  struct IShellItemArray *v19; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v20[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR cText[264]; // [rsp+60h] [rbp-A0h] BYREF

  ResultsFolderInfo = 0;
  if ( *((_DWORD *)this + 10) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
      TemplateEventDescriptor((__int64)this, &PerfTrack_LibraryLocation_AddedToLib_Start);
    ResultsFolderInfo = CManageLibraryLocationBase::_GetResultsFolderInfo(
                          this,
                          (unsigned int *)&v16,
                          (unsigned int *)&v15,
                          &v19);
    if ( ResultsFolderInfo >= 0 )
    {
      if ( (int)CSaveLocationsTask::s_CreateInstance(*((_QWORD *)this + 53), *((_QWORD *)this + 41), 5LL, &v17) >= 0 )
      {
        v4 = v17;
        if ( *((_DWORD *)this + 249) )
        {
          *((_DWORD *)v17 + 14) |= 0x10u;
          ResultsFolderInfo = 0;
        }
        DlgItem = GetDlgItem(*((HWND *)this + 53), 34662);
        if ( IsWindowEnabled(DlgItem) )
        {
          *((_DWORD *)v4 + 18) = SendMessageW(DlgItem, 0xF0u, 0LL, 0LL);
          *((_DWORD *)v4 + 14) |= 4u;
          ResultsFolderInfo = 0;
        }
        v6 = GetDlgItem(*((HWND *)this + 53), 34668);
        if ( IsWindowEnabled(v6) )
        {
          v7 = SendMessageW(v6, 0x147u, 0LL, 0LL);
          if ( v7 > -1 )
          {
            if ( (*(int (__fastcall **)(_QWORD, _QWORD *))(**((_QWORD **)this + 40) + 104LL))(
                   *((_QWORD *)this + 40),
                   v20) < 0 )
              goto LABEL_16;
            v8 = (_QWORD *)*((_QWORD *)&unk_1806B8A10 + 2 * v7 + 1);
            v9 = v20[0] - *v8;
            if ( v20[0] == *v8 )
              v9 = v20[1] - v8[1];
            if ( v9 )
            {
LABEL_16:
              _mm_lfence();
              v4 = v17;
              *(_OWORD *)((char *)v17 + 76) = *(_OWORD *)*((_QWORD *)&unk_1806B8A10 + 2 * v7 + 1);
              *((_DWORD *)v4 + 14) |= 2u;
              ResultsFolderInfo = 0;
            }
          }
        }
        if ( *((_DWORD *)this + 248) )
          ResultsFolderInfo = CSaveLocationsTask::SetLibraryLocations(v4, v19, v16, v15);
        if ( ResultsFolderInfo >= 0 )
        {
          if ( *((_DWORD *)this + 247) )
          {
            v10 = CSaveLocationsTask::SetLibraryIcon(v4, (const unsigned __int16 *)this + 232, *((_DWORD *)this + 246));
            *((_DWORD *)this + 247) = 0;
            ResultsFolderInfo = v10;
          }
          if ( ResultsFolderInfo >= 0 )
          {
            ResultsFolderInfo = CManageLibraryTaskBase::RunTask(v4);
            if ( ResultsFolderInfo >= 0 )
            {
              v11 = SHLoadLibraryFromItem(
                      *((_QWORD *)this + 41),
                      0,
                      (__int64)&GUID_11a66efa_382e_451a_9234_1e0e12ef3085,
                      &punk);
              ResultsFolderInfo = v11;
              if ( v11 < 0 )
              {
                if ( v11 == -2147023673
                  && (int)LoadCustomMessageForItem(v12, *((struct IShellItem **)this + 41), 0, 0x8782u, fuStyle, cText) >= 0 )
                {
                  ShellMessageBoxW(g_hinst, *((HWND *)this + 53), cText, (LPCWSTR)0x8772, 0x30u);
                }
              }
              else
              {
                IUnknown_Set((IUnknown **)this + 40, punk);
                ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
                *((_DWORD *)this + 10) = 0;
                *((_DWORD *)this + 249) = 0;
                *((_DWORD *)this + 248) = 0;
                CManageLibraryLocationBase::_ReportSQMEvents(this);
                CLibraryPropHandler::_CalculateSize(this);
              }
            }
          }
        }
        CManageLibraryTaskBase::Release(v4);
      }
      ((void (__fastcall *)(struct IShellItemArray *))v19->lpVtbl->Release)(v19);
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
      TemplateEventDescriptor(v3, &PerfTrack_LibraryLocation_AddedToLib_Stop);
  }
  return (unsigned int)ResultsFolderInfo;
}
