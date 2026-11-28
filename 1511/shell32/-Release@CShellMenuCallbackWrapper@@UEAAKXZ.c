/*
 * XREFs of ?Release@CShellMenuCallbackWrapper@@UEAAKXZ @ 0x18053BDF0
 * Callers:
 *     ?Release@CShellMenuCallbackWrapper@@W7EAAKXZ @ 0x1801841C0 (-Release@CShellMenuCallbackWrapper@@W7EAAKXZ.c)
 *     ?SetObscured@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAUIUnknown@@K@Z @ 0x18053BFD0 (-SetObscured@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAUIUnknown@@K@Z.c)
 * Callees:
 *     ??_ECShellMenuCallbackWrapper@@EEAAPEAXI@Z @ 0x18053B424 (--_ECShellMenuCallbackWrapper@@EEAAPEAXI@Z.c)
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
