/*
 * XREFs of ?v_TrackUnpinnedApp@CTaskbandPin@@MEAAJPEBG@Z @ 0x1803C9B40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@_N@Z @ 0x18003939C (-SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@_N@Z.c)
 *     ?Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180039430 (-Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180039458 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileInfo@@@WRL@Microsoft@@@Z @ 0x18003954C (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileInfo@@@WRL@Microsoft@@@Z.c)
 *     ?ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z @ 0x18003C3A4 (-ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTaskbandPin::v_TrackUnpinnedApp(CTaskbandPin *this, const unsigned __int16 *a2, __int64 a3)
{
  HRESULT Instance; // eax
  int v5; // ebx
  LPVOID v6; // rbx
  int v7; // eax
  __int64 v8; // rbx
  HRESULT v9; // eax
  HRESULT v10; // eax
  int v11; // eax
  __int64 v12; // rdx
  struct ITileManager *v14; // [rsp+30h] [rbp-39h] BYREF
  struct IVisualElementEnumerator *v15; // [rsp+38h] [rbp-31h] BYREF
  __int64 v16; // [rsp+40h] [rbp-29h] BYREF
  __int64 v17; // [rsp+48h] [rbp-21h] BYREF
  LPVOID ppv[2]; // [rsp+50h] [rbp-19h] BYREF
  _BYTE v19[80]; // [rsp+60h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  LOBYTE(a3) = 1;
  wil::details::ReportUsageToService(
    6258161LL,
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_TaskbarSuggestions>::GetFeaturePropertyCache'::`2'::data,
    a3,
    3);
  ppv[0] = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)ppv);
  Instance = CoCreateInstance(
               &CLSID_StartMenuCacheAndAppResolver,
               0LL,
               3u,
               &GUID_24600d47_bd8e_49d3_b770_feebf4d87a65,
               ppv);
  v5 = Instance;
  if ( Instance >= 0 )
  {
    v17 = 0LL;
    v6 = ppv[0];
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
    v7 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v6 + 24LL))(v6, &v17);
    v5 = v7;
    if ( v7 >= 0 )
    {
      v16 = 0LL;
      v8 = v17;
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v16);
      v5 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, __int64 *))(*(_QWORD *)v8 + 32LL))(
             v8,
             a2,
             &v16);
      if ( v5 >= 0 )
      {
        v15 = 0LL;
        Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v15);
        v9 = CoCreateInstance(
               &GUID_4661626c_9f41_40a9_b3f5_5580e80cb347,
               0LL,
               4u,
               &GUID_93af7f9c_2f24_4377_be59_a3a109d0ac64,
               (LPVOID *)&v15);
        v5 = v9;
        if ( v9 >= 0 )
        {
          v14 = 0LL;
          Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v14);
          v10 = CoCreateInstance(
                  &GUID_4b6c85f1_a6d9_433a_9789_89ea153626ed,
                  0LL,
                  4u,
                  &GUID_bd3e41ca_2e87_47a8_8ec0_6f0fe76752ac,
                  (LPVOID *)&v14);
          v5 = v10;
          if ( v10 >= 0 )
          {
            TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
              (TileDataLayerItemWrappers::TDLTileInfoHelper *)v19,
              &v16);
            v11 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty((__int64)v19, 0xFu, 1);
            v5 = v11;
            if ( v11 >= 0 )
            {
              v11 = TileDataLayerItemWrappers::TDLTileInfoHelper::Commit(
                      (TileDataLayerItemWrappers::TDLTileInfoHelper *)v19,
                      v14,
                      v15);
              v5 = v11;
              if ( v11 >= 0 )
              {
                TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v19);
                Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v14);
                Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v15);
                Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v16);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
                v5 = 0;
                goto LABEL_20;
              }
              v12 = 563LL;
            }
            else
            {
              v12 = 562LL;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v12,
              (__int64)"shell\\shell32\\taskbandpin.cpp",
              (const char *)(unsigned int)v11);
            TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v19);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x22F,
              (__int64)"shell\\shell32\\taskbandpin.cpp",
              (const char *)(unsigned int)v10);
          }
          Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v14);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x22C,
            (__int64)"shell\\shell32\\taskbandpin.cpp",
            (const char *)(unsigned int)v9);
        }
        Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v15);
      }
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v16);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x226,
        (__int64)"shell\\shell32\\taskbandpin.cpp",
        (const char *)(unsigned int)v7);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x224,
      (__int64)"shell\\shell32\\taskbandpin.cpp",
      (const char *)(unsigned int)Instance);
  }
LABEL_20:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)ppv);
  return (unsigned int)v5;
}
