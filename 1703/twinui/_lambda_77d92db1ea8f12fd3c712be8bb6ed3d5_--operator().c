/*
 * XREFs of _lambda_77d92db1ea8f12fd3c712be8bb6ed3d5_::operator() @ 0x180217DC8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_77d92db1ea8f12fd3c712be8bb6ed3d5___::Run @ 0x180218D30 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_77d92db1ea8f12fd3c712be8bb6ed3d5___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     Template_q @ 0x1800818DC (Template_q.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     ?_GetAuthContext@CAuthenticationManager@@AEAAJPEAPEAG@Z @ 0x180218F1C (-_GetAuthContext@CAuthenticationManager@@AEAAJPEAPEAG@Z.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1802204E8 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 */

void __fastcall lambda_77d92db1ea8f12fd3c712be8bb6ed3d5_::operator()(CAuthenticationManager **a1)
{
  CAuthenticationManager *v2; // rcx
  signed int AuthContext; // eax
  const _EVENT_DESCRIPTOR *v4; // rdx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszToken; // [rsp+40h] [rbp-28h] BYREF

  memset(&spszToken, 0, sizeof(spszToken));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_AuthenticationStarted);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszToken);
  v2 = *a1;
  spszToken._cchStringData = -1LL;
  spszToken._cchStringDataCapacity = -1LL;
  AuthContext = CAuthenticationManager::_GetAuthContext(v2, &spszToken._pszStringData);
  if ( AuthContext < 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100) == 0 )
      goto LABEL_12;
    v4 = &ConnectedSearch_AuthenticationGettingTokenFailure;
    goto LABEL_11;
  }
  AuthContext = CConnectedSearchTransport::_HttpRequest(
                  (*a1)->_spTransport.ptr_,
                  Authentication,
                  L"GET",
                  spszToken._pszStringData,
                  0LL,
                  Default,
                  0LL,
                  0LL);
  if ( AuthContext < 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100) == 0 )
      goto LABEL_12;
    v4 = &ConnectedSearch_AuthenticationFailure;
LABEL_11:
    Template_q(Microsoft_Windows_Immersive_ShellHandle, v4, AuthContext);
    goto LABEL_12;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) == 0 )
    goto LABEL_14;
  TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_AuthenticationSuccess);
LABEL_12:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_AuthenticationStopped);
LABEL_14:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszToken);
}
