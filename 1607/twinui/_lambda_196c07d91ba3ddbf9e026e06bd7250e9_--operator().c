/*
 * XREFs of _lambda_196c07d91ba3ddbf9e026e06bd7250e9_::operator() @ 0x180317584
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_196c07d91ba3ddbf9e026e06bd7250e9_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180318860 (-Run@-$CTaskWrapper@V_lambda_196c07d91ba3ddbf9e026e06bd7250e9_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18006E17C (Template_q.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ClearAllCookies@CConnectedSearchTransport@@QEAAJXZ @ 0x18031F414 (-ClearAllCookies@CConnectedSearchTransport@@QEAAJXZ.c)
 */

void __fastcall lambda_196c07d91ba3ddbf9e026e06bd7250e9_::operator()(CConnectedSearchTransport *a1)
{
  int v1; // eax
  _QWORD v2[5]; // [rsp+20h] [rbp-28h] BYREF

  memset(v2, 0, 24);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_UnAuthenticationStarted);
  v1 = CConnectedSearchTransport::ClearAllCookies(a1);
  if ( v1 < 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x400) != 0 )
      Template_q(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_UnAuthenticationFailure, v1);
  }
  else
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) == 0 )
      goto LABEL_10;
    TemplateEventDescriptor(
      Microsoft_Windows_Immersive_ShellHandle,
      &ConnectedSearch_UnAuthenticationSuccessAllCookiesCleared);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_UnAuthenticationStopped);
LABEL_10:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v2);
}
