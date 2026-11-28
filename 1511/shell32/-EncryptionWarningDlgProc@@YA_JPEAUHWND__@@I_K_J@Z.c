/*
 * XREFs of ?EncryptionWarningDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18033BD70
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotifySuspendResume @ 0x180096640 (SHChangeNotifySuspendResume.c)
 *     ILCreateFromPathW @ 0x1800D71E0 (ILCreateFromPathW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     FailedApplyAttribsErrorDlg @ 0x180354B04 (FailedApplyAttribsErrorDlg.c)
 *     SHEncryptFile @ 0x180354F44 (SHEncryptFile.c)
 */

__int64 __fastcall EncryptionWarningDlgProc(HWND hDlg, int a2, __int16 a3, LONG_PTR a4)
{
  int v5; // edx
  const WCHAR *WindowLongPtrW; // rax
  const WCHAR *v7; // rbp
  LPITEMIDLIST v8; // rax
  _WORD *p_cb; // rdi
  DWORD LastError; // eax
  LPARAM v12; // [rsp+20h] [rbp-38h] BYREF
  DWORD v13; // [rsp+28h] [rbp-30h]

  v5 = a2 - 272;
  if ( v5 )
  {
    if ( v5 == 1 && a3 == 1 && IsDlgButtonChecked(hDlg, 14161) == 1 )
    {
      WindowLongPtrW = (const WCHAR *)GetWindowLongPtrW(hDlg, 16);
      v7 = WindowLongPtrW;
      if ( WindowLongPtrW )
      {
        v8 = ILCreateFromPathW(WindowLongPtrW);
        p_cb = &v8->mkid.cb;
        if ( v8 )
          SHChangeNotifySuspendResume(1, v8, 1);
        do
        {
          if ( (unsigned int)SHEncryptFile(v7) )
            break;
          LastError = GetLastError();
          if ( LastError == -2147023673 )
            break;
          v12 = (LPARAM)v7;
          v13 = LastError;
        }
        while ( (unsigned int)FailedApplyAttribsErrorDlg(hDlg, (LPARAM)&v12) == 4 );
        if ( p_cb )
        {
          SHChangeNotifySuspendResume(0, p_cb, 1);
          CoTaskMemFree(p_cb);
        }
      }
    }
  }
  else
  {
    SetWindowLongPtrW(hDlg, 16, a4);
    CheckDlgButton(hDlg, 14161, 1u);
  }
  return 0LL;
}
