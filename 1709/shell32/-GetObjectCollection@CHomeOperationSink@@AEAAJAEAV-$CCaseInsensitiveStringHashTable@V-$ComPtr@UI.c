/*
 * XREFs of ?GetObjectCollection@CHomeOperationSink@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@PEAPEAUIObjectCollection@@@Z @ 0x1800A9D40
 * Callers:
 *     ?FinishOperations@CHomeOperationSink@@UEAAJJ@Z @ 0x1800AA060 (-FinishOperations@CHomeOperationSink@@UEAAJJ@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     CSimpleHashTable_unsigned_short_const_____ptr64_Microsoft::WRL::ComPtr_IShellItem__CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_7968129014ce9479f0f4564d0cb80584___ @ 0x1802CCAF8 (CSimpleHashTable_unsigned_short_const_____ptr64_Microsoft--WRL--ComPtr_IShellItem___ea_1802CCAF8.c)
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
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1AB,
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
          v8 = CSimpleHashTable_unsigned_short_const_____ptr64_Microsoft::WRL::ComPtr_IShellItem__CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_7968129014ce9479f0f4564d0cb80584___(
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
