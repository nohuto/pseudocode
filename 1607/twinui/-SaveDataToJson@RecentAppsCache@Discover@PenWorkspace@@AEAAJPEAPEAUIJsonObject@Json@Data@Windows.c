/*
 * XREFs of ?SaveDataToJson@RecentAppsCache@Discover@PenWorkspace@@AEAAJPEAPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x18045722C
 * Callers:
 *     ?SaveDataToDisk@RecentAppsCache@Discover@PenWorkspace@@AEAAJXZ @ 0x180456EBC (-SaveDataToDisk@RecentAppsCache@Discover@PenWorkspace@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Destroy@?$vector@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@V?$allocator@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@@2@@std@@IEAAXPEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@0@Z @ 0x180026BD0 (-_Destroy@-$vector@V-$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@V-$allocator@V-$shar.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800FC928 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ActivateInstance@UIJsonArray@Json@Data@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIJsonArray@Json@Data@1@@Z @ 0x1801A0390 (--$ActivateInstance@UIJsonArray@Json@Data@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEA.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIJsonValueStatics@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonValueStatics@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801A0424 (--$GetActivationFactory@V-$ComPtr@UIJsonValueStatics@Json@Data@Windows@@@WRL@Microsoft@@@Foundat.c)
 *     ??$As@U?$IVector@PEAUIJsonValue@Json@Data@Windows@@@Collections@Foundation@Windows@@@?$ComPtr@UIJsonArray@Json@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IVector@PEAUIJsonValue@Json@Data@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801A449C (--$As@U-$IVector@PEAUIJsonValue@Json@Data@Windows@@@Collections@Foundation@Windows@@@-$ComPtr@UI.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@UIJsonObject@Json@Data@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIJsonObject@Json@Data@1@@Z @ 0x1803210D0 (--$ActivateInstance@UIJsonObject@Json@Data@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPE.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180321164 (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ??$As@UIJsonValue@Json@Data@Windows@@@?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIJsonValue@Json@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180321198 (--$As@UIJsonValue@Json@Data@Windows@@@-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@Q.c)
 *     ?GetSortedAppList@RecentAppsCache@Discover@PenWorkspace@@AEAAJAEAV?$vector@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@V?$allocator@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@@2@@std@@@Z @ 0x1804566A8 (-GetSortedAppList@RecentAppsCache@Discover@PenWorkspace@@AEAAJAEAV-$vector@V-$shared_ptr@UAppUsa.c)
 */

