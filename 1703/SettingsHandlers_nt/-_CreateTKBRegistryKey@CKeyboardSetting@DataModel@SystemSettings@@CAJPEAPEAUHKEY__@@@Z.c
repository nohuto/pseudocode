/*
 * XREFs of ?_CreateTKBRegistryKey@CKeyboardSetting@DataModel@SystemSettings@@CAJPEAPEAUHKEY__@@@Z @ 0x1800CD734
 * Callers:
 *     ?SetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800CD570 (-SetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetDoubleTapEnabled@CKoreanIMEData@@QEAAJ_N@Z @ 0x18010458C (-SetDoubleTapEnabled@CKoreanIMEData@@QEAAJ_N@Z.c)
 *     ?SetKana10KeyInputMode@CJapaneseIMEData@@QEAAJW4JapaneseIME_Kana10KeyInputMode@@@Z @ 0x180104E20 (-SetKana10KeyInputMode@CJapaneseIMEData@@QEAAJW4JapaneseIME_Kana10KeyInputMode@@@Z.c)
 *     ?SetThumbLayout@CJapaneseIMEData@@QEAAJW4JapaneseIME_ThumbLayout@@@Z @ 0x18010608C (-SetThumbLayout@CJapaneseIMEData@@QEAAJW4JapaneseIME_ThumbLayout@@@Z.c)
 *     ?_EnableCompatibilityKeyboard@CJapaneseIMEData@@AEAAJXZ @ 0x180107A54 (-_EnableCompatibilityKeyboard@CJapaneseIMEData@@AEAAJXZ.c)
 *     ?_Initialize@CJapaneseIMEData@@AEAAJXZ @ 0x1801099B8 (-_Initialize@CJapaneseIMEData@@AEAAJXZ.c)
 *     ?_Initialize@CKoreanIMEData@@AEAAJXZ @ 0x180109B50 (-_Initialize@CKoreanIMEData@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardSetting::_CreateTKBRegistryKey(HKEY *a1)
{
  unsigned __int32 v2; // ebx
  DWORD v3; // esi
  DWORD v4; // esi
  ACL *v5; // rax
  ACL *v6; // rdi
  DWORD LastError; // eax
  DWORD v9; // [rsp+A0h] [rbp+40h] BYREF
  PSID pSid; // [rsp+A8h] [rbp+48h] BYREF
  PSID v11; // [rsp+B0h] [rbp+50h] BYREF
  HANDLE handle; // [rsp+B8h] [rbp+58h] BYREF

  *a1 = 0LL;
  handle = 0LL;
  v9 = 0;
  v2 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\TabletTip\\1.7",
         0,
         0LL,
         0,
         2u,
         0LL,
         (PHKEY)&handle,
         &v9);
  if ( v2 )
    goto LABEL_22;
  if ( v9 != 1 )
    goto LABEL_21;
  pSid = 0LL;
  v11 = 0LL;
  if ( AllocateAndInitializeSid(&pIdentifierAuthority, 2u, 2u, 1u, 0, 0, 0, 0, 0, 0, &pSid) )
  {
    if ( AllocateAndInitializeSid(&stru_180401D08, 6u, 0x54u, 0, 0, 0, 0, 0, 0, 0, &v11) )
    {
      v3 = 2 * GetLengthSid(pSid) + 32;
      v4 = GetLengthSid(v11) + v3;
      v5 = (ACL *)LocalAlloc(0x40u, v4);
      v6 = v5;
      if ( v5 )
      {
        if ( InitializeAcl(v5, v4, 2u)
          && AddAccessAllowedAceEx(v6, 2u, 0xAu, 0x80000000, pSid)
          && AddAccessAllowedAceEx(v6, 2u, 0, 0x20019u, pSid)
          && AddAccessAllowedAceEx(v6, 2u, 0, 0x20019u, v11) )
        {
          LastError = SetSecurityInfo(handle, SE_REGISTRY_KEY, 4u, 0LL, 0LL, v6, 0LL);
        }
        else
        {
          LastError = GetLastError();
        }
        v2 = LastError;
        LocalFree(v6);
      }
      else
      {
        v2 = 14;
      }
    }
    else
    {
      v2 = GetLastError();
      v11 = 0LL;
    }
    if ( pSid )
      FreeSid(pSid);
  }
  else
  {
    v2 = GetLastError();
    pSid = 0LL;
  }
  if ( v11 )
    FreeSid(v11);
  if ( v2 )
  {
LABEL_22:
    if ( handle )
    {
      RegCloseKey((HKEY)handle);
      RegDeleteKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7", 0, 0);
    }
  }
  else
  {
LABEL_21:
    *a1 = (HKEY)handle;
  }
  return v2;
}
