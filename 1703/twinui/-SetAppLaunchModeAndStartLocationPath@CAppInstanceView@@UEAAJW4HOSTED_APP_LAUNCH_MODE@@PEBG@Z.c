/*
 * XREFs of ?SetAppLaunchModeAndStartLocationPath@CAppInstanceView@@UEAAJW4HOSTED_APP_LAUNCH_MODE@@PEBG@Z @ 0x1803851D0
 * Callers:
 *     ?_OnHostedApplicationReactivated@CAppInstanceView@@AEAAJXZ @ 0x180387FA8 (-_OnHostedApplicationReactivated@CAppInstanceView@@AEAAJXZ.c)
 * Callees:
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x1800B14E0 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?Release@String@Internal@Windows@@QEAAXXZ @ 0x18018729C (-Release@String@Internal@Windows@@QEAAXXZ.c)
 */

__int64 __fastcall CAppInstanceView::SetAppLaunchModeAndStartLocationPath(
        CAppInstanceView *this,
        HOSTED_APP_LAUNCH_MODE mode,
        const wchar_t *pszPath)
{
  unsigned int v3; // ebx
  Windows::Internal::String *p_spBridge; // rcx

  LODWORD(this->_spElementProvider.ptr_) = mode;
  v3 = 0;
  p_spBridge = (Windows::Internal::String *)&this->_spBridge;
  if ( pszPath )
    return (unsigned int)Windows::Internal::String::_InitializeHelper(p_spBridge, pszPath);
  else
    Windows::Internal::String::Release(p_spBridge);
  return v3;
}
