/*
 * XREFs of ?DUIFramework_DisplayHelpDialog@@YAJPEBG0@Z @ 0x1804B8350
 * Callers:
 *     ?OnHelp@CConflictResolutionDlg@@MEAA_JXZ @ 0x1803A3240 (-OnHelp@CConflictResolutionDlg@@MEAA_JXZ.c)
 *     ?s_HelpNotifyHandler@CConflictResolutionDlg@@KAHI_K_JPEA_JPEAX@Z @ 0x1803A4FB0 (-s_HelpNotifyHandler@CConflictResolutionDlg@@KAHI_K_JPEA_JPEAX@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800802D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?FireHelpEntryDataPoint@@YAXPEBG@Z @ 0x1801C0B4C (-FireHelpEntryDataPoint@@YAXPEBG@Z.c)
 */

__int64 __fastcall DUIFramework_DisplayHelpDialog(const unsigned __int16 *a1, unsigned __int16 *a2)
{
  HCURSOR CursorW; // rax
  HCURSOR v3; // rsi
  int v4; // ebx
  unsigned __int16 *v5; // rax
  unsigned __int16 *v6; // rdi
  char *v7; // r8
  __int64 v8; // rdx
  unsigned __int16 *v9; // rcx
  unsigned __int16 v10; // ax
  LPVOID ppv; // [rsp+48h] [rbp+10h] BYREF

  ppv = a2;
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
  v3 = SetCursor(CursorW);
  FireHelpEntryDataPoint(L"HELP_ENTRY_ID_SYNC_CENTER_CONFLICT_RESOLUTION_DIALOG");
  v4 = CoCreateInstance(
         &GUID_8cec58e7_07a1_11d9_b15e_000d56bfe6ee,
         0LL,
         1u,
         &GUID_8cec5884_07a1_11d9_b15e_000d56bfe6ee,
         &ppv);
  if ( v4 >= 0 )
  {
    v5 = (unsigned __int16 *)LocalAlloc(0, 0x74uLL);
    v6 = v5;
    if ( v5 )
    {
      v4 = 0;
      v7 = (char *)((char *)L"mshelp://windows/?id=" - (char *)v5);
      v8 = 58LL;
      v9 = v5;
      while ( v8 != -2147483588 )
      {
        v10 = *(unsigned __int16 *)((char *)v9 + (_QWORD)v7);
        if ( !v10 )
          break;
        *v9++ = v10;
        if ( !--v8 )
        {
          --v9;
          v4 = -2147024774;
          break;
        }
      }
      *v9 = 0;
      if ( v4 >= 0 )
      {
        v4 = StringCchCatW(v6, 58LL, (char *)L"383fa3e7-231f-479e-a00c-6991068ca97f");
        if ( v4 >= 0 )
          v4 = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *))(*(_QWORD *)ppv + 24LL))(ppv, v6);
      }
      LocalFree(v6);
    }
    else
    {
      v4 = -2147024882;
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  SetCursor(v3);
  return (unsigned int)v4;
}
