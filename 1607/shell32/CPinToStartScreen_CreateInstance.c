/*
 * XREFs of CPinToStartScreen_CreateInstance @ 0x180183EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VStartPinUnpinContextMenu@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVStartPinUnpinContextMenu@@@Z @ 0x180183E44 (--$MakeAndInitialize@VStartPinUnpinContextMenu@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVStartPinUnp.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPinToStartScreen_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  int started; // eax
  unsigned int v6; // ebx
  __int64 v8; // rdx
  __int64 v9; // r9
  StartPinUnpinContextMenu *v10; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a3 = 0LL;
  if ( a1 )
  {
    v6 = -2147221232;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x13D,
      (__int64)"shell\\shell32\\pintostartcontextmenu.cpp",
      (const char *)0x80040110LL);
    return v6;
  }
  v10 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  started = Microsoft::WRL::Details::MakeAndInitialize<StartPinUnpinContextMenu,StartPinUnpinContextMenu>(&v10);
  v6 = started;
  if ( started < 0 )
  {
    v8 = 320LL;
LABEL_12:
    v9 = (unsigned int)started;
    goto LABEL_13;
  }
  if ( !v10 )
  {
    v6 = -2147024882;
    v8 = 321LL;
    v9 = 2147942414LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\shell32\\pintostartcontextmenu.cpp",
      (const char *)v9);
    goto LABEL_6;
  }
  started = (**(__int64 (__fastcall ***)(StartPinUnpinContextMenu *, __int64, _QWORD *))v10)(v10, a2, a3);
  v6 = started;
  if ( started < 0 )
  {
    v8 = 322LL;
    goto LABEL_12;
  }
  v6 = 0;
LABEL_6:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  return v6;
}
