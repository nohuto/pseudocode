/*
 * XREFs of _lambda_d967b3d2a6fbfc5574bb937aad4a528f_::operator() @ 0x180217F58
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d967b3d2a6fbfc5574bb937aad4a528f___::Run @ 0x180218D40 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_d967b3d2a6fbfc5574bb937aad4a528f___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     Template_q @ 0x1800818DC (Template_q.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     ?ClearAllCookies@CConnectedSearchTransport@@QEAAJXZ @ 0x18021F690 (-ClearAllCookies@CConnectedSearchTransport@@QEAAJXZ.c)
 */

void __fastcall lambda_d967b3d2a6fbfc5574bb937aad4a528f_::operator()(CConnectedSearchTransport *a1)
{
  signed int v1; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszSIDCookieValue; // [rsp+20h] [rbp-28h] BYREF

  memset(&spszSIDCookieValue, 0, sizeof(spszSIDCookieValue));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_UnAuthenticationStarted);
  v1 = CConnectedSearchTransport::ClearAllCookies(a1);
  if ( v1 < 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100) != 0 )
      Template_q(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_UnAuthenticationFailure, v1);
  }
  else
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) == 0 )
      goto LABEL_10;
    TemplateEventDescriptor(
      Microsoft_Windows_Immersive_ShellHandle,
      &ConnectedSearch_UnAuthenticationSuccessAllCookiesCleared);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_UnAuthenticationStopped);
LABEL_10:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSIDCookieValue);
}
