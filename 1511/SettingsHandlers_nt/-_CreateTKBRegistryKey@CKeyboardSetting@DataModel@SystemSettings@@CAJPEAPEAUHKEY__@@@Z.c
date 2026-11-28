/*
 * XREFs of ?_CreateTKBRegistryKey@CKeyboardSetting@DataModel@SystemSettings@@CAJPEAPEAUHKEY__@@@Z @ 0x1800EAE7C
 * Callers:
 *     ?SetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800EABA0 (-SetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetDoubleTapEnabled@CKoreanIMEData@@QEAAJ_N@Z @ 0x18010DBA0 (-SetDoubleTapEnabled@CKoreanIMEData@@QEAAJ_N@Z.c)
 *     ?SetThumbLayout@CJapaneseIMEData@@QEAAJW4JapaneseIME_ThumbLayout@@@Z @ 0x180110034 (-SetThumbLayout@CJapaneseIMEData@@QEAAJW4JapaneseIME_ThumbLayout@@@Z.c)
 *     ?_EnableCompatibilityKeyboard@CJapaneseIMEData@@AEAAJXZ @ 0x18011241C (-_EnableCompatibilityKeyboard@CJapaneseIMEData@@AEAAJXZ.c)
 *     ?_Initialize@CJapaneseIMEData@@AEAAJXZ @ 0x180113F00 (-_Initialize@CJapaneseIMEData@@AEAAJXZ.c)
 *     ?_Initialize@CKoreanIMEData@@AEAAJXZ @ 0x180114250 (-_Initialize@CKoreanIMEData@@AEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_s @ 0x180027E9C (WPP_SF_s.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardSetting::_CreateTKBRegistryKey(HKEY *a1)
{
  _DWORD *Value; // rax
  _DWORD *v3; // rdi
  unsigned int v4; // ecx
  __int64 v5; // rcx
  unsigned __int32 v6; // ebx
  DWORD v7; // r15d
  DWORD v8; // r15d
  ACL *v9; // rax
  ACL *v10; // rsi
  DWORD LastError; // eax
  unsigned int v12; // edx
  __int64 v13; // r14
  DWORD dwOptions[2]; // [rsp+20h] [rbp-58h]
  HKEY hKey; // [rsp+60h] [rbp-18h] BYREF
  _DWORD TlsValue[4]; // [rsp+68h] [rbp-10h] BYREF
  DWORD dwDisposition; // [rsp+C0h] [rbp+48h] BYREF
  DWORD v19; // [rsp+C8h] [rbp+50h] BYREF
  PSID pSid; // [rsp+D0h] [rbp+58h] BYREF
  PSID v21; // [rsp+D8h] [rbp+60h] BYREF

  Value = TlsGetValue(__g_tracingTlsSlot);
  v19 = -1;
  v3 = Value;
  if ( !Value )
  {
    v19 = __g_tracingTlsSlot;
    v3 = TlsValue;
    TlsValue[0] = 0;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  ++*v3;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *v3;
    if ( v4 > 0x1E1 )
      v5 = 0LL;
    else
      v5 = 479LL - v4;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xEu,
      &WPP_231606c78832a53ce2f1bc730af8f527_Traceguids,
      &asc_180306BB0[v5]);
  }
  *a1 = 0LL;
  hKey = 0LL;
  dwDisposition = 0;
  v6 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\TabletTip\\1.7",
         0,
         0LL,
         0,
         2u,
         0LL,
         &hKey,
         &dwDisposition);
  if ( v6 )
    goto LABEL_30;
  if ( dwDisposition != 1 )
    goto LABEL_29;
  pSid = 0LL;
  v21 = 0LL;
  if ( AllocateAndInitializeSid(&pIdentifierAuthority, 2u, 2u, 1u, 0, 0, 0, 0, 0, 0, &pSid) )
  {
    if ( AllocateAndInitializeSid(&stru_18039EBB0, 6u, 0x54u, 0, 0, 0, 0, 0, 0, 0, &v21) )
    {
      v7 = 2 * GetLengthSid(pSid) + 32;
      v8 = GetLengthSid(v21) + v7;
      v9 = (ACL *)LocalAlloc(0x40u, v8);
      v10 = v9;
      if ( v9 )
      {
        if ( InitializeAcl(v9, v8, 2u)
          && AddAccessAllowedAceEx(v10, 2u, 0xAu, 0x80000000, pSid)
          && AddAccessAllowedAceEx(v10, 2u, 0, 0x20019u, pSid)
          && AddAccessAllowedAceEx(v10, 2u, 0, 0x20019u, v21) )
        {
          LastError = SetSecurityInfo(hKey, SE_REGISTRY_KEY, 4u, 0LL, 0LL, v10, 0LL);
        }
        else
        {
          LastError = GetLastError();
        }
        v6 = LastError;
        LocalFree(v10);
      }
      else
      {
        v6 = 14;
      }
    }
    else
    {
      v6 = GetLastError();
      v21 = 0LL;
    }
    if ( pSid )
      FreeSid(pSid);
  }
  else
  {
    v6 = GetLastError();
    pSid = 0LL;
  }
  if ( v21 )
    FreeSid(v21);
  if ( v6 )
  {
LABEL_30:
    if ( hKey )
    {
      RegCloseKey(hKey);
      RegDeleteKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7", 0, 0);
    }
  }
  else
  {
LABEL_29:
    *a1 = hKey;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v12 = 5 * *v3;
    if ( v12 > 0x1E1 )
      v13 = 0LL;
    else
      v13 = 479LL - v12;
    dwOptions[0] = v6;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xFu,
      &WPP_231606c78832a53ce2f1bc730af8f527_Traceguids,
      &asc_180306BB0[v13],
      *(_QWORD *)dwOptions);
  }
  --*v3;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v19);
  return v6;
}
