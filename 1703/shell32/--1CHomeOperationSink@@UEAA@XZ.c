/*
 * XREFs of ??1CHomeOperationSink@@UEAA@XZ @ 0x180051D90
 * Callers:
 *     ??_GCHomeOperationSink@@UEAAPEAXI@Z @ 0x180051D50 (--_GCHomeOperationSink@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?RemoveAll@?$CSimpleHashTable@PEBGV?$ComPtr@UIShellItem@@@WRL@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x180053434 (-RemoveAll@-$CSimpleHashTable@PEBGV-$ComPtr@UIShellItem@@@WRL@Microsoft@@VCCaseInsensitiveString.c)
 *     CSimpleHashTable_unsigned_short_const_____ptr64_Microsoft::Windows::FileExplorer::Banners::BannerData_____ptr64_CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_07107675bd92bcb1ec3a4fa7fd6e1699___ @ 0x1800C2EC0 (CSimpleHashTable_unsigned_short_const_____ptr64_Microsoft--Windows--FileExplorer--Banners--Banne.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CHomeOperationSink::~CHomeOperationSink(CHomeOperationSink *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  bool v4; // zf
  int v5; // ecx
  int v6; // edx
  int v7; // edx
  __int64 v8; // rcx
  __int64 v9; // rcx
  int v10; // ecx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rsi
  __int64 v15; // rax
  __int64 v16; // rsi
  __int64 v17; // rax
  __int64 v18; // rsi
  __int64 v19; // rax
  __int64 v20; // rsi
  __int64 v21; // rax
  char v22; // [rsp+20h] [rbp-30h] BYREF
  char v23; // [rsp+21h] [rbp-2Fh] BYREF
  char v24; // [rsp+22h] [rbp-2Eh] BYREF
  char v25; // [rsp+23h] [rbp-2Dh] BYREF
  char *v26; // [rsp+28h] [rbp-28h] BYREF
  char *v27; // [rsp+30h] [rbp-20h] BYREF
  char *v28; // [rsp+38h] [rbp-18h] BYREF
  char *v29; // [rsp+40h] [rbp-10h] BYREF

  v2 = *((_QWORD *)this + 25);
  if ( v2 )
  {
    *((_QWORD *)this + 25) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = *((_QWORD *)this + 23);
  if ( v3 )
  {
    *((_QWORD *)this + 23) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = *((_QWORD *)this + 22) == 0LL;
  v26 = &v22;
  v5 = 1;
  if ( !v4 )
  {
    v14 = 0LL;
    do
    {
      if ( (unsigned int)v14 >= *((_DWORD *)this + 41) )
        break;
      v15 = *((_QWORD *)this + 22);
      if ( *(_DWORD *)(v15 + 24 * v14) == 1 )
        v5 = CSimpleHashTable_unsigned_short_const_____ptr64_Microsoft::Windows::FileExplorer::Banners::BannerData_____ptr64_CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_07107675bd92bcb1ec3a4fa7fd6e1699___(
               &v26,
               v15 + 8 + 24 * v14,
               v15 + 16 + 24 * v14);
      v14 = (unsigned int)(v14 + 1);
    }
    while ( v5 );
  }
  CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IShellItem>,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((char *)this + 160);
  CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IShellItem>,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((char *)this + 160);
  v6 = 1;
  v4 = *((_QWORD *)this + 19) == 0LL;
  v27 = &v23;
  if ( !v4 )
  {
    v16 = 0LL;
    do
    {
      if ( (unsigned int)v16 >= *((_DWORD *)this + 35) )
        break;
      v17 = *((_QWORD *)this + 19);
      if ( *(_DWORD *)(v17 + 24 * v16) == 1 )
        v6 = CSimpleHashTable_unsigned_short_const_____ptr64_Microsoft::Windows::FileExplorer::Banners::BannerData_____ptr64_CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_07107675bd92bcb1ec3a4fa7fd6e1699___(
               &v27,
               v17 + 8 + 24 * v16,
               v17 + 16 + 24 * v16);
      v16 = (unsigned int)(v16 + 1);
    }
    while ( v6 );
  }
  CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IShellItem>,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((char *)this + 136);
  CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IShellItem>,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((char *)this + 136);
  v4 = *((_QWORD *)this + 16) == 0LL;
  v28 = &v24;
  v7 = 1;
  if ( !v4 )
  {
    v18 = 0LL;
    do
    {
      if ( (unsigned int)v18 >= *((_DWORD *)this + 29) )
        break;
      v19 = *((_QWORD *)this + 16);
      if ( *(_DWORD *)(v19 + 24 * v18) == 1 )
        v7 = CSimpleHashTable_unsigned_short_const_____ptr64_Microsoft::Windows::FileExplorer::Banners::BannerData_____ptr64_CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_07107675bd92bcb1ec3a4fa7fd6e1699___(
               &v28,
               v19 + 8 + 24 * v18,
               v19 + 16 + 24 * v18);
      v18 = (unsigned int)(v18 + 1);
    }
    while ( v7 );
  }
  CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IShellItem>,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((char *)this + 112);
  CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IShellItem>,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((char *)this + 112);
  v8 = *((_QWORD *)this + 13);
  if ( v8 )
  {
    *((_QWORD *)this + 13) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v9 = *((_QWORD *)this + 12);
  if ( v9 )
  {
    *((_QWORD *)this + 12) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  v4 = *((_QWORD *)this + 11) == 0LL;
  v29 = &v25;
  v10 = 1;
  if ( !v4 )
  {
    v20 = 0LL;
    do
    {
      if ( (unsigned int)v20 >= *((_DWORD *)this + 19) )
        break;
      v21 = *((_QWORD *)this + 11);
      if ( *(_DWORD *)(v21 + 24 * v20) == 1 )
        v10 = CSimpleHashTable_unsigned_short_const_____ptr64_Microsoft::Windows::FileExplorer::Banners::BannerData_____ptr64_CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_07107675bd92bcb1ec3a4fa7fd6e1699___(
                &v29,
                v21 + 8 + 24 * v20,
                v21 + 16 + 24 * v20);
      v20 = (unsigned int)(v20 + 1);
    }
    while ( v10 );
  }
  CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IShellItem>,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((char *)this + 72);
  CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IShellItem>,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((char *)this + 72);
  v11 = *((_QWORD *)this + 7);
  if ( v11 )
  {
    *((_QWORD *)this + 7) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  v12 = *((_QWORD *)this + 6);
  if ( v12 )
  {
    *((_QWORD *)this + 6) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  *((_DWORD *)this + 11) = -1073741823;
  v13 = *((_QWORD *)this + 4);
  if ( v13 )
  {
    *((_QWORD *)this + 4) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
}
