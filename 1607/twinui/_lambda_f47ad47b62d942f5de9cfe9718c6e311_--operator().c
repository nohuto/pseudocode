/*
 * XREFs of _lambda_f47ad47b62d942f5de9cfe9718c6e311_::operator() @ 0x180317708
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_f47ad47b62d942f5de9cfe9718c6e311_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180318870 (-Run@-$CTaskWrapper@V_lambda_f47ad47b62d942f5de9cfe9718c6e311_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18006E17C (Template_q.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_GetAuthContext@CAuthenticationManager@@AEAAJPEAPEAG@Z @ 0x180318BC0 (-_GetAuthContext@CAuthenticationManager@@AEAAJPEAPEAG@Z.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x180320284 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 */

void __fastcall lambda_f47ad47b62d942f5de9cfe9718c6e311_::operator()(CAuthenticationManager **a1)
{
  CAuthenticationManager *v2; // rcx
  int AuthContext; // eax
  const EVENT_DESCRIPTOR *v4; // rdx
  unsigned __int16 *v5; // [rsp+40h] [rbp-28h] BYREF
  __int64 v6; // [rsp+48h] [rbp-20h]
  __int64 v7; // [rsp+50h] [rbp-18h]

  v5 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_AuthenticationStarted);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v5);
  v2 = *a1;
  v6 = -1LL;
  v7 = -1LL;
  AuthContext = CAuthenticationManager::_GetAuthContext(v2, &v5);
  if ( AuthContext < 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x400) == 0 )
      goto LABEL_12;
    v4 = (const EVENT_DESCRIPTOR *)&ConnectedSearch_AuthenticationGettingTokenFailure;
    goto LABEL_11;
  }
  AuthContext = CConnectedSearchTransport::_HttpRequest(*((_QWORD *)*a1 + 2), 3LL, L"GET", v5, 0LL, 0, 0LL, 0LL);
  if ( AuthContext < 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x400) == 0 )
      goto LABEL_12;
    v4 = (const EVENT_DESCRIPTOR *)&ConnectedSearch_AuthenticationFailure;
LABEL_11:
    Template_q(Microsoft_Windows_Immersive_ShellHandle, v4, AuthContext);
    goto LABEL_12;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) == 0 )
    goto LABEL_14;
  TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_AuthenticationSuccess);
LABEL_12:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_AuthenticationStopped);
LABEL_14:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v5);
}
