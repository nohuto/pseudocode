/*
 * XREFs of ?v_TrackUnpinnedApp@CTaskbandPin@@MEAAJPEBG@Z @ 0x180336EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileInfo@@@WRL@Microsoft@@@Z @ 0x180334B48 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileInfo@@@WRL@Microsoft@@@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180334BA0 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_TaskbarSuggestions@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1803359F0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_TaskbarSuggestions@@@wil@@CAX_NW4Rep.c)
 *     ??$SetSimpleDataMetaProperty@_N@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBG_N@Z @ 0x1804CC330 (--$SetSimpleDataMetaProperty@_N@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBG_N@Z.c)
 *     ?CommitInternal@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N2@Z @ 0x1804CCD04 (-CommitInternal@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@PEAUIVisualE.c)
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
  bool v12; // r9
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  int v15; // eax
  bool ppv; // [rsp+20h] [rbp-49h]
  struct ITileManager *v18; // [rsp+30h] [rbp-39h] BYREF
  struct IVisualElementEnumerator *v19; // [rsp+38h] [rbp-31h] BYREF
  __int64 v20; // [rsp+40h] [rbp-29h] BYREF
  __int64 v21; // [rsp+48h] [rbp-21h] BYREF
  LPVOID v22[2]; // [rsp+50h] [rbp-19h] BYREF
  _BYTE v23[80]; // [rsp+60h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  wil::Feature<__WilFeatureTraits_Feature_TaskbarSuggestions>::ReportUsageToService((__int64)this, (__int64)a2, a3);
  v22[0] = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v22);
  Instance = CoCreateInstance(
               &CLSID_StartMenuCacheAndAppResolver,
               0LL,
               3u,
               &GUID_24600d47_bd8e_49d3_b770_feebf4d87a65,
               v22);
  v5 = Instance;
  if ( Instance >= 0 )
  {
    v21 = 0LL;
    v6 = v22[0];
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
    v7 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v6 + 24LL))(v6, &v21);
    v5 = v7;
    if ( v7 >= 0 )
    {
      v20 = 0LL;
      v8 = v21;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
      v5 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, __int64 *))(*(_QWORD *)v8 + 32LL))(
             v8,
             a2,
             &v20);
      if ( v5 >= 0 )
      {
        v19 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
        v9 = CoCreateInstance(
               &GUID_4661626c_9f41_40a9_b3f5_5580e80cb347,
               0LL,
               4u,
               &GUID_93af7f9c_2f24_4377_be59_a3a109d0ac64,
               (LPVOID *)&v19);
        v5 = v9;
        if ( v9 >= 0 )
        {
          v18 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
          v10 = CoCreateInstance(
                  &GUID_4b6c85f1_a6d9_433a_9789_89ea153626ed,
                  0LL,
                  4u,
                  &GUID_bd3e41ca_2e87_47a8_8ec0_6f0fe76752ac,
                  (LPVOID *)&v18);
          v5 = v10;
          if ( v10 >= 0 )
          {
            TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
              (TileDataLayerItemWrappers::TDLTileInfoHelper *)v23,
              &v20);
            v11 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetSimpleDataMetaProperty<bool>(
                    v23,
                    L"TaskbarSuggestions_WasUnpinned");
            v5 = v11;
            if ( v11 >= 0 )
            {
              v15 = TileDataLayerItemWrappers::TDLTileInfoHelper::CommitInternal(
                      (TileDataLayerItemWrappers::TDLTileInfoHelper *)v23,
                      v18,
                      v19,
                      v12,
                      ppv);
              v5 = v15;
              if ( v15 >= 0 )
              {
                TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v23);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
                v5 = 0;
                goto LABEL_20;
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x432,
                (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
                (const char *)(unsigned int)v15);
              v13 = (unsigned int)v5;
              v14 = 566LL;
            }
            else
            {
              v13 = (unsigned int)v11;
              v14 = 565LL;
            }
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)v14,
              (__int64)"shell\\shell32\\taskbandpin.cpp",
              (const char *)v13);
            TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v23);
          }
          else
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x232,
              (__int64)"shell\\shell32\\taskbandpin.cpp",
              (const char *)(unsigned int)v10);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x22F,
            (__int64)"shell\\shell32\\taskbandpin.cpp",
            (const char *)(unsigned int)v9);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x229,
        (__int64)"shell\\shell32\\taskbandpin.cpp",
        (const char *)(unsigned int)v7);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x227,
      (__int64)"shell\\shell32\\taskbandpin.cpp",
      (const char *)(unsigned int)Instance);
  }
LABEL_20:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v22);
  return (unsigned int)v5;
}
