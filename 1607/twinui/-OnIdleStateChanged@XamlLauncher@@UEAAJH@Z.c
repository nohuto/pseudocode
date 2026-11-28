/*
 * XREFs of ?OnIdleStateChanged@XamlLauncher@@UEAAJH@Z @ 0x1803FC120
 * Callers:
 *     <none>
 * Callees:
 *     ?ShowStartView@XamlLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z @ 0x18004EC80 (-ShowStartView@XamlLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ShouldStartOpenOnUnlock@XamlLauncher@@AEAA_NXZ @ 0x1803FC514 (-ShouldStartOpenOnUnlock@XamlLauncher@@AEAA_NXZ.c)
 */

__int64 __fastcall XamlLauncher::OnIdleStateChanged(XamlLauncher *this, int a2)
{
  int started; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp+18h] BYREF

  if ( a2 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    *((_QWORD *)this + 25) = SystemTimeAsFileTime.dwLowDateTime
                           + ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32);
  }
  else if ( XamlLauncher::ShouldStartOpenOnUnlock((XamlLauncher *)((char *)this - 32)) )
  {
    started = XamlLauncher::ShowStartView((__int64)this - 16, 0xEu, 0);
    if ( started < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1A8,
        (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
        (const char *)(unsigned int)started);
    *((_QWORD *)this + 25) = -1LL;
  }
  return 0LL;
}
