/*
 * XREFs of ?OOBECriticalFailure@ShellInfraCriticalFailureProvider@@SAXXZ @ 0x1804C984C
 * Callers:
 *     ?ShowShellInfrastuctureCriticalFailureDialog@@YAX_K@Z @ 0x1804CA10C (-ShowShellInfrastuctureCriticalFailureDialog@@YAX_K@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1800AC5E0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180123BF0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     atexit @ 0x18016635C (atexit.c)
 *     ?get@?$static_lazy@VShellInfraCriticalFailureProvider@@@details@wil@@QEAAPEAVShellInfraCriticalFailureProvider@@XZ @ 0x1804CA4E0 (-get@-$static_lazy@VShellInfraCriticalFailureProvider@@@details@wil@@QEAAPEAVShellInfraCriticalF.c)
 */

void ShellInfraCriticalFailureProvider::OOBECriticalFailure(void)
{
  const struct _TlgProvider_t *v0; // rcx
  const struct _TlgProvider_t *v1; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( (`ShellInfraCriticalFailureProvider::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `ShellInfraCriticalFailureProvider::Instance'::`2'::`local static guard' |= 1u;
    atexit(`ShellInfraCriticalFailureProvider::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  v0 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<ShellInfraCriticalFailureProvider>::get() + 8);
  if ( *(_DWORD *)v0 > 5u )
  {
    if ( TlgKeywordOn(v0, 0x400000000000uLL) )
      TlgWrite(v1, &unk_180649609, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
