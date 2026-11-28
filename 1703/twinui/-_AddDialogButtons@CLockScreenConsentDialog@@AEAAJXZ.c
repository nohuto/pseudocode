/*
 * XREFs of ?_AddDialogButtons@CLockScreenConsentDialog@@AEAAJXZ @ 0x1802FCD5C
 * Callers:
 *     ?CreateAndShow@CLockScreenConsentDialog@@QEAAJXZ @ 0x1802FCBA8 (-CreateAndShow@CLockScreenConsentDialog@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z @ 0x1801D8350 (-AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z.c)
 */

__int64 __fastcall CLockScreenConsentDialog::_AddDialogButtons(CLockScreenConsentDialog *this)
{
  int v2; // ebx
  __int64 result; // rax
  wchar_t szAllow[128]; // [rsp+20h] [rbp-218h] BYREF
  wchar_t szBlock[128]; // [rsp+120h] [rbp-118h] BYREF

  v2 = this->_fAlarmRequest != 0 ? 0x15 : 0;
  if ( (unsigned int)(LoadStringW(
                        (HINSTANCE)&CLSID_OpenControlPanel,
                        this->_fAlarmRequest != 0 ? 10530 : 10511,
                        szAllow,
                        128)
                    - 1) > 0x7F )
    return 2147942522LL;
  result = CMessageDialogHelper::AddButton(this->_spDialog.ptr_, 1u, szAllow, Telemetry);
  if ( (int)result < 0 )
    return result;
  if ( (unsigned int)(LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, v2 + 10510, szBlock, 128) - 1) <= 0x7F )
    return CMessageDialogHelper::AddButton(this->_spDialog.ptr_, 0, szBlock, TraceLogging);
  else
    return 2147942522LL;
}
