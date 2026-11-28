/*
 * XREFs of ?_DisplayMediaErrorOnNext@CCDBurn@@AEAAXPEAUHWND__@@II@Z @ 0x180271634
 * Callers:
 *     ?_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180279D5C (-_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800753C8 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ShellConstructMessageStringW @ 0x18011B5BC (ShellConstructMessageStringW.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?GetDrivePathForDisplay@@YAJHPEAGI@Z @ 0x18026CD60 (-GetDrivePathForDisplay@@YAJHPEAGI@Z.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z @ 0x180274368 (-_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z.c)
 */

void __fastcall CCDBurn::_DisplayMediaErrorOnNext(CCDBurn *this, HWND a2, unsigned int a3, int a4)
{
  const WCHAR *v7; // rax
  WCHAR *v8; // rdi
  void *v9; // [rsp+20h] [rbp-48h]
  int iDrive; // [rsp+30h] [rbp-38h] BYREF
  LPCWSTR lpString; // [rsp+38h] [rbp-30h] BYREF
  WCHAR pszRoot; // [rsp+40h] [rbp-28h] BYREF

  if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
              g_hinst,
              a3,
              a3,
              (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
              v9,
              (char *)&lpString) < 0 )
  {
    SetDlgItemTextW(a2, 14680, &pszPath);
    SetDlgItemTextW(a2, 14684, &pszPath);
  }
  else
  {
    SetDlgItemTextW(a2, 14680, lpString);
    SetDlgItemTextW(a2, 14684, &pszPath);
    if ( a4 )
    {
      if ( (int)CCDBurn::_GetDriveIndexForVolumeName((const unsigned __int16 *)this + 66, &iDrive) >= 0
        && (int)GetDrivePathForDisplay(iDrive, &pszRoot) >= 0 )
      {
        v7 = (const WCHAR *)ShellConstructMessageStringW((__int64)g_hinst, (unsigned __int16)a4, &pszRoot);
        v8 = (WCHAR *)v7;
        if ( v7 )
        {
          SetDlgItemTextW(a2, 14684, v7);
          LocalFree(v8);
        }
      }
    }
    LocalFree((HLOCAL)lpString);
  }
  SetWindowLongPtrW(a2, 0, -1LL);
}
