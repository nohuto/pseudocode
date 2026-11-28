/*
 * XREFs of ?ClearCachedData@CHomeOperationSink@@AEAAXXZ @ 0x1800A9850
 * Callers:
 *     ?FinishOperations@CHomeOperationSink@@UEAAJJ@Z @ 0x1800AA060 (-FinishOperations@CHomeOperationSink@@UEAAJJ@Z.c)
 * Callees:
 *     CSimpleHashTable_unsigned_short_const_____ptr64_Microsoft::Windows::FileExplorer::Banners::BannerData_____ptr64_CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_07107675bd92bcb1ec3a4fa7fd6e1699___ @ 0x18008C254 (CSimpleHashTable_unsigned_short_const_____ptr64_Microsoft--Windows--FileExplorer--Banners--Banne.c)
 *     ?RemoveAll@?$CSimpleHashTable@PEBGV?$ComPtr@UIShellItem@@@WRL@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1800AA8DC (-RemoveAll@-$CSimpleHashTable@PEBGV-$ComPtr@UIShellItem@@@WRL@Microsoft@@VCCaseInsensitiveString.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CHomeOperationSink::ClearCachedData(CHomeOperationSink *this)
{
  bool v1; // zf
  __int64 v2; // rdx
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rax
  char v15; // [rsp+20h] [rbp-20h] BYREF
  char *v16; // [rsp+28h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 13) == 0LL;
  v16 = &v15;
  v2 = 1LL;
  if ( !v1 )
  {
    v7 = 0LL;
    do
    {
      if ( (unsigned int)v7 >= *((_DWORD *)this + 23) )
        break;
      v8 = *((_QWORD *)this + 13);
      if ( *(_DWORD *)(v8 + 24 * v7) == 1 )
        v2 = (unsigned int)CSimpleHashTable_unsigned_short_const_____ptr64_Microsoft::Windows::FileExplorer::Banners::BannerData_____ptr64_CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_07107675bd92bcb1ec3a4fa7fd6e1699___(
                             (__int64)&v16,
                             (LPVOID *)(v8 + 8 + 24 * v7));
      v7 = (unsigned int)(v7 + 1);
    }
    while ( (_DWORD)v2 );
  }
  CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IShellItem>,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
    (char *)this + 88,
    v2);
  v4 = 1LL;
  v1 = *((_QWORD *)this + 21) == 0LL;
  v16 = &v15;
  if ( !v1 )
  {
    v9 = 0LL;
    do
    {
      if ( (unsigned int)v9 >= *((_DWORD *)this + 39) )
        break;
      v10 = *((_QWORD *)this + 21);
      if ( *(_DWORD *)(v10 + 24 * v9) == 1 )
        v4 = (unsigned int)CSimpleHashTable_unsigned_short_const_____ptr64_Microsoft::Windows::FileExplorer::Banners::BannerData_____ptr64_CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_07107675bd92bcb1ec3a4fa7fd6e1699___(
                             (__int64)&v16,
                             (LPVOID *)(v10 + 8 + 24 * v9));
      v9 = (unsigned int)(v9 + 1);
    }
    while ( (_DWORD)v4 );
  }
  CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IShellItem>,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
    (char *)this + 152,
    v4);
  v5 = 1LL;
  v1 = *((_QWORD *)this + 24) == 0LL;
  v16 = &v15;
  if ( !v1 )
  {
    v11 = 0LL;
    do
    {
      if ( (unsigned int)v11 >= *((_DWORD *)this + 45) )
        break;
      v12 = *((_QWORD *)this + 24);
      if ( *(_DWORD *)(v12 + 24 * v11) == 1 )
        v5 = (unsigned int)CSimpleHashTable_unsigned_short_const_____ptr64_Microsoft::Windows::FileExplorer::Banners::BannerData_____ptr64_CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_07107675bd92bcb1ec3a4fa7fd6e1699___(
                             (__int64)&v16,
                             (LPVOID *)(v12 + 8 + 24 * v11));
      v11 = (unsigned int)(v11 + 1);
    }
    while ( (_DWORD)v5 );
  }
  CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IShellItem>,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
    (char *)this + 176,
    v5);
  v6 = 1LL;
  v1 = *((_QWORD *)this + 18) == 0LL;
  v16 = &v15;
  if ( !v1 )
  {
    v13 = 0LL;
    do
    {
      if ( (unsigned int)v13 >= *((_DWORD *)this + 33) )
        break;
      v14 = *((_QWORD *)this + 18);
      if ( *(_DWORD *)(v14 + 24 * v13) == 1 )
        v6 = (unsigned int)CSimpleHashTable_unsigned_short_const_____ptr64_Microsoft::Windows::FileExplorer::Banners::BannerData_____ptr64_CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_07107675bd92bcb1ec3a4fa7fd6e1699___(
                             (__int64)&v16,
                             (LPVOID *)(v14 + 8 + 24 * v13));
      v13 = (unsigned int)(v13 + 1);
    }
    while ( (_DWORD)v6 );
  }
  CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IShellItem>,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
    (char *)this + 128,
    v6);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 64LL))(*((_QWORD *)this + 8));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 64LL))(*((_QWORD *)this + 9));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 14) + 64LL))(*((_QWORD *)this + 14));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 15) + 64LL))(*((_QWORD *)this + 15));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 25) + 64LL))(*((_QWORD *)this + 25));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 26) + 64LL))(*((_QWORD *)this + 26));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 28) + 64LL))(*((_QWORD *)this + 28));
}
