/*
 * XREFs of ?LoadJsonDataFromDisk@RecentAppsCache@Discover@PenWorkspace@@AEAAJPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1800FF400
 * Callers:
 *     ?LoadDataFromDisk@RecentAppsCache@Discover@PenWorkspace@@AEAAJXZ @ 0x1800FF8F8 (-LoadDataFromDisk@RecentAppsCache@Discover@PenWorkspace@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180085854 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800FC928 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$make_shared@UAppUsageData@Discover@PenWorkspace@@@std@@YA?AV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@0@XZ @ 0x180103108 (--$make_shared@UAppUsageData@Discover@PenWorkspace@@@std@@YA-AV-$shared_ptr@UAppUsageData@Discov.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$As@U?$IVector@PEAUIJsonValue@Json@Data@Windows@@@Collections@Foundation@Windows@@@?$ComPtr@UIJsonArray@Json@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IVector@PEAUIJsonValue@Json@Data@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801A449C (--$As@U-$IVector@PEAUIJsonValue@Json@Data@Windows@@@Collections@Foundation@Windows@@@-$ComPtr@UI.c)
 *     ??$emplace@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@@std@@@std@@@std@@@std@@_N@1@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@1@@Z @ 0x1801A5980 (--$emplace@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAV-$shared_ptr@UAp.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall PenWorkspace::Discover::RecentAppsCache::LoadJsonDataFromDisk(
        PenWorkspace::Discover::RecentAppsCache *this,
        struct Windows::Data::Json::IJsonObject *a2)
{
  HSTRING_HEADER *v4; // rbx
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  unsigned int i; // r14d
  __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // rbx
  int v12; // eax
  __int64 v13; // rdi
  HSTRING_HEADER *v14; // rbx
  int v15; // eax
  __int64 v16; // rbx
  HSTRING_HEADER *v17; // rax
  __int64 v18; // rbx
  HSTRING_HEADER *v19; // rax
  __int64 v20; // rbx
  HSTRING_HEADER *v21; // rax
  __int64 v22; // rbx
  HSTRING_HEADER *v23; // rax
  PCWSTR StringRawBuffer; // rax
  const char *v25; // r9
  __int64 v27; // rdx
  __int64 v28; // rdx
  HSTRING string; // [rsp+20h] [rbp-158h] BYREF
  char v30[8]; // [rsp+28h] [rbp-150h] BYREF
  __int64 v31; // [rsp+30h] [rbp-148h] BYREF
  __int64 v32; // [rsp+38h] [rbp-140h] BYREF
  __int64 v33; // [rsp+40h] [rbp-138h] BYREF
  __int64 v34; // [rsp+48h] [rbp-130h] BYREF
  _QWORD *v35; // [rsp+50h] [rbp-128h] BYREF
  std::_Ref_count_base *v36; // [rsp+58h] [rbp-120h]
  unsigned int v37; // [rsp+60h] [rbp-118h] BYREF
  unsigned int v38; // [rsp+68h] [rbp-110h] BYREF
  double v39; // [rsp+70h] [rbp-108h] BYREF
  double v40; // [rsp+78h] [rbp-100h] BYREF
  double v41[2]; // [rsp+80h] [rbp-F8h] BYREF
  HSTRING_HEADER v42; // [rsp+90h] [rbp-E8h] BYREF
  __int64 v43; // [rsp+A8h] [rbp-D0h]
  HSTRING_HEADER v44; // [rsp+B0h] [rbp-C8h] BYREF
  __int64 v45; // [rsp+C8h] [rbp-B0h]
  HSTRING_HEADER v46; // [rsp+D0h] [rbp-A8h] BYREF
  __int64 v47; // [rsp+E8h] [rbp-90h]
  HSTRING_HEADER v48; // [rsp+F0h] [rbp-88h] BYREF
  __int64 v49; // [rsp+108h] [rbp-70h]
  HSTRING_HEADER v50; // [rsp+110h] [rbp-68h] BYREF
  __int64 v51; // [rsp+128h] [rbp-50h]
  HSTRING_HEADER v52; // [rsp+130h] [rbp-48h] BYREF
  __int64 v53; // [rsp+148h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  v41[1] = NAN;
  v34 = 0LL;
  v4 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v42, (const WCHAR **)off_1805D7008);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
  v5 = (*(__int64 (__fastcall **)(struct Windows::Data::Json::IJsonObject *, PVOID, __int64 *))(*(_QWORD *)a2 + 72LL))(
         a2,
         v4[1].Reserved.Reserved1,
         &v34);
  v6 = v5;
  v43 = 0LL;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E9,
      (unsigned int)"shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
      (const char *)(unsigned int)v5,
      (int)string);
    goto LABEL_18;
  }
  v32 = 0LL;
  v7 = Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonArray>::As<Windows::Foundation::Collections::IVector<Windows::Data::Json::IJsonValue *>>(
         &v34,
         &v32);
  v6 = v7;
  if ( v7 < 0 )
  {
    v27 = 492LL;
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v32 + 56LL))(v32, &v37);
    v6 = v7;
    if ( v7 >= 0 )
    {
      for ( i = 0; ; ++i )
      {
        if ( i >= v37 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
          v6 = 0;
          goto LABEL_18;
        }
        v33 = 0LL;
        v9 = v32;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
        v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v9 + 48LL))(v9, i, &v33);
        v6 = v10;
        if ( v10 < 0 )
          break;
        v31 = 0LL;
        v11 = v33;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
        v12 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 96LL))(v11, &v31);
        v6 = v12;
        if ( v12 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1F6,
            (unsigned int)"shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
            (const char *)(unsigned int)v12,
            (int)string);
          goto LABEL_29;
        }
        string = 0LL;
        v13 = v31;
        v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v44, (const WCHAR **)&off_1805CD3F8);
        WindowsDeleteString(string);
        string = 0LL;
        v15 = (*(__int64 (__fastcall **)(__int64, PVOID, HSTRING *))(*(_QWORD *)v13 + 80LL))(
                v13,
                v14[1].Reserved.Reserved1,
                &string);
        v6 = v15;
        v45 = 0LL;
        if ( v15 < 0 )
        {
          v28 = 505LL;
          goto LABEL_28;
        }
        v16 = v31;
        v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v46, (const WCHAR **)off_1805CD3E0);
        v15 = (*(__int64 (__fastcall **)(__int64, PVOID, double *))(*(_QWORD *)v16 + 88LL))(
                v16,
                v17[1].Reserved.Reserved1,
                &v39);
        v6 = v15;
        v47 = 0LL;
        if ( v15 < 0 )
        {
          v28 = 508LL;
          goto LABEL_28;
        }
        v18 = v31;
        v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v48, (const WCHAR **)off_1805CD3E8);
        v15 = (*(__int64 (__fastcall **)(__int64, PVOID, double *))(*(_QWORD *)v18 + 88LL))(
                v18,
                v19[1].Reserved.Reserved1,
                &v40);
        v6 = v15;
        v49 = 0LL;
        if ( v15 < 0 )
        {
          v28 = 511LL;
          goto LABEL_28;
        }
        v20 = v31;
        v21 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v50, (const WCHAR **)off_1805CD3F0);
        v15 = (*(__int64 (__fastcall **)(__int64, PVOID, double *))(*(_QWORD *)v20 + 88LL))(
                v20,
                v21[1].Reserved.Reserved1,
                v41);
        v6 = v15;
        v51 = 0LL;
        if ( v15 < 0 )
        {
          v28 = 514LL;
          goto LABEL_28;
        }
        v22 = v31;
        v23 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v52, (const WCHAR **)off_1805CD3D8);
        v15 = (*(__int64 (__fastcall **)(__int64, PVOID, char *))(*(_QWORD *)v22 + 96LL))(
                v22,
                v23[1].Reserved.Reserved1,
                v30);
        v6 = v15;
        v53 = 0LL;
        if ( v15 < 0 )
        {
          v28 = 517LL;
LABEL_28:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v28,
            (unsigned int)"shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
            (const char *)(unsigned int)v15,
            (int)string);
          WindowsDeleteString(string);
          string = 0LL;
LABEL_29:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
LABEL_24:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
          goto LABEL_25;
        }
        try
        {
          std::make_shared<PenWorkspace::Discover::AppUsageData>(&v35);
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          std::wstring::assign(v35, (unsigned __int64)StringRawBuffer);
          *((_DWORD *)v35 + 8) = (int)v39;
          *((_DWORD *)v35 + 9) = (int)v40;
          *((_DWORD *)v35 + 10) = (int)v41[0];
          *((_BYTE *)v35 + 44) = v30[0] != 0;
          Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)this + 168, (__int64)&v38);
          std::_Hash<std::_Umap_traits<std::wstring,std::shared_ptr<PenWorkspace::Discover::AppUsageData>,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::shared_ptr<PenWorkspace::Discover::AppUsageData>>>,0>>::emplace<std::wstring &,std::shared_ptr<PenWorkspace::Discover::AppUsageData> &>(
            (char *)this + 16,
            &v42,
            v35,
            &v35);
          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v38);
          if ( v36 )
            std::_Ref_count_base::_Decref(v36);
        }
        catch ( ... )
        {
          v38 = wil::details::in1diag3::Return_CaughtException(
                  retaddr,
                  (void *)0x213,
                  (unsigned int)"shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
                  v25);
          WindowsDeleteString(string);
          string = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
          v6 = v38;
          goto LABEL_18;
        }
        WindowsDeleteString(string);
        string = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1F3,
        (unsigned int)"shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
        (const char *)(unsigned int)v10,
        (int)string);
      goto LABEL_24;
    }
    v27 = 495LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v27,
    (unsigned int)"shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
    (const char *)(unsigned int)v7,
    (int)string);
LABEL_25:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
LABEL_18:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
  return v6;
}
