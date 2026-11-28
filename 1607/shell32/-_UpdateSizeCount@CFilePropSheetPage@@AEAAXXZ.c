/*
 * XREFs of ?_UpdateSizeCount@CFilePropSheetPage@@AEAAXXZ @ 0x1803A7DB4
 * Callers:
 *     ?_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803A7078 (-_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803A7958 (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?AddCommas64@@YAPEAG_JPEAGI@Z @ 0x18007A704 (-AddCommas64@@YAPEAG_JPEAGI@Z.c)
 *     ShellConstructMessageStringW @ 0x18011B5BC (ShellConstructMessageStringW.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

void __fastcall CFilePropSheetPage::_UpdateSizeCount(CFilePropSheetPage *this)
{
  LONGLONG v2; // rcx
  unsigned __int16 v3; // di
  PWSTR v4; // rbx
  unsigned __int16 *v5; // rax
  const WCHAR *v6; // rax
  WCHAR *v7; // rbx
  unsigned __int16 v8; // di
  PWSTR v9; // rbx
  unsigned __int16 *v10; // rax
  const WCHAR *v11; // rax
  WCHAR *v12; // rbx
  unsigned __int16 *v13; // rbx
  unsigned __int16 *v14; // rax
  const WCHAR *v15; // rax
  WCHAR *v16; // rbx
  WCHAR pszBuf[32]; // [rsp+20h] [rbp-D8h] BYREF
  unsigned __int16 v18[64]; // [rsp+60h] [rbp-98h] BYREF

  v2 = *(_QWORD *)(*((_QWORD *)this + 225) + 16LL);
  v3 = 4119 - (v2 != 0);
  v4 = StrFormatByteSizeW(v2, pszBuf, 0x20u);
  v5 = AddCommas64(*(_QWORD *)(*((_QWORD *)this + 225) + 16LL), v18, 0x40u);
  v6 = (const WCHAR *)ShellConstructMessageStringW((__int64)g_hinst, v3, v4, v5);
  v7 = (WCHAR *)v6;
  if ( v6 )
  {
    SetDlgItemTextW(*((HWND *)this + 2), 13064, v6);
    LocalFree(v7);
  }
  v8 = 4119 - (*(_QWORD *)(*((_QWORD *)this + 225) + 24LL) != 0LL);
  v9 = StrFormatByteSizeW(*(_QWORD *)(*((_QWORD *)this + 225) + 24LL), pszBuf, 0x20u);
  v10 = AddCommas64(*(_QWORD *)(*((_QWORD *)this + 225) + 24LL), v18, 0x40u);
  v11 = (const WCHAR *)ShellConstructMessageStringW((__int64)g_hinst, v8, v9, v10);
  v12 = (WCHAR *)v11;
  if ( v11 )
  {
    SetDlgItemTextW(*((HWND *)this + 2), 13106, v11);
    LocalFree(v12);
  }
  v13 = AddCommas64(*(unsigned int *)(*((_QWORD *)this + 225) + 36LL), v18, 0x40u);
  v14 = AddCommas64(*(unsigned int *)(*((_QWORD *)this + 225) + 32LL), pszBuf, 0x20u);
  v15 = (const WCHAR *)ShellConstructMessageStringW((__int64)g_hinst, 8711LL, v14, v13);
  v16 = (WCHAR *)v15;
  if ( v15 )
  {
    if ( !*((_DWORD *)this + 2) )
    {
      SetDlgItemTextW(*((HWND *)this + 2), 13087, v15);
      LocalFree(v16);
    }
  }
}
