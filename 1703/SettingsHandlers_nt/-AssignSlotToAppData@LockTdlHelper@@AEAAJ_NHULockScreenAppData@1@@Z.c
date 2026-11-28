/*
 * XREFs of ?AssignSlotToAppData@LockTdlHelper@@AEAAJ_NHULockScreenAppData@1@@Z @ 0x180280004
 * Callers:
 *     ?PinAppToSlot@LockTdlHelper@@QEAAJU_GUID@@H_N@Z @ 0x18028317C (-PinAppToSlot@LockTdlHelper@@QEAAJU_GUID@@H_N@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E600 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18006E82C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??1LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x18017FA24 (--1LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 *     ??$LockScreenBadgeChanged@PEBGPEBGW4LockScreenAppType@ThemeTelemetryTypes@@H@ThemeSettingsTelemetry@@SAX$$QEAPEBG0$$QEAW4LockScreenAppType@ThemeTelemetryTypes@@$$QEAH@Z @ 0x18027DEC4 (--$LockScreenBadgeChanged@PEBGPEBGW4LockScreenAppType@ThemeTelemetryTypes@@H@ThemeSettingsTeleme.c)
 *     ??4LockScreenAppData@LockTdlHelper@@QEAAAEAU01@$$QEAU01@@Z @ 0x18027F750 (--4LockScreenAppData@LockTdlHelper@@QEAAAEAU01@$$QEAU01@@Z.c)
 *     ?SavePinnedToLockAppsInTDL@LockTdlHelper@@AEAAJPEAUITileDataLayerProvider@@PEAUIVisualElementEnumerator@@@Z @ 0x1802835E0 (-SavePinnedToLockAppsInTDL@LockTdlHelper@@AEAAJPEAUITileDataLayerProvider@@PEAUIVisualElementEnu.c)
 *     ?erase@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@0@Z @ 0x1802857DC (-erase@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelper@.c)
 *     ?push_back@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAAXAEBULockScreenAppData@LockTdlHelper@@@Z @ 0x1802859A0 (-push_back@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHel.c)
 *     ?TileDataLayerProvider_CreateInstance@@YAJW4TDLProviderFlags@@PEAPEAUITileDataLayerProvider@@@Z @ 0x180289414 (-TileDataLayerProvider_CreateInstance@@YAJW4TDLProviderFlags@@PEAPEAUITileDataLayerProvider@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall LockTdlHelper::AssignSlotToAppData(LockTdlHelper *a1, char a2, int a3, __int64 a4)
{
  int v5; // r10d
  __int64 v7; // rdi
  char v8; // cl
  int v9; // r9d
  __int64 v10; // rax
  int v11; // eax
  int v12; // eax
  char v13; // r14
  char v14; // r13
  void **v15; // rdx
  int v16; // r14d
  void **v17; // rdx
  __int64 v18; // rbx
  LockTdlHelper *v19; // rax
  __int64 v20; // r15
  __int64 i; // rbx
  __int64 j; // rdi
  __int64 v23; // rcx
  char *v24; // rdi
  __int64 v25; // rax
  int v26; // r15d
  int v27; // eax
  __int64 v28; // rcx
  int v29; // eax
  struct ITileDataLayerProvider *v30; // rbx
  int v31; // eax
  int v32; // eax
  int v33; // eax
  void **v34; // rax
  _QWORD *v35; // rax
  const char *v36; // r9
  int v38; // [rsp+24h] [rbp-D4h] BYREF
  int v39; // [rsp+28h] [rbp-D0h]
  LockTdlHelper *v40; // [rsp+30h] [rbp-C8h] BYREF
  int v41; // [rsp+38h] [rbp-C0h]
  int v42; // [rsp+3Ch] [rbp-BCh]
  int v43; // [rsp+40h] [rbp-B8h]
  struct ITileDataLayerProvider *v44; // [rsp+48h] [rbp-B0h] BYREF
  struct IVisualElementEnumerator *v45; // [rsp+50h] [rbp-A8h] BYREF
  int v46; // [rsp+58h] [rbp-A0h]
  int v47; // [rsp+5Ch] [rbp-9Ch]
  __int64 v48; // [rsp+60h] [rbp-98h]
  _QWORD v49[3]; // [rsp+68h] [rbp-90h] BYREF
  __int64 v50; // [rsp+80h] [rbp-78h]
  __int64 v51; // [rsp+88h] [rbp-70h]
  _QWORD v52[2]; // [rsp+90h] [rbp-68h] BYREF
  LockTdlHelper::LockScreenAppData *v53; // [rsp+A0h] [rbp-58h]
  void *v54[3]; // [rsp+A8h] [rbp-50h] BYREF
  unsigned __int64 v55; // [rsp+C0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v52[1] = -2LL;
  v5 = a3;
  v38 = a3;
  v40 = a1;
  v53 = (LockTdlHelper::LockScreenAppData *)a4;
  try
  {
    v13 = 0;
    v14 = 0;
    v55 = 7LL;
    v54[2] = 0LL;
    LOWORD(v54[0]) = 0;
    v18 = *((_QWORD *)a1 + 10);
    v7 = *((_QWORD *)a1 + 11);
    while ( 1 )
    {
      v49[1] = v18;
      if ( v18 == v7 )
        break;
      v43 = *(_DWORD *)(v18 + 164);
      v8 = BYTE2(v43) & 1;
      v9 = (unsigned __int16)v43 - 1;
      v10 = *(_QWORD *)v18 - *(_QWORD *)a4;
      if ( *(_QWORD *)v18 == *(_QWORD *)a4 )
        v10 = *(_QWORD *)(v18 + 8) - *(_QWORD *)(a4 + 8);
      if ( !v10 )
      {
        if ( a2 )
        {
          v41 = 0;
          v11 = 0;
          if ( (_WORD)v43 )
            v11 = (unsigned __int16)v43;
          v12 = v11 | 0x10000;
          v41 = v12;
        }
        else
        {
          v12 = v5 + 1;
          v42 = v5 + 1;
          if ( v8 )
          {
            v12 |= 0x10000u;
            v42 = v12;
          }
        }
        *(_DWORD *)(v18 + 164) = v12;
        v13 = 1;
        v14 = 1;
        if ( v5 == v9 )
        {
          v15 = (void **)(a4 + 64);
          if ( *(_QWORD *)(a4 + 112) )
            v15 = (void **)(a4 + 96);
          if ( v54 != v15 )
            std::wstring::assign(v54, v15, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
        }
LABEL_32:
        v5 = v38;
        goto LABEL_33;
      }
      if ( a2 )
      {
        if ( !v8 )
          goto LABEL_33;
        v46 = 0;
        v16 = 0;
        if ( (_WORD)v43 )
          v16 = (unsigned __int16)v43;
        v46 = v16;
        goto LABEL_27;
      }
      if ( (_WORD)v43 && v9 == v5 )
      {
        v16 = 0;
        v47 = 0;
        if ( v8 )
          v16 = 0x10000;
        v47 = v16;
LABEL_27:
        v43 = v16;
        v17 = (void **)(v18 + 64);
        if ( *(_QWORD *)(v18 + 112) )
          v17 = (void **)(v18 + 96);
        if ( v54 != v17 )
          std::wstring::assign(v54, v17, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
        *(_DWORD *)(v18 + 164) = v16;
        v13 = 1;
        goto LABEL_32;
      }
LABEL_33:
      v18 += 176LL;
    }
    v19 = v40;
    v20 = *((_QWORD *)v40 + 11);
    for ( i = *((_QWORD *)v40 + 10); ; i += 176LL )
    {
      v49[2] = i;
      if ( i == v20 )
        goto LABEL_39;
      if ( !*(_DWORD *)(i + 164) )
        break;
    }
    if ( i == v20 )
    {
LABEL_39:
      v51 = i;
      goto LABEL_46;
    }
    v48 = i;
    v50 = i;
    for ( j = i + 176; ; j += 176LL )
    {
      v48 = j;
      if ( j == v20 )
        break;
      if ( *(_DWORD *)(j + 164) )
      {
        v23 = i;
        i += 176LL;
        v50 = i;
        LockTdlHelper::LockScreenAppData::operator=(v23, j);
      }
    }
    v51 = i;
    v19 = v40;
LABEL_46:
    v24 = (char *)v19 + 80;
    std::vector<LockTdlHelper::LockScreenAppData>::erase((char *)v19 + 80, v49, i, v20);
    v25 = *(_QWORD *)a4 - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)a4 == *(_QWORD *)&GUID_NULL.Data1 )
      v25 = *(_QWORD *)(a4 + 8) - *(_QWORD *)GUID_NULL.Data4;
    if ( !v25 || v14 )
    {
      v26 = v38;
    }
    else
    {
      if ( a2 )
      {
        v27 = 0;
        v39 = 0;
        v26 = v38;
      }
      else
      {
        v26 = v38;
        v27 = v38 + 1;
        v39 = v38 + 1;
      }
      if ( a2 )
      {
        v27 |= 0x10000u;
        v39 = v27;
      }
      *(_DWORD *)(a4 + 164) = v27;
      std::vector<LockTdlHelper::LockScreenAppData>::push_back(v24, a4);
      v13 = 1;
    }
    if ( v13 )
    {
      v44 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
      v29 = TileDataLayerProvider_CreateInstance(v28, &v44);
      if ( v29 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          603LL,
          (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
          (const char *)(unsigned int)v29);
      v45 = 0LL;
      v30 = v44;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
      v31 = (*(__int64 (__fastcall **)(struct ITileDataLayerProvider *, struct IVisualElementEnumerator **))(*(_QWORD *)v30 + 24LL))(
              v30,
              &v45);
      if ( v31 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          606LL,
          (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
          (const char *)(unsigned int)v31);
      v32 = LockTdlHelper::SavePinnedToLockAppsInTDL(v40, v44, v45);
      if ( v32 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          608LL,
          (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
          (const char *)(unsigned int)v32);
      v33 = 0;
      if ( !a2 )
        v33 = v26;
      v38 = v33;
      LODWORD(v40) = 2 - (a2 != 0);
      v34 = v54;
      if ( v55 >= 8 )
        v34 = (void **)v54[0];
      v52[0] = v34;
      v35 = (_QWORD *)(a4 + 64);
      if ( *(_QWORD *)(a4 + 112) )
        v35 = (_QWORD *)(a4 + 96);
      if ( v35[3] >= 8uLL )
        v35 = (_QWORD *)*v35;
      v49[0] = v35;
      ThemeSettingsTelemetry::LockScreenBadgeChanged<unsigned short const *,unsigned short const *,enum ThemeTelemetryTypes::LockScreenAppType,int>(
        v49,
        v52,
        (unsigned int *)&v40,
        &v38);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
    }
    std::wstring::_Tidy(v54, 1, 0LL);
  }
  catch ( ... )
  {
    LODWORD(v40) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x26A,
                     (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
                     v36);
    LockTdlHelper::LockScreenAppData::~LockScreenAppData((void **)v53);
    return (unsigned int)v40;
  }
  LockTdlHelper::LockScreenAppData::~LockScreenAppData((void **)a4);
  return 0LL;
}
