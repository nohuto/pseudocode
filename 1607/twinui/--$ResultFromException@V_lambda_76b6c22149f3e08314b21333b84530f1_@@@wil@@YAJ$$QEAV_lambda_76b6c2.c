/*
 * XREFs of ??$ResultFromException@V_lambda_76b6c22149f3e08314b21333b84530f1_@@@wil@@YAJ$$QEAV_lambda_76b6c22149f3e08314b21333b84530f1_@@@Z @ 0x18051B9F4
 * Callers:
 *     _lambda_563e679ae99e1d4485be8d9d5d5b4114_::operator() @ 0x18051BBF8 (_lambda_563e679ae99e1d4485be8d9d5d5b4114_--operator().c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadSplashScreenImageWithWindow@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@PEAPEAUHBITMAP__@@@Z @ 0x18019F9F0 (-LoadSplashScreenImageWithWindow@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@PEAPEAUHBITMAP__.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_76b6c22149f3e08314b21333b84530f1_>(__int64 a1)
{
  const unsigned __int16 *v2; // rax
  int SplashScreenImageWithWindow; // eax
  wil *v4; // rcx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    v2 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(_QWORD))(***(_QWORD ***)(a1 + 8) + 8LL))(**(_QWORD **)(a1 + 8));
    SplashScreenImageWithWindow = LoadSplashScreenImageWithWindow(
                                    **(_QWORD **)a1,
                                    v2,
                                    **(_DWORD **)(a1 + 16),
                                    *(HBITMAP **)(a1 + 24));
    v4 = retaddr;
    if ( SplashScreenImageWithWindow < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xF6,
        (__int64)"shell\\twinui\\splashscreen\\splashscreendui.cpp",
        (const char *)(unsigned int)SplashScreenImageWithWindow);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v4);
  }
  return result;
}
