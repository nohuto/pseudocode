/*
 * XREFs of ?SetPinOnFile@CEfsUtil@@QEAAJPEAUHWND__@@@Z @ 0x180430618
 * Callers:
 *     SHEncryptFile @ 0x180354F44 (SHEncryptFile.c)
 *     ?InvokeCommand@CDecryptWrapperMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180421AA0 (-InvokeCommand@CDecryptWrapperMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_CheckDecryptionUI@CFSTransfer@@AEAAJPEBG@Z @ 0x180439EB8 (-_CheckDecryptionUI@CFSTransfer@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800BD868 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?FailIfOtherPromptsActive@CEfsUtil@@AEAAJPEAX@Z @ 0x180430498 (-FailIfOtherPromptsActive@CEfsUtil@@AEAAJPEAX@Z.c)
 *     ?IsPinRequired@CEfsUtil@@QEAAJPEAH@Z @ 0x180430548 (-IsPinRequired@CEfsUtil@@QEAAJPEAH@Z.c)
 */

__int64 __fastcall CEfsUtil::SetPinOnFile(CEfsUtil *this, HWND a2)
{
  int v2; // esi
  int Error; // ebx
  bool v6; // zf
  HANDLE CurrentProcess; // rbx
  HANDLE v8; // rax
  CEfsUtil *v9; // rcx
  int v11; // [rsp+40h] [rbp-38h] BYREF
  HANDLE TargetHandle; // [rsp+48h] [rbp-30h] BYREF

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
  }
  else
  {
    LeaveCriticalSection(&CEfsUtil::_csPromptUI);
    if ( TargetHandle )
    {
      Error = CEfsUtil::FailIfOtherPromptsActive(v9, TargetHandle);
      if ( Error >= 0 )
      {
        Error = CEfsUtil::IsPinRequired(this, &v11);
        if ( Error >= 0 )
        {
          if ( v11 )
            Error = -2147024891;
        }
      }
    }
    else
    {
      Error = CEfsUtil::IsPinRequired(this, &v11);
      if ( Error >= 0 && v11 )
        Error = EfsUIUtilPromptForPinDialog(a2, 0LL, *((_QWORD *)this + 2), *((unsigned int *)this + 2));
    }
    if ( !v2 )
      goto LABEL_19;
    SetEvent(CEfsUtil::_hUIEvent);
    CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&CEfsUtil::_csPromptUI);
    CloseHandle(CEfsUtil::_hUIEvent);
    CEfsUtil::_hUIEvent = 0LL;
  }
  LeaveCriticalSection(&CEfsUtil::_csPromptUI);
LABEL_19:
  if ( TargetHandle )
    CloseHandle(TargetHandle);
  return (unsigned int)Error;
}
