/*
 * XREFs of ?InitCloudFilesInterruptSource@CChangeNotify@@AEAAJXZ @ 0x18003AA94
 * Callers:
 *     ?s_ThreadProc@CChangeNotify@@SAKPEAX@Z @ 0x180083E40 (-s_ThreadProc@CChangeNotify@@SAKPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@IEAAKXZ @ 0x18007DA98 (-InternalRelease@-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CChangeNotify::InitCloudFilesInterruptSource(CChangeNotify *this)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  _QWORD *v5; // rax
  _QWORD *v6; // rdi
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rdx
  int ppv; // [rsp+20h] [rbp-28h]
  LPVOID v12; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v12 = 0LL;
  Microsoft::WRL::ComPtr<IChangeNotifySource>::InternalRelease(&v12);
  v2 = CoCreateInstance(
         &GUID_531a5e27_80e7_4eac_9ac6_13953af33693,
         0LL,
         1u,
         &GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd,
         &v12);
  v3 = v2;
  if ( v2 < 0 )
  {
    if ( v2 == -2147024769 )
      goto LABEL_8;
    v8 = (unsigned int)v2;
    v9 = 3169LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
      (const char *)v8,
      ppv);
    goto LABEL_9;
  }
  v4 = (*(__int64 (__fastcall **)(LPVOID, CChangeNotify *, _QWORD, _QWORD))(*(_QWORD *)v12 + 24LL))(v12, this, 0LL, 0LL);
  v3 = v4;
  if ( v4 < 0 )
  {
    v10 = 3175LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v10,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
      (const char *)(unsigned int)v4,
      ppv);
    goto LABEL_9;
  }
  v5 = operator new(0x10uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v6 = v5;
  if ( v5 )
  {
    *v5 = 0LL;
    v5[1] = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( !v6 )
  {
    v3 = -2147024882;
    v9 = 3178LL;
    v8 = 2147942414LL;
    goto LABEL_15;
  }
  Microsoft::WRL::ComPtr<IChangeNotifySource>::InternalRelease(v6 + 1);
  v4 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64))v12)(
         v12,
         &GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd,
         (__int64)(v6 + 1));
  v3 = v4;
  if ( v4 < 0 )
  {
    v10 = 3181LL;
    goto LABEL_17;
  }
  *v6 = *((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = v6;
LABEL_8:
  v3 = 0;
LABEL_9:
  Microsoft::WRL::ComPtr<IChangeNotifySource>::InternalRelease(&v12);
  return v3;
}
