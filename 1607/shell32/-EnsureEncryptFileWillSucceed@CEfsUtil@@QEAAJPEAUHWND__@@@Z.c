/*
 * XREFs of ?EnsureEncryptFileWillSucceed@CEfsUtil@@QEAAJPEAUHWND__@@@Z @ 0x18044EC64
 * Callers:
 *     SHEncryptFile @ 0x1803A8E50 (SHEncryptFile.c)
 *     ?_CheckEncryptionUI@CFSTransfer@@AEAAJPEBG@Z @ 0x180457028 (-_CheckEncryptionUI@CFSTransfer@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800ADA80 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?CanEncrypt@CEfsUtil@@QEAAJPEAKPEAH@Z @ 0x18044EBC8 (-CanEncrypt@CEfsUtil@@QEAAJPEAKPEAH@Z.c)
 *     ?FailIfOtherPromptsActive@CEfsUtil@@AEAAJPEAX@Z @ 0x18044EEA4 (-FailIfOtherPromptsActive@CEfsUtil@@AEAAJPEAX@Z.c)
 *     ?SmartcardCredsNeededError@CEfsUtil@@SAHK@Z @ 0x18044F1C0 (-SmartcardCredsNeededError@CEfsUtil@@SAHK@Z.c)
 */

__int64 __fastcall CEfsUtil::EnsureEncryptFileWillSucceed(void **this, HWND a2)
{
  int v2; // r12d
  int Error; // ebx
  bool v6; // zf
  HANDLE CurrentProcess; // rbx
  HANDLE v8; // rax
  CEfsUtil *v9; // rcx
  _DWORD *v10; // rdi
  int CurrentKey; // eax
  bool v12; // cc
  LPVOID v13; // rax
  unsigned int v15; // [rsp+40h] [rbp-20h] BYREF
  int v16; // [rsp+44h] [rbp-1Ch] BYREF
  HANDLE TargetHandle; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v18[8]; // [rsp+50h] [rbp-10h] BYREF

  v2 = 0;
  TargetHandle = 0LL;
  if ( !a2 )
    return (unsigned int)-2147024891;
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&CEfsUtil::_csPromptUI);
  if ( CEfsUtil::_hUIEvent )
  {
    CurrentProcess = GetCurrentProcess();
    v8 = GetCurrentProcess();
    v6 = !DuplicateHandle(v8, CEfsUtil::_hUIEvent, CurrentProcess, &TargetHandle, 0, 0, 2u);
  }
  else
  {
    v2 = 1;
    CEfsUtil::_hUIEvent = CreateEventW(0LL, 1, 0, 0LL);
    v6 = CEfsUtil::_hUIEvent == 0LL;
  }
  if ( v6 )
  {
    Error = ResultFromKnownLastError();
    goto LABEL_29;
  }
  LeaveCriticalSection(&CEfsUtil::_csPromptUI);
  if ( TargetHandle )
  {
    Error = CEfsUtil::FailIfOtherPromptsActive(v9, TargetHandle);
    if ( Error >= 0 )
    {
      Error = CEfsUtil::CanEncrypt(this, &v15, &v16);
      if ( Error >= 0 )
      {
        if ( (unsigned int)CEfsUtil::SmartcardCredsNeededError(v15) )
          Error = -2147024891;
      }
    }
    goto LABEL_27;
  }
  Error = CEfsUtil::CanEncrypt(this, &v15, &v16);
  if ( Error >= 0 )
  {
    if ( (unsigned int)CEfsUtil::SmartcardCredsNeededError(v15) )
    {
      if ( v16 || (Error = EfsUIUtilSelectCard(a2), Error >= 0) )
      {
        v10 = this + 1;
        *((_DWORD *)this + 2) = 0;
        CurrentKey = EfsUtilGetCurrentKey(0LL, this + 1, v18, 0LL);
        if ( *((_DWORD *)this + 2) )
        {
          v13 = DirectUI::HAllocAndZero((DirectUI *)(unsigned int)*v10);
          this[2] = v13;
          if ( !v13 )
          {
            *v10 = 0;
            Error = -2147024882;
            goto LABEL_27;
          }
          CurrentKey = EfsUtilGetCurrentKey(v13, this + 1, v18, 0LL);
          v12 = CurrentKey <= 0;
          if ( !CurrentKey )
          {
            if ( !v16 )
              goto LABEL_27;
            CurrentKey = EfsUIUtilPromptForPinDialog(a2, 0LL, this[2], (unsigned int)*v10);
            goto LABEL_26;
          }
        }
        else
        {
          v12 = CurrentKey <= 0;
        }
        if ( !v12 )
        {
          Error = (unsigned __int16)CurrentKey | 0x80070000;
          goto LABEL_27;
        }
LABEL_26:
        Error = CurrentKey;
      }
    }
  }
LABEL_27:
  if ( !v2 )
    goto LABEL_30;
  SetEvent(CEfsUtil::_hUIEvent);
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&CEfsUtil::_csPromptUI);
  CloseHandle(CEfsUtil::_hUIEvent);
  CEfsUtil::_hUIEvent = 0LL;
LABEL_29:
  LeaveCriticalSection(&CEfsUtil::_csPromptUI);
LABEL_30:
  if ( TargetHandle )
    CloseHandle(TargetHandle);
  return (unsigned int)Error;
}
