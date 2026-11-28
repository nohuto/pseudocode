/*
 * XREFs of ?SbPromptDlg@@YA_JPEAUHWND__@@I_K_J@Z @ 0x14004B310
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 *     ?CentreWindow@@YAXPEAUHWND__@@@Z @ 0x14004AE50 (-CentreWindow@@YAXPEAUHWND__@@@Z.c)
 */

__int64 __fastcall SbPromptDlg(HWND hWnd, int a2, __int16 a3)
{
  int v4; // edx
  signed int v6; // ebp
  HMODULE ModuleHandleW; // rax
  HWND DlgItem; // rax
  BCRYPT_HASH_HANDLE phHash[4]; // [rsp+40h] [rbp-138h] BYREF
  WCHAR String[128]; // [rsp+60h] [rbp-118h] BYREF

  v4 = a2 - 272;
  if ( v4 )
  {
    if ( v4 != 1 )
      return 0LL;
    if ( a3 != 1 )
    {
      if ( a3 == 2 )
      {
        EndDialog(hWnd, 2LL);
        return 1LL;
      }
      return 0LL;
    }
    v6 = 2 * GetDlgItemTextW(hWnd, 903, String, 128);
    if ( BCryptCreateHash((BCRYPT_ALG_HANDLE)0x21, phHash, 0LL, 0, 0LL, 0, 0) < 0 )
      __fastfail(7u);
    if ( BCryptHashData(phHash[0], (PUCHAR)String, v6, 0) < 0 )
      __fastfail(7u);
    if ( BCryptFinishHash(phHash[0], (PUCHAR)&phHash[1], 0x10u, 0) < 0 )
      __fastfail(7u);
    BCryptDestroyHash(phHash[0]);
    phHash[0] = 0LL;
    KeyDataPresent = 1;
    *(_OWORD *)&KeyDataBuffer = *(_OWORD *)&phHash[1];
    EndDialog(hWnd, 1LL);
    memset(String, 0, v6);
    memset(phHash, 0, 0x18uLL);
  }
  else
  {
    if ( !KeyDataPwIcon )
    {
      ModuleHandleW = GetModuleHandleW(0LL);
      KeyDataPwIcon = (WPARAM)LoadImageW(ModuleHandleW, (LPCWSTR)0x398, 1u, 64, 72, 0);
    }
    DlgItem = GetDlgItem(hWnd, 904);
    SendMessageW(DlgItem, 0x170u, KeyDataPwIcon, 0LL);
    CentreWindow(hWnd);
  }
  return 1LL;
}
