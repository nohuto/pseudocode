/*
 * XREFs of ?GetObjectCollection@CHomeOperationSink@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@PEAPEAUIObjectCollection@@@Z @ 0x1800AFDC8
 * Callers:
 *     ?FinishOperations@CHomeOperationSink@@UEAAJJ@Z @ 0x1800B06D0 (-FinishOperations@CHomeOperationSink@@UEAAJJ@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$s_EnumAdaptor@V_lambda_c1ac8a6193dfeab40739d59fc8b63cc4_@@@?$CSimpleHashTable@PEBGV?$ComPtr@UIShellItem@@@WRL@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_c1ac8a6193dfeab40739d59fc8b63cc4_@@AEBQEBGAEAV?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z @ 0x180195DE4 (--$s_EnumAdaptor@V_lambda_c1ac8a6193dfeab40739d59fc8b63cc4_@@@-$CSimpleHashTable@PEBGV-$ComPtr@U.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CHomeOperationSink::GetObjectCollection(__int64 a1, __int64 a2, _QWORD *a3)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  bool v7; // zf
  int v8; // edx
  LPVOID v9; // rcx
  __int64 v11; // rbx
  __int64 v12; // rax
  LPVOID v13; // [rsp+30h] [rbp-28h] BYREF
  LPVOID *v14; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a3 = 0LL;
  v13 = 0LL;
  v5 = CoCreateInstance(&CLSID_ShellItemArrayAsCollection, 0LL, 3u, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v13);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A1,
      (__int64)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)v5);
    v9 = v13;
  }
  else
  {
    v7 = *(_QWORD *)(a2 + 16) == 0LL;
    v14 = &v13;
    v8 = 1;
    if ( !v7 )
    {
      v11 = 0LL;
      do
      {
        if ( (unsigned int)v11 >= *(_DWORD *)(a2 + 4) )
          break;
        v12 = *(_QWORD *)(a2 + 16);
        if ( *(_DWORD *)(v12 + 24 * v11) == 1 )
          v8 = CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IShellItem>,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_c1ac8a6193dfeab40739d59fc8b63cc4_>(
                 &v14,
                 v12 + 8 + 24 * v11,
                 v12 + 16 + 24 * v11);
        v11 = (unsigned int)(v11 + 1);
      }
      while ( v8 );
    }
    v9 = 0LL;
    *a3 = v13;
    v6 = 0;
  }
  if ( v9 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v6;
}
