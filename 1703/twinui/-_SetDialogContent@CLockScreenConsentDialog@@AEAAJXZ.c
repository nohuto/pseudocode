/*
 * XREFs of ?_SetDialogContent@CLockScreenConsentDialog@@AEAAJXZ @ 0x1802FCE3C
 * Callers:
 *     ?CreateAndShow@CLockScreenConsentDialog@@QEAAJXZ @ 0x1802FCBA8 (-CreateAndShow@CLockScreenConsentDialog@@QEAAJXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800330A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180033C1C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?SetContent@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x1801D8A2C (-SetContent@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CLockScreenConsentDialog::_SetDialogContent(CLockScreenConsentDialog *this)
{
  bool v2; // cl
  char v3; // si
  bool v4; // di
  UINT v5; // edx
  __int64 result; // rax
  const wchar_t *pszAppName; // r9
  Microsoft::WRL::Details::Dummy v8; // r8
  WCHAR szTemplate[264]; // [rsp+20h] [rbp-438h] BYREF
  wchar_t szFinalString[264]; // [rsp+230h] [rbp-228h] BYREF

  v2 = (unsigned int)SHWindowsPolicy(&POLID_DisableLockScreenAppNotifications) != 0;
  v3 = 0;
  v4 = 0;
  v5 = v2 ? 10515 : 10513;
  if ( this->_fAlarmRequest )
  {
    v4 = this->_fAlarmSlotFull != 0;
    v5 = v4 + 10533;
  }
  else if ( this->_fLockScreenFull )
  {
    v3 = 1;
    v5 = v2 ? 10516 : 10514;
  }
  if ( (unsigned int)(LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, v5, szTemplate, 260) - 1) > 0x103 )
    return 2147942522LL;
  if ( v3 )
  {
    pszAppName = this->_pszAppName;
LABEL_11:
    result = StringCchPrintfW(szFinalString, 0x104uLL, szTemplate, pszAppName);
    goto LABEL_13;
  }
  if ( v4 )
  {
    pszAppName = this->_pszCurrentAlarmName;
    goto LABEL_11;
  }
  result = StringCchCopyW(szFinalString, 0x104uLL, szTemplate);
LABEL_13:
  if ( (int)result >= 0 )
    return CMessageDialogHelper::SetContent(this->_spDialog.ptr_, szFinalString, v8);
  return result;
}
