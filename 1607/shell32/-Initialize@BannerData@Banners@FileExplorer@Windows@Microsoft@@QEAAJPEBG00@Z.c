/*
 * XREFs of ?Initialize@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG00@Z @ 0x18057C168
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXXZ @ 0x18003D9A0 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18003F064 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHBITMAP__@@XZ @ 0x1800488CC (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObject@.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18010547C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180105768 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x18037D7E4 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows_ea_18037D7E4.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@VCPropVariant@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCPropVariant@@@@V?$CSimpleArrayStandardCompareHelper@VCPropVariant@@@@V?$CSimpleArrayStandardMergeHelper@VCPropVariant@@@@@@QEAAJ_K0@Z @ 0x180461370 (-_EnsureCapacity@-$CTSimpleArray@VCPropVariant@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@VCPropVariant@@@.c)
 *     ?SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z @ 0x18052E908 (-SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z.c)
 *     ?GetHBitmapFromFilePath@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBGPEAPEAUHBITMAP__@@@Z @ 0x18057B994 (-GetHBitmapFromFilePath@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBGPEAPEAUHBITM.c)
 *     ?InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0@Z @ 0x18057C7BC (-InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0@Z.c)
 *     ?IsLocationValid@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEBA_NPEBG0@Z @ 0x18057D2E8 (-IsLocationValid@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEBA_NPEBG0@Z.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::Initialize(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  int v8; // eax
  unsigned int v9; // edi
  unsigned int v10; // ebx
  int v12; // eax
  int v13; // ebx
  __int64 v14; // r9
  __int64 v15; // rdx
  const WCHAR *v16; // r15
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  _WORD *v21; // rax
  _WORD *v22; // rax
  const unsigned __int16 *v23; // rbx
  void **v24; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerData *v25; // rcx
  int HBitmapFromFilePath; // eax
  const unsigned __int16 *v27; // rbx
  void **v28; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerData *v29; // rcx
  int v30; // eax
  int v31; // eax
  int v32; // eax
  unsigned int v33; // r13d
  int v34; // eax
  Microsoft::Windows::FileExplorer::Banners::BannerData *v35; // rcx
  unsigned __int16 *v36; // r8
  unsigned __int16 *v37; // rdx
  __int64 v38; // rdx
  unsigned __int16 **v39; // rdx
  const unsigned __int16 *v40; // rbx
  void **v41; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerData *v42; // rcx
  int v43; // eax
  const unsigned __int16 *v44; // rbx
  void **v45; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerData *v46; // rcx
  int v47; // eax
  int v48; // eax
  int v49; // eax
  int BOOLWithREGSAM; // eax
  bool v51; // zf
  int v52; // eax
  unsigned __int16 *v53; // [rsp+30h] [rbp-59h] BYREF
  unsigned __int16 *v54; // [rsp+38h] [rbp-51h]
  unsigned int v55; // [rsp+40h] [rbp-49h] BYREF
  unsigned __int16 *v56; // [rsp+48h] [rbp-41h] BYREF
  unsigned __int16 *v57; // [rsp+50h] [rbp-39h]
  unsigned __int16 *v58; // [rsp+58h] [rbp-31h]
  const WCHAR *v59[3]; // [rsp+60h] [rbp-29h] BYREF
  unsigned __int16 *v60[3]; // [rsp+78h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v53 = a3;
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (LPVOID *)this,
         (__int64)a2,
         0xFFFFFFFFFFFFFFFFuLL);
  v9 = 0;
  v10 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4A,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v8);
    return v10;
  }
  memset(v60, 0, sizeof(v60));
  v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
          (__int64)v60,
          (__int64)L"%s\\%s\\%s",
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerStore",
          a2,
          a4);
  v13 = v12;
  if ( v12 < 0 )
  {
    v14 = (unsigned int)v12;
    v15 = 76LL;
    goto LABEL_63;
  }
  v16 = v60[0];
  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              (__int64)this + 24,
              HKEY_CURRENT_USER,
              v60[0],
              L"contentId") < 0 )
  {
    if ( a3 )
    {
      v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (LPVOID *)this + 3,
              (__int64)a4,
              0xFFFFFFFFFFFFFFFFuLL);
      v13 = v18;
      if ( v18 < 0 )
      {
        v14 = (unsigned int)v18;
        v15 = 87LL;
        goto LABEL_63;
      }
      v19 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              (__int64)this + 48,
              HKEY_CURRENT_USER,
              v16,
              L"title");
      v13 = v19;
      if ( v19 < 0 )
      {
        v14 = (unsigned int)v19;
        v15 = 88LL;
        goto LABEL_63;
      }
      v20 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              (__int64)this + 72,
              HKEY_CURRENT_USER,
              v16,
              L"description");
      v13 = v20;
      if ( v20 < 0 )
      {
        v14 = (unsigned int)v20;
        v15 = 89LL;
        goto LABEL_63;
      }
      v21 = (_WORD *)*((_QWORD *)this + 6);
      if ( v21 )
      {
        if ( *v21 )
        {
          v22 = (_WORD *)*((_QWORD *)this + 9);
          if ( v22 )
          {
            if ( *v22 )
            {
              if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                          (__int64)this + 96,
                          HKEY_CURRENT_USER,
                          v16,
                          L"logo") >= 0 )
              {
                v23 = (const unsigned __int16 *)*((_QWORD *)this + 12);
                v24 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,0,std::nullptr_t>>>::operator&((void **)this + 30);
                HBitmapFromFilePath = Microsoft::Windows::FileExplorer::Banners::BannerData::GetHBitmapFromFilePath(
                                        v25,
                                        v23,
                                        (HBITMAP *)v24);
                if ( HBitmapFromFilePath < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x61,
                    (__int64)"shell\\shell32\\banners\\datamodel.cpp",
                    (const char *)(unsigned int)HBitmapFromFilePath);
              }
              if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                          (__int64)this + 120,
                          HKEY_CURRENT_USER,
                          v16,
                          L"background") >= 0 )
              {
                v27 = (const unsigned __int16 *)*((_QWORD *)this + 15);
                v28 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,0,std::nullptr_t>>>::operator&((void **)this + 31);
                v30 = Microsoft::Windows::FileExplorer::Banners::BannerData::GetHBitmapFromFilePath(
                        v29,
                        v27,
                        (HBITMAP *)v28);
                if ( v30 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x66,
                    (__int64)"shell\\shell32\\banners\\datamodel.cpp",
                    (const char *)(unsigned int)v30);
              }
              v31 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                      (__int64)this + 144,
                      HKEY_CURRENT_USER,
                      v16,
                      L"button1text");
              if ( v31 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x68,
                  (__int64)"shell\\shell32\\banners\\datamodel.cpp",
                  (const char *)(unsigned int)v31);
              v32 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                      (__int64)this + 168,
                      HKEY_CURRENT_USER,
                      v16,
                      L"button2text");
              if ( v32 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x69,
                  (__int64)"shell\\shell32\\banners\\datamodel.cpp",
                  (const char *)(unsigned int)v32);
              v33 = 0;
              while ( 1 )
              {
                memset(v59, 0, sizeof(v59));
                v34 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                        (__int64)v59,
                        (__int64)L"%s%d",
                        L"location",
                        v33);
                v13 = v34;
                if ( v34 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x6F,
                    (__int64)"shell\\shell32\\banners\\datamodel.cpp",
                    (const char *)(unsigned int)v34);
                  goto LABEL_60;
                }
                v56 = 0LL;
                v57 = 0LL;
                v58 = 0LL;
                if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                            (__int64)&v56,
                            HKEY_CURRENT_USER,
                            v16,
                            v59[0]) < 0 )
                  break;
                v36 = v53;
                v37 = v56;
                *((_BYTE *)this + 270) = 0;
                v54 = v37;
                if ( Microsoft::Windows::FileExplorer::Banners::BannerData::IsLocationValid(v35, v37, v36) )
                {
                  v38 = *((_QWORD *)this + 25);
                  if ( v38 == *((_QWORD *)this + 27) )
                  {
                    v13 = CTSimpleArray<CPropVariant,4294967294,CTPolicyCoTaskMem<CPropVariant>,CSimpleArrayStandardCompareHelper<CPropVariant>,CSimpleArrayStandardMergeHelper<CPropVariant>>::_EnsureCapacity(
                            (__int64)this + 192,
                            v38 + 1);
                    if ( v13 < 0 )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x7B,
                        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
                        (const char *)(unsigned int)v13);
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v56);
LABEL_60:
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v59);
                      goto LABEL_64;
                    }
                  }
                  ++*((_QWORD *)this + 25);
                  v39 = (unsigned __int16 **)(*((_QWORD *)this + 24) + 8 * (3LL * *((_QWORD *)this + 25) - 3));
                  if ( v39 )
                  {
                    v39[1] = v57;
                    v39[2] = v58;
                    *v39 = v54;
                    v56 = 0LL;
                    v58 = 0LL;
                    v57 = 0LL;
                  }
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v56);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v59);
                if ( (int)++v33 >= 20 )
                  goto LABEL_42;
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v56);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v59);
LABEL_42:
              if ( !*((_QWORD *)this + 25) )
              {
                v13 = -2147023728;
                v14 = 2147943568LL;
                v15 = 129LL;
                goto LABEL_63;
              }
              if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                          (__int64)this + 96,
                          HKEY_CURRENT_USER,
                          v16,
                          L"logo") >= 0 )
              {
                v40 = (const unsigned __int16 *)*((_QWORD *)this + 12);
                v41 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,0,std::nullptr_t>>>::operator&((void **)this + 30);
                v43 = Microsoft::Windows::FileExplorer::Banners::BannerData::GetHBitmapFromFilePath(
                        v42,
                        v40,
                        (HBITMAP *)v41);
                if ( v43 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x86,
                    (__int64)"shell\\shell32\\banners\\datamodel.cpp",
                    (const char *)(unsigned int)v43);
              }
              if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                          (__int64)this + 120,
                          HKEY_CURRENT_USER,
                          v16,
                          L"background") >= 0 )
              {
                v44 = (const unsigned __int16 *)*((_QWORD *)this + 15);
                v45 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,0,std::nullptr_t>>>::operator&((void **)this + 31);
                v47 = Microsoft::Windows::FileExplorer::Banners::BannerData::GetHBitmapFromFilePath(
                        v46,
                        v44,
                        (HBITMAP *)v45);
                if ( v47 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x8B,
                    (__int64)"shell\\shell32\\banners\\datamodel.cpp",
                    (const char *)(unsigned int)v47);
              }
              v48 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                      (__int64)this + 144,
                      HKEY_CURRENT_USER,
                      v16,
                      L"button1text");
              if ( v48 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x8D,
                  (__int64)"shell\\shell32\\banners\\datamodel.cpp",
                  (const char *)(unsigned int)v48);
              v49 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                      (__int64)this + 168,
                      HKEY_CURRENT_USER,
                      v16,
                      L"button2text");
              if ( v49 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x8E,
                  (__int64)"shell\\shell32\\banners\\datamodel.cpp",
                  (const char *)(unsigned int)v49);
              SHRegGetDWORDWithDefault(HKEY_CURRENT_USER, v16, L"priority", 0xFFFFFFFF, (unsigned int *)this + 65);
              SHRegGetDWORDWithDefault(HKEY_CURRENT_USER, v16, L"scenarioType", 0, &v55);
              LODWORD(v53) = 0;
              *((_DWORD *)this + 66) = v55 < 0xA ? v55 : 0;
              BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(HKEY_CURRENT_USER, v16, L"noDismiss", 0, (int *)&v53);
              if ( BOOLWithREGSAM < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x96,
                  (__int64)"shell\\shell32\\banners\\datamodel.cpp",
                  (const char *)(unsigned int)BOOLWithREGSAM);
              v51 = (_DWORD)v53 == 0;
              LODWORD(v53) = 0;
              *((_BYTE *)this + 268) = !v51;
              v52 = SHRegGetBOOLWithREGSAM(HKEY_CURRENT_USER, v16, L"showRecursive", 0, (int *)&v53);
              if ( v52 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x99,
                  (__int64)"shell\\shell32\\banners\\datamodel.cpp",
                  (const char *)(unsigned int)v52);
              *((_BYTE *)this + 269) = (_DWORD)v53 != 0;
              goto LABEL_65;
            }
          }
        }
      }
      v13 = -2147023728;
      v15 = 92LL;
    }
    else
    {
      v13 = -2147024809;
      v15 = 86LL;
    }
    v14 = (unsigned int)v13;
LABEL_63:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)v14);
LABEL_64:
    v9 = v13;
    goto LABEL_65;
  }
  v17 = Microsoft::Windows::FileExplorer::Banners::BannerData::InitializeFromContentId(
          this,
          *((const unsigned __int16 **)this + 3),
          a3);
  v13 = v17;
  if ( v17 < 0 )
  {
    v14 = (unsigned int)v17;
    v15 = 80LL;
    goto LABEL_63;
  }
LABEL_65:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v60);
  return v9;
}
