/*
 * XREFs of ?AssignSlotToAppData@LockTdlHelper@@AEAAJ_NHULockScreenAppData@1@@Z @ 0x180268284
 * Callers:
 *     ?PinAppToSlot@LockTdlHelper@@QEAAJU_GUID@@H_N@Z @ 0x18026B390 (-PinAppToSlot@LockTdlHelper@@QEAAJU_GUID@@H_N@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180003BF0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800C3C7C (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800CAE64 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18011AEA8 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ @ 0x18014EFE4 (-Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ??1LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x18015D3E4 (--1LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 *     ??4LockScreenAppData@LockTdlHelper@@QEAAAEAU01@AEBU01@@Z @ 0x180267A4C (--4LockScreenAppData@LockTdlHelper@@QEAAAEAU01@AEBU01@@Z.c)
 *     ?LockScreenBadgeChanged_@ThemeSettingsTelemetry@@QEAAXPEBG0W4LockScreenAppType@ThemeTelemetryTypes@@I@Z @ 0x18026A588 (-LockScreenBadgeChanged_@ThemeSettingsTelemetry@@QEAAXPEBG0W4LockScreenAppType@ThemeTelemetryTyp.c)
 *     ?SavePinnedToLockAppsInTDL@LockTdlHelper@@AEAAJPEAUITileDataLayerProvider@@PEAUIVisualElementEnumerator@@@Z @ 0x18026B71C (-SavePinnedToLockAppsInTDL@LockTdlHelper@@AEAAJPEAUITileDataLayerProvider@@PEAUIVisualElementEnu.c)
 *     ?erase@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@0@Z @ 0x18026D4B8 (-erase@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelper@.c)
 *     ?push_back@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAAXAEBULockScreenAppData@LockTdlHelper@@@Z @ 0x18026D6A4 (-push_back@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHel.c)
 *     ?TileDataLayerProvider_CreateInstance@@YAJW4TDLProviderFlags@@PEAPEAUITileDataLayerProvider@@@Z @ 0x180273598 (-TileDataLayerProvider_CreateInstance@@YAJW4TDLProviderFlags@@PEAPEAUITileDataLayerProvider@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall LockTdlHelper::AssignSlotToAppData(LockTdlHelper *a1, char a2, int a3, __int64 a4)
{
  __int64 v7; // rdi
  int v8; // ecx
  int v9; // eax
  bool v10; // r8
  char v11; // cl
  int v12; // edx
  __int64 v13; // rax
  int v14; // eax
  int v15; // eax
  char v16; // r14
  _QWORD *v17; // rdx
  int v18; // r14d
  _QWORD *v19; // rdx
  __int64 v20; // rbx
  LockTdlHelper *v21; // rax
  __int64 v22; // r15
  __int64 i; // rbx
  __int64 j; // rdi
  __int64 v25; // rcx
  char *v26; // rdi
  __int64 v27; // rax
  int v28; // eax
  __int64 v29; // rcx
  int v30; // eax
  struct ITileDataLayerProvider *v31; // rdi
  int v32; // eax
  int v33; // eax
  char v34; // r12
  _QWORD *v35; // r14
  _QWORD *v36; // rbx
  wil::TraceLoggingProvider *v37; // rax
  __int64 v38; // rcx
  wil *v39; // rcx
  char v41; // [rsp+31h] [rbp-C7h]
  struct ITileDataLayerProvider *v42; // [rsp+38h] [rbp-C0h] BYREF
  struct IVisualElementEnumerator *v43; // [rsp+40h] [rbp-B8h] BYREF
  int v44; // [rsp+48h] [rbp-B0h]
  int v45; // [rsp+4Ch] [rbp-ACh]
  int v46; // [rsp+50h] [rbp-A8h]
  LockTdlHelper *v47; // [rsp+58h] [rbp-A0h]
  int v48; // [rsp+60h] [rbp-98h]
  __int64 v49; // [rsp+68h] [rbp-90h]
  __int64 v50; // [rsp+70h] [rbp-88h]
  __int64 v51; // [rsp+78h] [rbp-80h]
  __int64 v52; // [rsp+80h] [rbp-78h]
  __int64 v53; // [rsp+88h] [rbp-70h]
  __int64 v54; // [rsp+90h] [rbp-68h]
  LockTdlHelper::LockScreenAppData *v55; // [rsp+98h] [rbp-60h]
  _QWORD v56[3]; // [rsp+A0h] [rbp-58h] BYREF
  unsigned __int64 v57; // [rsp+B8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v54 = -2LL;
  v47 = a1;
  v55 = (LockTdlHelper::LockScreenAppData *)a4;
  try
  {
    v16 = 0;
    v41 = 0;
    v57 = 7LL;
    v56[2] = 0LL;
    LOWORD(v56[0]) = 0;
    v20 = *((_QWORD *)a1 + 10);
    v7 = *((_QWORD *)a1 + 11);
    while ( 1 )
    {
      v50 = v20;
      if ( v20 == v7 )
        break;
      v8 = *(_DWORD *)(v20 + 164);
      v9 = (unsigned __int16)v8;
      v10 = (unsigned __int16)v8 != 0;
      v11 = BYTE2(v8) & 1;
      v12 = v9 - 1;
      v13 = *(_QWORD *)v20 - *(_QWORD *)a4;
      if ( *(_QWORD *)v20 == *(_QWORD *)a4 )
        v13 = *(_QWORD *)(v20 + 8) - *(_QWORD *)(a4 + 8);
      if ( v13 )
      {
        if ( a2 )
        {
          if ( !v11 )
            goto LABEL_28;
          v18 = 0;
          v48 = 0;
          if ( v10 )
          {
            v18 = v12 + 1;
            v48 = v12 + 1;
          }
        }
        else
        {
          if ( !v10 || v12 != a3 )
            goto LABEL_28;
          v18 = 0;
          v46 = 0;
          if ( v11 )
            v18 = 0x10000;
          v46 = v18;
        }
        v19 = (_QWORD *)(v20 + 64);
        if ( *(_QWORD *)(v20 + 112) )
          v19 = (_QWORD *)(v20 + 96);
        std::wstring::operator=(v56, v19);
        *(_DWORD *)(v20 + 164) = v18;
        v16 = 1;
      }
      else
      {
        if ( a2 )
        {
          v14 = 0;
          v44 = 0;
          if ( v10 )
          {
            v14 = v12 + 1;
            v44 = v12 + 1;
          }
          v15 = v14 | 0x10000;
          v44 = v15;
        }
        else
        {
          v15 = a3 + 1;
          v45 = a3 + 1;
          if ( v11 )
          {
            v15 |= 0x10000u;
            v45 = v15;
          }
        }
        *(_DWORD *)(v20 + 164) = v15;
        v16 = 1;
        v41 = 1;
        if ( a3 == v12 )
        {
          v17 = (_QWORD *)(a4 + 64);
          if ( *(_QWORD *)(a4 + 112) )
            v17 = (_QWORD *)(a4 + 96);
          std::wstring::operator=(v56, v17);
        }
      }
LABEL_28:
      v20 += 176LL;
    }
    v21 = v47;
    v22 = *((_QWORD *)v47 + 11);
    for ( i = *((_QWORD *)v47 + 10); ; i += 176LL )
    {
      v52 = i;
      if ( i == v22 )
        break;
      if ( !*(_DWORD *)(i + 164) )
      {
        if ( i != v22 )
        {
          v49 = i;
          v53 = i;
          for ( j = i + 176; ; j += 176LL )
          {
            v49 = j;
            if ( j == v22 )
              break;
            if ( *(_DWORD *)(j + 164) )
            {
              v25 = i;
              i += 176LL;
              v53 = i;
              LockTdlHelper::LockScreenAppData::operator=(v25, j);
            }
          }
          v21 = v47;
        }
        break;
      }
    }
    v51 = i;
    v26 = (char *)v21 + 80;
    std::vector<LockTdlHelper::LockScreenAppData>::erase((char *)v21 + 80, &v43, i, v22);
    v27 = *(_QWORD *)a4 - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)a4 == *(_QWORD *)&GUID_NULL.Data1 )
      v27 = *(_QWORD *)(a4 + 8) - *(_QWORD *)GUID_NULL.Data4;
    if ( v27 && !v41 )
    {
      if ( a2 )
        v28 = 0;
      else
        v28 = a3 + 1;
      if ( a2 )
        v28 |= 0x10000u;
      *(_DWORD *)(a4 + 164) = v28;
      std::vector<LockTdlHelper::LockScreenAppData>::push_back(v26, a4);
      v16 = 1;
    }
    if ( v16 )
    {
      v42 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
      v30 = TileDataLayerProvider_CreateInstance(v29, &v42);
      if ( v30 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          560LL,
          (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
          (const char *)(unsigned int)v30);
      v43 = 0LL;
      v31 = v42;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
      v32 = (*(__int64 (__fastcall **)(struct ITileDataLayerProvider *, struct IVisualElementEnumerator **))(*(_QWORD *)v31 + 24LL))(
              v31,
              &v43);
      if ( v32 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          563LL,
          (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
          (const char *)(unsigned int)v32);
      v33 = LockTdlHelper::SavePinnedToLockAppsInTDL(v47, v42, v43);
      if ( v33 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          565LL,
          (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
          (const char *)(unsigned int)v33);
      if ( a2 )
        a3 = 0;
      v34 = -a2;
      v35 = v56;
      if ( v57 >= 8 )
        v35 = (_QWORD *)v56[0];
      v36 = (_QWORD *)(a4 + 64);
      if ( *(_QWORD *)(a4 + 112) )
        v36 = (_QWORD *)(a4 + 96);
      if ( v36[3] >= 8uLL )
        v36 = (_QWORD *)*v36;
      v37 = ThemeSettingsTelemetry::Instance();
      if ( wil::TraceLoggingProvider::IsEnabled_(v37) )
      {
        ThemeSettingsTelemetry::Instance();
        ThemeSettingsTelemetry::LockScreenBadgeChanged_(v38, v36, v35, 2 - (unsigned int)(v34 != 0), a3);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
    }
    std::wstring::_Tidy(v56, 1, 0LL);
  }
  catch ( ... )
  {
    LODWORD(v42) = wil::ResultFromCaughtException(v39);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      575LL,
      (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
      (const char *)(unsigned int)v42);
    LockTdlHelper::LockScreenAppData::~LockScreenAppData(v55);
    return (unsigned int)v42;
  }
  LockTdlHelper::LockScreenAppData::~LockScreenAppData((LockTdlHelper::LockScreenAppData *)a4);
  return 0LL;
}
