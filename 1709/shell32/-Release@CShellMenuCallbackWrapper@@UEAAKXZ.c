/*
 * XREFs of ?Release@CShellMenuCallbackWrapper@@UEAAKXZ @ 0x180497430
 * Callers:
 *     ?Release@CShellMenuCallbackWrapper@@W7EAAKXZ @ 0x18011EEE0 (-Release@CShellMenuCallbackWrapper@@W7EAAKXZ.c)
 *     ?SetObscured@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAUIUnknown@@K@Z @ 0x180497500 (-SetObscured@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAUIUnknown@@K@Z.c)
 * Callees:
 *     ??_ECShellMenuCallbackWrapper@@EEAAPEAXI@Z @ 0x180496CEC (--_ECShellMenuCallbackWrapper@@EEAAPEAXI@Z.c)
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
