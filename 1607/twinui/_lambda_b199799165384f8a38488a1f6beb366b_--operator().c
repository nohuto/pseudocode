/*
 * XREFs of _lambda_b199799165384f8a38488a1f6beb366b_::operator() @ 0x18003D000
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_b199799165384f8a38488a1f6beb366b_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18003CFF0 (-Run@-$CTaskWrapper@V_lambda_b199799165384f8a38488a1f6beb366b_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800C0424 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_b199799165384f8a38488a1f6beb366b_::operator()(__int64 (**this)(void))
{
  HWND WindowW; // rax
  int v3; // eax
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v7; // [rsp+38h] [rbp+10h] BYREF

  WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
  if ( !WindowW || GetPropW(WindowW, L"IsExplorerShuttingDown") )
    return this[1]();
  v7 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v7);
  v3 = CMarshaledInterface::_Unmarshal((CMarshaledInterface *)this, &GUID_a573337d_72b0_42aa_91a4_3f1ece02f0db, &v7, 0);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x37,
      (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
      (const char *)(unsigned int)v3,
      v5);
  else
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v7 + 48LL))(v7, 0LL);
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v7);
}
