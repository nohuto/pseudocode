/*
 * XREFs of ?CreateInstance@LockScreenStatusApp@Personalization@SystemSettings@@SAJPEAUHSTRING__@@00U_GUID@@PEAUILockScreenSettingsTileData@lockframework@@PEAPEAV123@@Z @ 0x1801566F8
 * Callers:
 *     ?AddTileToAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJPEAUILockScreenSettingsTileData@lockframework@@@Z @ 0x180156410 (-AddTileToAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180092F78 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ??0LockScreenStatusApp@Personalization@SystemSettings@@QEAA@XZ @ 0x180155C80 (--0LockScreenStatusApp@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_LockUTMMigration@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180157AFC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_LockUTMMigration@@@wil@@CAX_NW4Repor.c)
 *     ?SubscribeToTileUpdatedEvent@LockScreenStatusApp@Personalization@SystemSettings@@AEAAJXZ @ 0x180157F74 (-SubscribeToTileUpdatedEvent@LockScreenStatusApp@Personalization@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::LockScreenStatusApp::CreateInstance(
        HSTRING a1,
        HSTRING a2,
        HSTRING a3,
        struct _GUID *a4,
        struct lockframework::ILockScreenSettingsTileData *a5,
        struct SystemSettings::Personalization::LockScreenStatusApp **a6)
{
  struct SystemSettings::Personalization::LockScreenStatusApp **v7; // rsi
  SystemSettings::Personalization::LockScreenStatusApp *v8; // rbx
  SystemSettings::Personalization::LockScreenStatusApp *v9; // rax
  unsigned int v10; // edi
  __int64 v11; // rcx
  struct lockframework::ILockScreenSettingsTileData *v12; // rdi
  int v13; // eax
  __int64 v15[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  HSTRING v17; // [rsp+50h] [rbp+20h] BYREF
  HSTRING v18; // [rsp+58h] [rbp+28h] BYREF
  HSTRING v19; // [rsp+60h] [rbp+30h] BYREF

  v19 = a3;
  v18 = a2;
  v17 = a1;
  v15[1] = -2LL;
  v7 = a6;
  *a6 = 0LL;
  v8 = 0LL;
  a6 = 0LL;
  v9 = (SystemSettings::Personalization::LockScreenStatusApp *)operator new(
                                                                 0x120uLL,
                                                                 (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v8 = SystemSettings::Personalization::LockScreenStatusApp::LockScreenStatusApp(v9);
    a6 = (struct SystemSettings::Personalization::LockScreenStatusApp **)v8;
  }
  if ( v8 )
  {
    Microsoft::WRL::Wrappers::HString::Set((HSTRING *)v8 + 29, &v17);
    Microsoft::WRL::Wrappers::HString::Set((HSTRING *)v8 + 30, &v18);
    Microsoft::WRL::Wrappers::HString::Set((HSTRING *)v8 + 31, &v19);
    *((struct _GUID *)v8 + 16) = *a4;
    v12 = a5;
    if ( *((struct lockframework::ILockScreenSettingsTileData **)v8 + 34) != a5 )
    {
      if ( a5 )
        (*(void (__fastcall **)(struct lockframework::ILockScreenSettingsTileData *))(*(_QWORD *)a5 + 8LL))(a5);
      v15[0] = *((_QWORD *)v8 + 34);
      *((_QWORD *)v8 + 34) = v12;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
    }
    wil::Feature<__WilFeatureTraits_Feature_LockUTMMigration>::ReportUsageToService(v11);
    v13 = SystemSettings::Personalization::LockScreenStatusApp::SubscribeToTileUpdatedEvent(v8);
    v10 = v13;
    if ( v13 >= 0 )
    {
      a6 = 0LL;
      *v7 = v8;
      v10 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x4B,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
        (const char *)(unsigned int)v13);
    }
  }
  else
  {
    v10 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x41,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)0x8007000ELL);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a6);
  return v10;
}
