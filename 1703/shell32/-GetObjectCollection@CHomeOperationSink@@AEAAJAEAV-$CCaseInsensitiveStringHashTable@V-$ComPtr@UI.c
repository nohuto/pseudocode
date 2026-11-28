/*
 * XREFs of ?GetObjectCollection@CHomeOperationSink@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@PEAPEAUIObjectCollection@@@Z @ 0x180052214
 * Callers:
 *     ?FinishOperations@CHomeOperationSink@@UEAAJJ@Z @ 0x180052AF0 (-FinishOperations@CHomeOperationSink@@UEAAJJ@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     CSimpleHashTable_unsigned_short_const_____ptr64_Microsoft::WRL::ComPtr_IShellItem__CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_9f9b6d21d0f338b48a0b7214baf0bf8a___ @ 0x1802CED78 (CSimpleHashTable_unsigned_short_const_____ptr64_Microsoft--WRL--ComPtr_IShellItem___ea_1802CED78.c)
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
  int v13; // [rsp+20h] [rbp-38h]
  LPVOID v14; // [rsp+30h] [rbp-28h] BYREF
  LPVOID *v15; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a3 = 0LL;
  v14 = 0LL;
  v5 = CoCreateInstance(&CLSID_ShellItemArrayAsCollection, 0LL, 3u, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v14);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1A0,
      (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)v5,
      v13);
    v9 = v14;
  }
  else
  {
    v7 = *(_QWORD *)(a2 + 16) == 0LL;
    v15 = &v14;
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
          v8 = CSimpleHashTable_unsigned_short_const_____ptr64_Microsoft::WRL::ComPtr_IShellItem__CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_9f9b6d21d0f338b48a0b7214baf0bf8a___(
                 &v15,
                 v12 + 8 + 24 * v11,
                 v12 + 16 + 24 * v11);
        v11 = (unsigned int)(v11 + 1);
      }
      while ( v8 );
    }
    v9 = 0LL;
    *a3 = v14;
    v6 = 0;
  }
  if ( v9 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v6;
}
