/*
 * XREFs of ?IsEvaluatingEdpPolicy@CDVDropTarget@@QEAAJPEAH@Z @ 0x1801C4298
 * Callers:
 *     ?IsEvaluatingEdpPolicy@CDefView@@UEAAJPEAH@Z @ 0x1801C4370 (-IsEvaluatingEdpPolicy@CDefView@@UEAAJPEAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACF68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDVDropTarget::IsEvaluatingEdpPolicy(CDVDropTarget *this, int *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // eax
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0;
  v8 = 0LL;
  if ( *((_QWORD *)this + 5) )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
    v4 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 5))(
           *((_QWORD *)this + 5),
           &GUID_390e3878_fd55_4e18_819d_4682081c0cfd,
           &v8);
    if ( v4 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 32LL))(v8, a2);
      v5 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x2CFD,
          (__int64)"shell\\shell32\\defview.cpp",
          (const char *)(unsigned int)v7);
        goto LABEL_5;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2CFB,
        (__int64)"shell\\shell32\\defview.cpp",
        (const char *)(unsigned int)v4);
    }
  }
  v5 = 0;
LABEL_5:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
  return v5;
}
