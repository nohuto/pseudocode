/*
 * XREFs of ?_CreateTKBRegistryKey@CKeyboardSetting@DataModel@SystemSettings@@CAJPEBGPEAPEAUHKEY__@@@Z @ 0x180022190
 * Callers:
 *     ?SetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800BD000 (-SetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetDoubleTapEnabled@CKoreanIMEData@@QEAAJ_N@Z @ 0x180130048 (-SetDoubleTapEnabled@CKoreanIMEData@@QEAAJ_N@Z.c)
 *     ?SetKana10KeyInputMode@CJapaneseIMEData@@QEAAJW4JapaneseIME_Kana10KeyInputMode@@@Z @ 0x180130800 (-SetKana10KeyInputMode@CJapaneseIMEData@@QEAAJW4JapaneseIME_Kana10KeyInputMode@@@Z.c)
 *     ?SetThumbLayout@CJapaneseIMEData@@QEAAJW4JapaneseIME_ThumbLayout@@@Z @ 0x180131A08 (-SetThumbLayout@CJapaneseIMEData@@QEAAJW4JapaneseIME_ThumbLayout@@@Z.c)
 *     ?_EnableCompatibilityKeyboard@CJapaneseIMEData@@AEAAJXZ @ 0x1801331D4 (-_EnableCompatibilityKeyboard@CJapaneseIMEData@@AEAAJXZ.c)
 *     ?_Initialize@CJapaneseIMEData@@AEAAJXZ @ 0x180134B48 (-_Initialize@CJapaneseIMEData@@AEAAJXZ.c)
 *     ?_Initialize@CKoreanIMEData@@AEAAJXZ @ 0x180134CE4 (-_Initialize@CKoreanIMEData@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardSetting::_CreateTKBRegistryKey(LPCWSTR lpSubKey, HKEY *a2)
{
  unsigned __int32 v4; // ebx
  DWORD v5; // esi
  DWORD v6; // esi
  ACL *v7; // rax
  ACL *v8; // rdi
  DWORD LastError; // eax
  HANDLE handle; // [rsp+60h] [rbp-10h] BYREF
  DWORD v12; // [rsp+B8h] [rbp+48h] BYREF
  PSID pSid; // [rsp+C0h] [rbp+50h] BYREF
  PSID v14; // [rsp+C8h] [rbp+58h] BYREF

  *a2 = 0LL;
  handle = 0LL;
  v12 = 0;
  v4 = RegCreateKeyExW(HKEY_CURRENT_USER, lpSubKey, 0, 0LL, 0, 2u, 0LL, (PHKEY)&handle, &v12);
  if ( v4 )
    goto LABEL_22;
  if ( v12 != 1 )
    goto LABEL_21;
  pSid = 0LL;
  v14 = 0LL;
  if ( AllocateAndInitializeSid(&pIdentifierAuthority, 2u, 2u, 1u, 0, 0, 0, 0, 0, 0, &pSid) )
  {
    if ( AllocateAndInitializeSid(&stru_1803B4E3C, 6u, 0x54u, 0, 0, 0, 0, 0, 0, 0, &v14) )
    {
      v5 = 2 * GetLengthSid(pSid) + 32;
      v6 = GetLengthSid(v14) + v5;
      v7 = (ACL *)LocalAlloc(0x40u, v6);
      v8 = v7;
      if ( v7 )
      {
        if ( InitializeAcl(v7, v6, 2u)
          && AddAccessAllowedAceEx(v8, 2u, 0xAu, 0x80000000, pSid)
          && AddAccessAllowedAceEx(v8, 2u, 0, 0x20019u, pSid)
          && AddAccessAllowedAceEx(v8, 2u, 0, 0x20019u, v14) )
        {
          LastError = SetSecurityInfo(handle, SE_REGISTRY_KEY, 4u, 0LL, 0LL, v8, 0LL);
        }
        else
        {
          LastError = GetLastError();
        }
        v4 = LastError;
        LocalFree(v8);
      }
      else
      {
        v4 = 14;
      }
    }
    else
    {
      v4 = GetLastError();
      v14 = 0LL;
    }
    if ( pSid )
      FreeSid(pSid);
  }
  else
  {
    v4 = GetLastError();
    pSid = 0LL;
  }
  if ( v14 )
    FreeSid(v14);
  if ( v4 )
  {
LABEL_22:
    if ( handle )
    {
      RegCloseKey((HKEY)handle);
      RegDeleteKeyExW(HKEY_CURRENT_USER, lpSubKey, 0, 0);
    }
  }
  else
  {
LABEL_21:
    *a2 = (HKEY)handle;
  }
  return v4;
}
