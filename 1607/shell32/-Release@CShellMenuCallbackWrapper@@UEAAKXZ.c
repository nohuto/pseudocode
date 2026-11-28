/*
 * XREFs of ?Release@CShellMenuCallbackWrapper@@UEAAKXZ @ 0x1805119A0
 * Callers:
 *     ?Release@CShellMenuCallbackWrapper@@W7EAAKXZ @ 0x1801C17F0 (-Release@CShellMenuCallbackWrapper@@W7EAAKXZ.c)
 *     ?SetObscured@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAUIUnknown@@K@Z @ 0x180511AC0 (-SetObscured@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAUIUnknown@@K@Z.c)
 * Callees:
 *     ??_ECShellMenuCallbackWrapper@@EEAAPEAXI@Z @ 0x180511200 (--_ECShellMenuCallbackWrapper@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CShellMenuCallbackWrapper::Release(CShellMenuCallbackWrapper *this)
{
  __int64 result; // rax

  result = (unsigned int)--*((_DWORD *)this + 6);
  if ( (int)result <= 0 )
  {
    CShellMenuCallbackWrapper::`vector deleting destructor'(this, 1);
    return 0LL;
  }
  return result;
}
