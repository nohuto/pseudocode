/*
 * XREFs of ?GetTileInfo@RecentAppsCache@Discover@PenWorkspace@@AEAAJV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@PEAUIVisualElementEnumerator@@PEAUIApplicationResolver@@PEAPEAUITileInfo@@PEA_N@Z @ 0x1804567C8
 * Callers:
 *     ?CreateRecentItem@RecentAppsCache@Discover@PenWorkspace@@AEAAJV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@PEAUIVisualElementEnumerator@@PEAUIApplicationResolver@@PEAPEAUIDiscoverRecentItem@@@Z @ 0x18045619C (-CreateRecentItem@RecentAppsCache@Discover@PenWorkspace@@AEAAJV-$shared_ptr@UAppUsageData@Discov.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall PenWorkspace::Discover::RecentAppsCache::GetTileInfo(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        _BYTE *a6)
{
  _QWORD *v9; // r15
  _BYTE *v10; // rsi
  _QWORD *v11; // rcx
  int v12; // eax
  unsigned int v13; // ebx
  std::_Ref_count_base *v14; // rcx
  _QWORD *v16; // rdx
  int v17; // eax
  int v18; // eax
  __int64 v19; // rbx
  int v20; // eax
  __int64 v21; // rdx
  std::_Ref_count_base *v22; // rcx
  __int64 v23[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v25; // [rsp+70h] [rbp+30h] BYREF
  _QWORD *v26; // [rsp+78h] [rbp+38h]

  v26 = a2;
  v25 = a1;
  v23[1] = -2LL;
  v9 = a5;
  *a5 = 0LL;
  v10 = a6;
  *a6 = 0;
  a5 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
  v11 = (_QWORD *)*a2;
  if ( *(_QWORD *)(*a2 + 24LL) >= 8uLL )
    v11 = (_QWORD *)*v11;
  if ( (int)VE_CreateApplicationInformation(v11, &a5) < 0 )
  {
    v25 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v25);
    v16 = (_QWORD *)*a2;
    if ( *(_QWORD *)(*a2 + 24LL) >= 8uLL )
      v16 = (_QWORD *)*v16;
    v17 = (*(__int64 (__fastcall **)(__int64, _QWORD *, __int64 *))(*(_QWORD *)a4 + 64LL))(a4, v16, &v25);
    v13 = v17;
    if ( v17 >= 0 )
    {
      a6 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a6);
      v18 = (**(__int64 (__fastcall ***)(__int64, GUID *, _BYTE **))a4)(
              a4,
              &GUID_24600d47_bd8e_49d3_b770_feebf4d87a65,
              &a6);
      v13 = v18;
      if ( v18 >= 0 )
      {
        v23[0] = 0LL;
        v19 = (__int64)a6;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v23);
        v20 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v19 + 24LL))(v19, v23);
        v13 = v20;
        if ( v20 >= 0 )
        {
          v20 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v23[0] + 24LL))(v23[0], v25, v9);
          v13 = v20;
          if ( v20 >= 0 )
          {
            *v10 = 1;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v23);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a6);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v25);
            goto LABEL_24;
          }
          v21 = 281LL;
        }
        else
        {
          v21 = 279LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v21,
          (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
          (const char *)(unsigned int)v20);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v23);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x114,
          (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
          (const char *)(unsigned int)v18);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a6);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x111,
        (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
        (const char *)(unsigned int)v17);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v25);
    goto LABEL_6;
  }
  v12 = (*(__int64 (__fastcall **)(__int64, _QWORD *, const WCHAR *, _QWORD *))(*(_QWORD *)a3 + 56LL))(
          a3,
          a5,
          &pszDefault,
          v9);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10B,
      (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
      (const char *)(unsigned int)v12);
LABEL_6:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
    v14 = (std::_Ref_count_base *)a2[1];
    if ( v14 )
      std::_Ref_count_base::_Decref(v14);
    return v13;
  }
  *v10 = 0;
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
  v22 = (std::_Ref_count_base *)a2[1];
  if ( v22 )
    std::_Ref_count_base::_Decref(v22);
  return 0LL;
}
