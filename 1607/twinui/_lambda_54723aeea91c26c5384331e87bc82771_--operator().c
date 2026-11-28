/*
 * XREFs of _lambda_54723aeea91c26c5384331e87bc82771_::operator() @ 0x1803FB5A8
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_54723aeea91c26c5384331e87bc82771_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1803FC4D0 (-Run@-$CTaskWrapper@V_lambda_54723aeea91c26c5384331e87bc82771_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800C0424 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_54723aeea91c26c5384331e87bc82771_::operator()(void (**this)(void))
{
  HWND WindowW; // rax
  int v3; // eax
  void *v4; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v6; // [rsp+38h] [rbp+10h] BYREF

  WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
  if ( !WindowW || GetPropW(WindowW, L"IsExplorerShuttingDown") )
  {
    this[1]();
  }
  else
  {
    v6 = 0LL;
    v3 = CMarshaledInterface::_Unmarshal(
           (SizeConversionViewInfo **)this,
           &GUID_c2d211a1_a6d4_49b5_9704_d74cb4dff1ee,
           &v6,
           0);
    if ( v3 >= 0 )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v6 + 48LL))(v6, 0LL);
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x37,
        (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
        (const char *)(unsigned int)v3);
    v4 = v6;
    if ( v6 )
    {
      v6 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
}
