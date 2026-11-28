/*
 * XREFs of SHEncryptFile @ 0x180354F44
 * Callers:
 *     SHELL32_SHEncryptFile @ 0x1802C1180 (SHELL32_SHEncryptFile.c)
 *     ?EncryptFileW@CFilePropSheetPageHelper@@UEAAJPEBGHHPEAUHWND__@@@Z @ 0x18033BD30 (-EncryptFileW@CFilePropSheetPageHelper@@UEAAJPEBGHHPEAUHWND__@@@Z.c)
 *     ?EncryptionWarningDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18033BD70 (-EncryptionWarningDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z @ 0x18043ED14 (-_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHIsSystemFileEncryptable @ 0x180355104 (SHIsSystemFileEncryptable.c)
 *     ?CanEncrypt@CEfsUtil@@QEAAJPEAKPEAH@Z @ 0x1804301B8 (-CanEncrypt@CEfsUtil@@QEAAJPEAKPEAH@Z.c)
 *     ?EnsureEncryptFileWillSucceed@CEfsUtil@@QEAAJPEAUHWND__@@@Z @ 0x180430254 (-EnsureEncryptFileWillSucceed@CEfsUtil@@QEAAJPEAUHWND__@@@Z.c)
 *     ?IsPinRequired@CEfsUtil@@QEAAJPEAH@Z @ 0x180430548 (-IsPinRequired@CEfsUtil@@QEAAJPEAH@Z.c)
 *     ?SetPinOnFile@CEfsUtil@@QEAAJPEAUHWND__@@@Z @ 0x180430618 (-SetPinOnFile@CEfsUtil@@QEAAJPEAUHWND__@@@Z.c)
 *     ?SmartcardCredsNeededError@CEfsUtil@@SAHK@Z @ 0x1804307B4 (-SmartcardCredsNeededError@CEfsUtil@@SAHK@Z.c)
 */

__int64 __fastcall SHEncryptFile(LPCWSTR pszPath, int a2, int a3, HWND a4)
{
  unsigned int v4; // esi
  signed int CanEncrypt; // r8d
  int v10; // ecx
  signed int v11; // eax
  DWORD LastError; // ebx
  BOOL v13; // eax
  DWORD FileAttributesW; // eax
  DWORD v15; // r14d
  int i; // r15d
  BOOL v17; // eax
  DWORD v18; // eax
  unsigned int v20; // [rsp+20h] [rbp-30h] BYREF
  int v21; // [rsp+24h] [rbp-2Ch] BYREF
  LPCWSTR v22; // [rsp+28h] [rbp-28h] BYREF
  int v23; // [rsp+30h] [rbp-20h]
  void *lpMem; // [rsp+38h] [rbp-18h]

  v4 = 0;
  v22 = pszPath;
  lpMem = 0LL;
  v23 = 0;
  if ( a2 )
  {
    CanEncrypt = CEfsUtil::CanEncrypt((CEfsUtil *)&v22, &v20, &v21);
    if ( CanEncrypt >= 0 )
    {
      if ( !(unsigned int)CEfsUtil::SmartcardCredsNeededError(v20) )
        goto LABEL_15;
      if ( !a3 )
      {
        v11 = CEfsUtil::EnsureEncryptFileWillSucceed((CEfsUtil *)&v22, a4);
LABEL_13:
        CanEncrypt = v11;
        goto LABEL_15;
      }
      if ( v10 > 0 )
        CanEncrypt = (unsigned __int16)v10 | 0x80070000;
      else
        CanEncrypt = v10;
      goto LABEL_15;
    }
LABEL_17:
    LastError = CanEncrypt;
    goto LABEL_18;
  }
  CanEncrypt = CEfsUtil::IsPinRequired((CEfsUtil *)&v22, (int *)&v20);
  if ( CanEncrypt < 0 )
    goto LABEL_17;
  if ( !v20 )
    goto LABEL_15;
  if ( !a3 )
  {
    v11 = CEfsUtil::SetPinOnFile((CEfsUtil *)&v22, a4);
    goto LABEL_13;
  }
  CanEncrypt = -2146893790;
LABEL_15:
  if ( CanEncrypt < 0 )
    goto LABEL_17;
  LastError = 0;
LABEL_18:
  if ( CanEncrypt >= 0 )
  {
    v13 = a2 ? EncryptFileW(pszPath) : DecryptFileW(pszPath, 0);
    v4 = v13;
    if ( !v13 )
    {
      LastError = GetLastError();
      FileAttributesW = GetFileAttributesW(pszPath);
      v15 = FileAttributesW;
      if ( FileAttributesW != -1
        && (FileAttributesW & 5) != 0
        && ((FileAttributesW & 4) == 0 || (unsigned int)SHIsSystemFileEncryptable(pszPath)) )
      {
        if ( SetFileAttributesW(pszPath, v15 & 0xFFFFFFFA) )
        {
          for ( i = 0; i < 4; ++i )
          {
            if ( a2 )
              v17 = EncryptFileW(pszPath);
            else
              v17 = DecryptFileW(pszPath, 0);
            v4 = v17;
            v18 = GetLastError();
            LastError = v18;
            if ( v4 )
              break;
            if ( v18 != 32 )
              break;
            Sleep(0x1F4u);
          }
          SetFileAttributesW(pszPath, v15);
        }
      }
    }
  }
  SetLastError(LastError);
  CZeroInitNew::operator delete(lpMem);
  return v4;
}
