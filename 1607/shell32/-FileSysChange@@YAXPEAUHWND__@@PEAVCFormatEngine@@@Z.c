/*
 * XREFs of ?FileSysChange@@YAXPEAUHWND__@@PEAVCFormatEngine@@@Z @ 0x1802A5A94
 * Callers:
 *     ?FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802A5E60 (-FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z @ 0x1802A6C38 (-InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHFormatMessageArgAlloc @ 0x18016305C (SHFormatMessageArgAlloc.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1801A35A8 (__report_rangecheckfailure.c)
 *     ?AddComboStringAndData@@YAHPEAUHWND__@@PEBGK@Z @ 0x1802A4C28 (-AddComboStringAndData@@YAHPEAUHWND__@@PEBGK@Z.c)
 *     ?GetCurrentEntry@@YAPEAUFORMATINFO@@PEAUHWND__@@PEAVCFormatEngine@@@Z @ 0x1802A64C0 (-GetCurrentEntry@@YAPEAUFORMATINFO@@PEAUHWND__@@PEAVCFormatEngine@@@Z.c)
 *     ?GetMaxVolumeLabelLength@@YA_KPEBG@Z @ 0x1802A6530 (-GetMaxVolumeLabelLength@@YA_KPEBG@Z.c)
 */

void __fastcall FileSysChange(HWND a1, struct CFormatEngine *a2)
{
  struct FORMATINFO *CurrentEntry; // rax
  struct FORMATINFO *v4; // r14
  WPARAM MaxVolumeLabelLength; // rax
  WPARAM v6; // rbx
  unsigned __int64 v7; // rbx
  HWND DlgItem; // rax
  HWND v9; // r15
  int v10; // esi
  unsigned int *i; // rbx
  unsigned int v12; // eax
  WCHAR *v13; // rdx
  int v14; // eax
  int v15; // ebx
  HWND v16; // rax
  __int64 v17; // [rsp+28h] [rbp-D8h]
  HLOCAL hMem[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR v19[64]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[64]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR v21[64]; // [rsp+140h] [rbp+40h] BYREF
  WCHAR String[264]; // [rsp+1C0h] [rbp+C0h] BYREF

  CurrentEntry = GetCurrentEntry(a1, a2);
  v4 = CurrentEntry;
  if ( CurrentEntry )
  {
    MaxVolumeLabelLength = GetMaxVolumeLabelLength((LPCWSTR)CurrentEntry + 68);
    v6 = MaxVolumeLabelLength;
    if ( MaxVolumeLabelLength )
      SendDlgItemMessageW(*((HWND *)a2 + 13), 28679, 0xC5u, MaxVolumeLabelLength, 0LL);
    if ( *((_WORD *)a2 + 74) )
    {
      StringCchCopyW((char *)String, 260LL, (char *)a2 + 148);
      if ( v6 )
      {
        v7 = v6;
        if ( v7 >= 260 )
          _report_rangecheckfailure();
        String[v7] = 0;
      }
      DlgItem = GetDlgItem(*((HWND *)a2 + 13), 28679);
      SetWindowTextW(DlgItem, String);
    }
    v9 = GetDlgItem(*((HWND *)a2 + 13), 28680);
    SendMessageW(v9, 0x14Bu, 0LL, 0LL);
    LoadStringW(g_hinst, 0x703Du, Buffer, 64);
    LoadStringW(g_hinst, 0x703Eu, v21, 64);
    LoadStringW(g_hinst, 0x703Cu, v19, 64);
    v10 = AddComboStringAndData(v9, (LPARAM)v19, 0);
    SendMessageW(v9, 0x14Eu, 0LL, 0LL);
    for ( i = (unsigned int *)((char *)v4 + 8); v10 != -1; ++i )
    {
      v12 = *i;
      if ( !*i )
        break;
      v13 = Buffer;
      if ( v12 > 0x2000 )
      {
        v13 = v21;
        v12 >>= 10;
      }
      LODWORD(v17) = v12;
      if ( (int)SHFormatMessageArgAlloc(1024, v13, 0, 0, (WCHAR *)hMem, v17) >= 0 )
      {
        v14 = AddComboStringAndData(v9, (LPARAM)hMem[0], *i);
        v10 = v14;
        if ( v14 != -1 && *i == *((_DWORD *)v4 + 1) )
          SendMessageW(v9, 0x14Eu, v14, 0LL);
        LocalFree(hMem[0]);
      }
    }
    CheckDlgButton(*((HWND *)a2 + 13), 28674, *((_DWORD *)a2 + 210));
    v15 = *((_DWORD *)a2 + 210);
    v16 = GetDlgItem(*((HWND *)a2 + 13), 28674);
    EnableWindow(v16, v15);
  }
}
