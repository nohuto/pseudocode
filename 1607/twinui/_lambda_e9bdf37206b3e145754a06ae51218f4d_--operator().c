/*
 * XREFs of _lambda_e9bdf37206b3e145754a06ae51218f4d_::operator() @ 0x18041A4D0
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_e9bdf37206b3e145754a06ae51218f4d_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18041AFD0 (-Run@-$CTaskWrapper@V_lambda_e9bdf37206b3e145754a06ae51218f4d_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800C0424 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
HWND __fastcall lambda_e9bdf37206b3e145754a06ae51218f4d_::operator()(SizeConversionViewInfo **this)
{
  HWND result; // rax
  int v3; // eax
  wil::details::in1diag3 *v4; // rcx
  __int64 v5; // rdx
  SizeConversionViewInfo *v6; // rcx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v9; // [rsp+48h] [rbp+10h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  result = FindWindowW(L"Shell_TrayWnd", 0LL);
  if ( result )
  {
    result = (HWND)GetPropW(result, L"IsExplorerShuttingDown");
    if ( !result )
    {
      v9 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
      v3 = CMarshaledInterface::_Unmarshal(this, &GUID_c9fd3df4_1e53_4cd8_a7a6_47d3dcb2afd2, &v9, 0);
      v4 = retaddr;
      if ( v3 >= 0 )
      {
        v10 = 0LL;
        v6 = this[1];
        v7 = -1LL;
        do
          ++v7;
        while ( *((_WORD *)v6 + v7) );
        MsgStringCreateShared(v6, v7, &v10);
        v3 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v9 + 32LL))(v9, v10);
        v4 = retaddr;
        if ( v3 >= 0 )
          return (HWND)Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
        v5 = 588LL;
      }
      else
      {
        v5 = 584LL;
      }
      wil::details::in1diag3::_Log_Hr(
        v4,
        (void *)v5,
        (__int64)"shell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v3);
      return (HWND)Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    }
  }
  return result;
}
