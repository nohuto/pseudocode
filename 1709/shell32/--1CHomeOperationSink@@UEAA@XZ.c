/*
 * XREFs of ??1CHomeOperationSink@@UEAA@XZ @ 0x1800A94C0
 * Callers:
 *     ??_GCHomeOperationSink@@UEAAPEAXI@Z @ 0x1800A9490 (--_GCHomeOperationSink@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ @ 0x180061830 (-InternalRelease@-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ.c)
 *     CSimpleHashTable_unsigned_short_const_____ptr64_Microsoft::Windows::FileExplorer::Banners::BannerData_____ptr64_CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_07107675bd92bcb1ec3a4fa7fd6e1699___ @ 0x18008C254 (CSimpleHashTable_unsigned_short_const_____ptr64_Microsoft--Windows--FileExplorer--Banners--Banne.c)
 *     ?RemoveAll@?$CSimpleHashTable@PEBGV?$ComPtr@UIShellItem@@@WRL@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1800AA8DC (-RemoveAll@-$CSimpleHashTable@PEBGV-$ComPtr@UIShellItem@@@WRL@Microsoft@@VCCaseInsensitiveString.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BE134 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

void __fastcall CHomeOperationSink::~CHomeOperationSink(CHomeOperationSink *this)
{
  bool v2; // zf
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rsi
  __int64 v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rsi
  __int64 v18; // rax
  char v19; // [rsp+20h] [rbp-30h] BYREF
  char v20; // [rsp+21h] [rbp-2Fh] BYREF
  char v21; // [rsp+22h] [rbp-2Eh] BYREF
  char v22; // [rsp+23h] [rbp-2Dh] BYREF
  char *v23; // [rsp+28h] [rbp-28h] BYREF
  char *v24; // [rsp+30h] [rbp-20h] BYREF
  char *v25; // [rsp+38h] [rbp-18h] BYREF
  char *v26; // [rsp+40h] [rbp-10h] BYREF

  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((char *)this + 224);
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((char *)this + 208);
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((char *)this + 200);
  v2 = *((_QWORD *)this + 24) == 0LL;
  v23 = &v19;
  v3 = 1LL;
  if ( !v2 )
  {
    v11 = 0LL;
    do
    {
      if ( (unsigned int)v11 >= *((_DWORD *)this + 45) )
        break;
      v12 = *((_QWORD *)this + 24);
      if ( *(_DWORD *)(v12 + 24 * v11) == 1 )
        v3 = (unsigned int)CSimpleHashTable_unsigned_short_const_____ptr64_Microsoft::Windows::FileExplorer::Banners::BannerData_____ptr64_CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_07107675bd92bcb1ec3a4fa7fd6e1699___(
                             (__int64)&v23,
                             (LPVOID *)(v12 + 8 + 24 * v11));
      v11 = (unsigned int)(v11 + 1);
    }
    while ( (_DWORD)v3 );
  }
  CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IShellItem>,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
    (char *)this + 176,
    v3);
  CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IShellItem>,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
    (char *)this + 176,
    v4);
  v5 = 1LL;
  v2 = *((_QWORD *)this + 21) == 0LL;
  v24 = &v20;
  if ( !v2 )
  {
    v13 = 0LL;
    do
    {
      if ( (unsigned int)v13 >= *((_DWORD *)this + 39) )
        break;
      v14 = *((_QWORD *)this + 21);
      if ( *(_DWORD *)(v14 + 24 * v13) == 1 )
        v5 = (unsigned int)CSimpleHashTable_unsigned_short_const_____ptr64_Microsoft::Windows::FileExplorer::Banners::BannerData_____ptr64_CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_07107675bd92bcb1ec3a4fa7fd6e1699___(
                             (__int64)&v24,
                             (LPVOID *)(v14 + 8 + 24 * v13));
      v13 = (unsigned int)(v13 + 1);
    }
    while ( (_DWORD)v5 );
  }
  CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IShellItem>,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
    (char *)this + 152,
    v5);
  CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IShellItem>,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
    (char *)this + 152,
    v6);
  v7 = 1LL;
  v2 = *((_QWORD *)this + 18) == 0LL;
  v25 = &v21;
  if ( !v2 )
  {
    v15 = 0LL;
    do
    {
      if ( (unsigned int)v15 >= *((_DWORD *)this + 33) )
        break;
      v16 = *((_QWORD *)this + 18);
      if ( *(_DWORD *)(v16 + 24 * v15) == 1 )
        v7 = (unsigned int)CSimpleHashTable_unsigned_short_const_____ptr64_Microsoft::Windows::FileExplorer::Banners::BannerData_____ptr64_CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_07107675bd92bcb1ec3a4fa7fd6e1699___(
                             (__int64)&v25,
                             (LPVOID *)(v16 + 8 + 24 * v15));
      v15 = (unsigned int)(v15 + 1);
    }
    while ( (_DWORD)v7 );
  }
  CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IShellItem>,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
    (char *)this + 128,
    v7);
  CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IShellItem>,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
    (char *)this + 128,
    v8);
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((char *)this + 120);
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((char *)this + 112);
  v2 = *((_QWORD *)this + 13) == 0LL;
  v26 = &v22;
  v9 = 1LL;
  if ( !v2 )
  {
    v17 = 0LL;
    do
    {
      if ( (unsigned int)v17 >= *((_DWORD *)this + 23) )
        break;
      v18 = *((_QWORD *)this + 13);
      if ( *(_DWORD *)(v18 + 24 * v17) == 1 )
        v9 = (unsigned int)CSimpleHashTable_unsigned_short_const_____ptr64_Microsoft::Windows::FileExplorer::Banners::BannerData_____ptr64_CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_07107675bd92bcb1ec3a4fa7fd6e1699___(
                             (__int64)&v26,
                             (LPVOID *)(v18 + 8 + 24 * v17));
      v17 = (unsigned int)(v17 + 1);
    }
    while ( (_DWORD)v9 );
  }
  CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IShellItem>,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
    (char *)this + 88,
    v9);
  CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IShellItem>,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
    (char *)this + 88,
    v10);
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((char *)this + 72);
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((char *)this + 64);
  *((_DWORD *)this + 15) = -1073741823;
  Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease((__int64 *)this + 6);
}