// Hidden C++ exception states: #wind=19
__int64 __fastcall PenWorkspace::Discover::RecentAppsCache::SaveDataToJson(
        RTL_SRWLOCK *this,
        struct Windows::Data::Json::IJsonObject **a2)
{
  struct Windows::Data::Json::IJsonObject **v2; // rdi
  int SortedAppList; // eax
  unsigned int v4; // ebx
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rbx
  int v8; // eax
  int v9; // eax
  int v10; // r13d
  int v11; // r12d
  __int64 v12; // r14
  const WCHAR **v13; // rsi
  int v14; // eax
  const WCHAR *v15; // rax
  __int64 v16; // rdi
  HSTRING_HEADER *v17; // rbx
  int v18; // eax
  __int64 v19; // rbx
  HSTRING_HEADER *v20; // rax
  _QWORD *v21; // rbx
  __int64 v22; // rbx
  HSTRING_HEADER *v23; // rax
  _QWORD *v24; // rbx
  __int64 v25; // rbx
  HSTRING_HEADER *v26; // rax
  _QWORD *v27; // rbx
  __int64 v28; // rbx
  HSTRING_HEADER *v29; // rax
  __int64 v30; // rbx
  const WCHAR *v31; // rdx
  __int64 v32; // rbx
  HSTRING_HEADER *v33; // rax
  int v34; // eax
  __int64 v35; // rdx
  __int64 v36; // rdx
  int v37; // eax
  __int64 v38; // rdx
  HSTRING_HEADER *v39; // rax
  int v41[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v42; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD *v43; // [rsp+30h] [rbp-D0h] BYREF
  __int64 (__fastcall ***v44)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-C8h] BYREF
  __int64 v45; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v46; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v47; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v48; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v49; // [rsp+68h] [rbp-98h]
  struct Windows::Data::Json::IJsonObject **v50; // [rsp+70h] [rbp-90h]
  const WCHAR *v51[2]; // [rsp+78h] [rbp-88h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp-78h] BYREF
  __int64 v53; // [rsp+A0h] [rbp-60h]
  HSTRING_HEADER v54; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v55; // [rsp+C0h] [rbp-40h]
  HSTRING_HEADER v56; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v57; // [rsp+E0h] [rbp-20h]
  HSTRING_HEADER v58; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v59; // [rsp+100h] [rbp+0h]
  HSTRING_HEADER v60; // [rsp+108h] [rbp+8h] BYREF
  __int64 v61; // [rsp+120h] [rbp+20h]
  HSTRING_HEADER v62; // [rsp+128h] [rbp+28h] BYREF
  __int64 v63; // [rsp+140h] [rbp+40h]
  HSTRING_HEADER v64; // [rsp+148h] [rbp+48h] BYREF
  __int64 v65; // [rsp+160h] [rbp+60h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v51[1] = (const WCHAR *)-2LL;
  v2 = a2;
  v50 = a2;
  *a2 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  SortedAppList = PenWorkspace::Discover::RecentAppsCache::GetSortedAppList(this, (__int64 *)&v48);
  v4 = SortedAppList;
  if ( SortedAppList < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x264,
      (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
      (const char *)(unsigned int)SortedAppList);
    goto LABEL_62;
  }
  v43 = 0LL;
  v53 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonValue",
    0x1Cu,
    0x1Bu);
  v6 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonValueStatics>>(
         v53,
         (__int64 *)&v43);
  v4 = v6;
  v53 = 0LL;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x267,
      (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_60;
  }
  v44 = 0LL;
  v53 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonArray",
    0x1Cu,
    0x1Bu);
  v7 = v53;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
  v8 = Windows::Foundation::ActivateInstance<Windows::Data::Json::IJsonArray>(v7, &v44);
  v4 = v8;
  v53 = 0LL;
  if ( v8 >= 0 )
  {
    v47 = 0LL;
    v9 = Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonArray>::As<Windows::Foundation::Collections::IVector<Windows::Data::Json::IJsonValue *>>(
           &v44,
           &v47);
    v4 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x26D,
        (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
        (const char *)(unsigned int)v9);
LABEL_58:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
      goto LABEL_59;
    }
    v10 = 0;
    v11 = 0;
    v12 = (__int64)(*((_QWORD *)&v48 + 1) - v48) >> 4;
    if ( (int)v12 > 0 )
    {
      v13 = (const WCHAR **)v48;
      while ( v10 < 30 )
      {
        if ( *((int *)*v13 + 8) >= 3 )
        {
          v42 = 0LL;
          v53 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &hstringHeader,
            L"Windows.Data.Json.JsonObject",
            0x1Du,
            0x1Cu);
          v14 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
                  v53,
                  &v42);
          v4 = v14;
          v53 = 0LL;
          if ( v14 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x279,
              (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
              (const char *)(unsigned int)v14);
            goto LABEL_47;
          }
          *(_QWORD *)v41 = 0LL;
          v15 = *v13;
          if ( *((_QWORD *)*v13 + 3) >= 8uLL )
            v15 = *(const WCHAR **)v15;
          v51[0] = v15;
          v16 = (__int64)v43;
          v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v56, v51);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v41);
          v18 = (*(__int64 (__fastcall **)(__int64, PVOID, int *))(*(_QWORD *)v16 + 80LL))(
                  v16,
                  v17[1].Reserved.Reserved1,
                  v41);
          v4 = v18;
          v57 = 0LL;
          if ( v18 < 0 )
          {
            v36 = 636LL;
            goto LABEL_44;
          }
          v19 = v42;
          v20 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v58, (const WCHAR **)&off_1805CD3F8);
          v18 = (*(__int64 (__fastcall **)(__int64, PVOID, _QWORD))(*(_QWORD *)v19 + 56LL))(
                  v19,
                  v20[1].Reserved.Reserved1,
                  *(_QWORD *)v41);
          v4 = v18;
          v59 = 0LL;
          if ( v18 < 0 )
          {
            v36 = 637LL;
            goto LABEL_44;
          }
          v21 = v43;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v41);
          v18 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, int *))(*v21 + 72LL))(v21, *v21, v41);
          v4 = v18;
          if ( v18 < 0 )
          {
            v36 = 639LL;
            goto LABEL_44;
          }
          v22 = v42;
          v23 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v60, (const WCHAR **)off_1805CD3E0);
          v18 = (*(__int64 (__fastcall **)(__int64, PVOID, _QWORD))(*(_QWORD *)v22 + 56LL))(
                  v22,
                  v23[1].Reserved.Reserved1,
                  *(_QWORD *)v41);
          v4 = v18;
          v61 = 0LL;
          if ( v18 < 0 )
          {
            v36 = 640LL;
            goto LABEL_44;
          }
          v24 = v43;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v41);
          v18 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, int *))(*v24 + 72LL))(v24, *v24, v41);
          v4 = v18;
          if ( v18 < 0 )
          {
            v36 = 642LL;
            goto LABEL_44;
          }
          v25 = v42;
          v26 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v62, (const WCHAR **)off_1805CD3E8);
          v18 = (*(__int64 (__fastcall **)(__int64, PVOID, _QWORD))(*(_QWORD *)v25 + 56LL))(
                  v25,
                  v26[1].Reserved.Reserved1,
                  *(_QWORD *)v41);
          v4 = v18;
          v63 = 0LL;
          if ( v18 < 0 )
          {
            v36 = 643LL;
            goto LABEL_44;
          }
          v27 = v43;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v41);
          v18 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, int *))(*v27 + 72LL))(v27, *v27, v41);
          v4 = v18;
          if ( v18 < 0 )
          {
            v36 = 645LL;
            goto LABEL_44;
          }
          v28 = v42;
          v29 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v64, (const WCHAR **)off_1805CD3F0);
          v18 = (*(__int64 (__fastcall **)(__int64, PVOID, _QWORD))(*(_QWORD *)v28 + 56LL))(
                  v28,
                  v29[1].Reserved.Reserved1,
                  *(_QWORD *)v41);
          v4 = v18;
          v65 = 0LL;
          if ( v18 < 0 )
          {
            v36 = 646LL;
            goto LABEL_44;
          }
          v30 = (__int64)v43;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v41);
          v31 = *v13;
          LOBYTE(v31) = *((_BYTE *)*v13 + 44);
          v18 = (*(__int64 (__fastcall **)(__int64, const WCHAR *, int *))(*(_QWORD *)v30 + 64LL))(v30, v31, v41);
          v4 = v18;
          if ( v18 < 0 )
          {
            v36 = 648LL;
LABEL_44:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v36,
              (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
              (const char *)(unsigned int)v18);
            goto LABEL_45;
          }
          v32 = v42;
          v33 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v54, (const WCHAR **)off_1805CD3D8);
          v18 = (*(__int64 (__fastcall **)(__int64, PVOID, _QWORD))(*(_QWORD *)v32 + 56LL))(
                  v32,
                  v33[1].Reserved.Reserved1,
                  *(_QWORD *)v41);
          v4 = v18;
          v55 = 0LL;
          if ( v18 < 0 )
          {
            v36 = 649LL;
            goto LABEL_44;
          }
          v45 = 0LL;
          v34 = Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>::As<Windows::Data::Json::IJsonValue>(
                  &v42,
                  &v45);
          v4 = v34;
          if ( v34 < 0 )
          {
            v35 = 652LL;
LABEL_33:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v35,
              (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
              (const char *)(unsigned int)v34);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
LABEL_45:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v41);
LABEL_47:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
            goto LABEL_58;
          }
          v34 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v47 + 104LL))(v47, v45);
          v4 = v34;
          if ( v34 < 0 )
          {
            v35 = 653LL;
            goto LABEL_33;
          }
          ++v10;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v41);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
        }
        ++v11;
        v13 += 2;
        if ( v11 >= (int)v12 )
          break;
      }
      v2 = v50;
    }
    v46 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
    v37 = (**v44)(v44, &GUID_a3219ecb_f0b3_4dcd_beee_19d48cd3ed1e, &v46);
    v4 = v37;
    if ( v37 >= 0 )
    {
      v53 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Data.Json.JsonObject",
        0x1Du,
        0x1Cu);
      v37 = Windows::Foundation::ActivateInstance<Windows::Data::Json::IJsonObject>(v53, v2);
      v4 = v37;
      v53 = 0LL;
      if ( v37 >= 0 )
      {
        v39 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v54, (const WCHAR **)off_1805D7008);
        v37 = (*(__int64 (__fastcall **)(struct Windows::Data::Json::IJsonObject *, PVOID, __int64))(*(_QWORD *)*v2 + 56LL))(
                *v2,
                v39[1].Reserved.Reserved1,
                v46);
        v4 = v37;
        v55 = 0LL;
        if ( v37 >= 0 )
        {
          v4 = 0;
          goto LABEL_57;
        }
        v38 = 662LL;
      }
      else
      {
        v38 = 661LL;
      }
    }
    else
    {
      v38 = 659LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v38,
      (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
      (const char *)(unsigned int)v37);
LABEL_57:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
    goto LABEL_58;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x26A,
    (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
    (const char *)(unsigned int)v8);
LABEL_59:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
LABEL_60:
  v5 = (__int64)v43;
  if ( v43 )
  {
    v43 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
LABEL_62:
  if ( (_QWORD)v48 )
  {
    std::vector<std::shared_ptr<PenWorkspace::Discover::AppUsageData>>::_Destroy(
      v5,
      (std::_Ref_count_base **)v48,
      *((std::_Ref_count_base ***)&v48 + 1));
    operator delete((void *)v48);
    v48 = 0LL;
    v49 = 0LL;
  }
  return v4;
}
