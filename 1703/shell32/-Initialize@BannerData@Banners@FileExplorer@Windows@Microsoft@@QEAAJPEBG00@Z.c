/*
 * XREFs of ?Initialize@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG00@Z @ 0x1804D404C
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ @ 0x1800AA5E0 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180020AF4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     PathComparePaths @ 0x180050CE0 (PathComparePaths.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006B908 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180093698 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2068 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800D2530 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x1802E7E38 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAAJ_K0@Z @ 0x18046BBC0 (-_EnsureCapacity@-$CTSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Interna.c)
 *     ?GetHBitmapFromFilePath@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBGPEAPEAUHBITMAP__@@@Z @ 0x1804D38EC (-GetHBitmapFromFilePath@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBGPEAPEAUHBITM.c)
 *     ?InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0@Z @ 0x1804D472C (-InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0@Z.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::Initialize(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  int v8; // eax
  unsigned int v9; // edi
  unsigned int v10; // ebx
  int v12; // eax
  int v13; // ebx
  __int64 v14; // rdx
  const WCHAR *v15; // r15
  __int64 v16; // rdx
  _WORD *v17; // rax
  _WORD *v18; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerData *v19; // rcx
  void *v20; // r13
  DWORD LastError; // ebx
  int HBitmapFromFilePath; // eax
  Microsoft::Windows::FileExplorer::Banners::BannerData *v23; // rcx
  void *v24; // r13
  DWORD v25; // ebx
  int v26; // eax
  int v27; // eax
  int v28; // eax
  unsigned int v29; // r13d
  int v30; // eax
  const WCHAR *v31; // rcx
  const WCHAR *v32; // rdx
  __int64 v33; // rdx
  const WCHAR **v34; // rdx
  Microsoft::Windows::FileExplorer::Banners::BannerData *v35; // rcx
  void *v36; // r13
  DWORD v37; // ebx
  int v38; // eax
  Microsoft::Windows::FileExplorer::Banners::BannerData *v39; // rcx
  void *v40; // r13
  DWORD v41; // ebx
  int v42; // eax
  int v43; // eax
  int v44; // eax
  LSTATUS DWORD; // eax
  unsigned int v46; // ecx
  int BOOLWithREGSAM; // eax
  bool v48; // zf
  int v49; // eax
  LPCWCH lpString2; // [rsp+30h] [rbp-59h] BYREF
  const WCHAR *v51; // [rsp+38h] [rbp-51h]
  unsigned int v52; // [rsp+40h] [rbp-49h] BYREF
  LPCWCH lpString1; // [rsp+48h] [rbp-41h] BYREF
  const WCHAR *v54; // [rsp+50h] [rbp-39h]
  const WCHAR *v55; // [rsp+58h] [rbp-31h]
  __int64 v56[3]; // [rsp+60h] [rbp-29h] BYREF
  unsigned __int16 *v57[3]; // [rsp+78h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  lpString2 = a3;
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)this,
         (__int64)a2,
         0xFFFFFFFFFFFFFFFFuLL);
  v9 = 0;
  v10 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x53,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v8);
    return v10;
  }
  memset(v57, 0, sizeof(v57));
  v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
          (__int64)v57,
          L"%s\\%s\\%s",
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerStore",
          a2,
          a4);
  v13 = v12;
  if ( v12 < 0 )
  {
    v14 = 85LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v14,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v12);
LABEL_76:
    v9 = v13;
    goto LABEL_77;
  }
  v15 = v57[0];
  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              (__int64)this + 24,
              HKEY_CURRENT_USER,
              v57[0],
              (__int64)L"contentId") < 0 )
  {
    if ( a3 )
    {
      v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)this + 24,
              (__int64)a4,
              0xFFFFFFFFFFFFFFFFuLL);
      v13 = v12;
      if ( v12 < 0 )
      {
        v14 = 96LL;
        goto LABEL_16;
      }
      v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              (__int64)this + 48,
              HKEY_CURRENT_USER,
              v15,
              (__int64)L"title");
      v13 = v12;
      if ( v12 < 0 )
      {
        v14 = 97LL;
        goto LABEL_16;
      }
      v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              (__int64)this + 72,
              HKEY_CURRENT_USER,
              v15,
              (__int64)L"description");
      v13 = v12;
      if ( v12 < 0 )
      {
        v14 = 98LL;
        goto LABEL_16;
      }
      v17 = (_WORD *)*((_QWORD *)this + 6);
      if ( v17 )
      {
        if ( *v17 )
        {
          v18 = (_WORD *)*((_QWORD *)this + 9);
          if ( v18 )
          {
            if ( *v18 )
            {
              if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                          (__int64)this + 96,
                          HKEY_CURRENT_USER,
                          v15,
                          (__int64)L"logo") >= 0 )
              {
                v20 = (void *)*((_QWORD *)this + 30);
                if ( v20 )
                {
                  LastError = GetLastError();
                  DeleteObject(v20);
                  SetLastError(LastError);
                }
                *((_QWORD *)this + 30) = 0LL;
                HBitmapFromFilePath = Microsoft::Windows::FileExplorer::Banners::BannerData::GetHBitmapFromFilePath(
                                        v19,
                                        *((const unsigned __int16 **)this + 12),
                                        (HBITMAP *)this + 30);
                if ( HBitmapFromFilePath < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    106LL,
                    (__int64)"shell\\shell32\\banners\\datamodel.cpp",
                    (const char *)(unsigned int)HBitmapFromFilePath);
              }
              if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                          (__int64)this + 120,
                          HKEY_CURRENT_USER,
                          v15,
                          (__int64)L"background") >= 0 )
              {
                v24 = (void *)*((_QWORD *)this + 31);
                if ( v24 )
                {
                  v25 = GetLastError();
                  DeleteObject(v24);
                  SetLastError(v25);
                }
                *((_QWORD *)this + 31) = 0LL;
                v26 = Microsoft::Windows::FileExplorer::Banners::BannerData::GetHBitmapFromFilePath(
                        v23,
                        *((const unsigned __int16 **)this + 15),
                        (HBITMAP *)this + 31);
                if ( v26 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    111LL,
                    (__int64)"shell\\shell32\\banners\\datamodel.cpp",
                    (const char *)(unsigned int)v26);
              }
              v27 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                      (__int64)this + 144,
                      HKEY_CURRENT_USER,
                      v15,
                      (__int64)L"button1text");
              if ( v27 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  113LL,
                  (__int64)"shell\\shell32\\banners\\datamodel.cpp",
                  (const char *)(unsigned int)v27);
              v28 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                      (__int64)this + 168,
                      HKEY_CURRENT_USER,
                      v15,
                      (__int64)L"button2text");
              if ( v28 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  114LL,
                  (__int64)"shell\\shell32\\banners\\datamodel.cpp",
                  (const char *)(unsigned int)v28);
              v29 = 0;
              while ( 1 )
              {
                memset(v56, 0, sizeof(v56));
                v30 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                        (__int64)v56,
                        L"%s%d",
                        L"location",
                        v29);
                v13 = v30;
                if ( v30 < 0 )
                {
                  wil::details::in1diag3::Return_Hr_NoOriginate(
                    retaddr,
                    (void *)0x78,
                    (__int64)"shell\\shell32\\banners\\datamodel.cpp",
                    (const char *)(unsigned int)v30);
                  goto LABEL_73;
                }
                lpString1 = 0LL;
                v54 = 0LL;
                v55 = 0LL;
                if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                            (__int64)&lpString1,
                            HKEY_CURRENT_USER,
                            v15,
                            v56[0]) < 0 )
                  break;
                v31 = lpString2;
                v32 = lpString1;
                *((_BYTE *)this + 270) = 0;
                v51 = v32;
                if ( (PathComparePaths(v31, v32) & 0xA) != 0 )
                {
                  v33 = *((_QWORD *)this + 25);
                  if ( v33 == *((_QWORD *)this + 27) )
                  {
                    v13 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
                            (__int64)this + 192,
                            v33 + 1);
                    if ( v13 < 0 )
                    {
                      wil::details::in1diag3::Return_Hr_NoOriginate(
                        retaddr,
                        (void *)0x84,
                        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
                        (const char *)(unsigned int)v13);
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
LABEL_73:
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v56);
                      goto LABEL_76;
                    }
                  }
                  ++*((_QWORD *)this + 25);
                  v34 = (const WCHAR **)(*((_QWORD *)this + 24) + 8 * (3LL * *((_QWORD *)this + 25) - 3));
                  if ( v34 )
                  {
                    v34[1] = v54;
                    v34[2] = v55;
                    *v34 = v51;
                    lpString1 = 0LL;
                    v55 = 0LL;
                    v54 = 0LL;
                  }
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v56);
                if ( (int)++v29 >= 20 )
                  goto LABEL_47;
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v56);
LABEL_47:
              if ( !*((_QWORD *)this + 25) )
              {
                v13 = -2147023728;
                v16 = 138LL;
                goto LABEL_75;
              }
              if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                          (__int64)this + 96,
                          HKEY_CURRENT_USER,
                          v15,
                          (__int64)L"logo") >= 0 )
              {
                v36 = (void *)*((_QWORD *)this + 30);
                if ( v36 )
                {
                  v37 = GetLastError();
                  DeleteObject(v36);
                  SetLastError(v37);
                }
                *((_QWORD *)this + 30) = 0LL;
                v38 = Microsoft::Windows::FileExplorer::Banners::BannerData::GetHBitmapFromFilePath(
                        v35,
                        *((const unsigned __int16 **)this + 12),
                        (HBITMAP *)this + 30);
                if ( v38 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    143LL,
                    (__int64)"shell\\shell32\\banners\\datamodel.cpp",
                    (const char *)(unsigned int)v38);
              }
              if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                          (__int64)this + 120,
                          HKEY_CURRENT_USER,
                          v15,
                          (__int64)L"background") >= 0 )
              {
                v40 = (void *)*((_QWORD *)this + 31);
                if ( v40 )
                {
                  v41 = GetLastError();
                  DeleteObject(v40);
                  SetLastError(v41);
                }
                *((_QWORD *)this + 31) = 0LL;
                v42 = Microsoft::Windows::FileExplorer::Banners::BannerData::GetHBitmapFromFilePath(
                        v39,
                        *((const unsigned __int16 **)this + 15),
                        (HBITMAP *)this + 31);
                if ( v42 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    148LL,
                    (__int64)"shell\\shell32\\banners\\datamodel.cpp",
                    (const char *)(unsigned int)v42);
              }
              v43 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                      (__int64)this + 144,
                      HKEY_CURRENT_USER,
                      v15,
                      (__int64)L"button1text");
              if ( v43 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  150LL,
                  (__int64)"shell\\shell32\\banners\\datamodel.cpp",
                  (const char *)(unsigned int)v43);
              v44 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                      (__int64)this + 168,
                      HKEY_CURRENT_USER,
                      v15,
                      (__int64)L"button2text");
              if ( v44 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  151LL,
                  (__int64)"shell\\shell32\\banners\\datamodel.cpp",
                  (const char *)(unsigned int)v44);
              if ( SHRegGetDWORD(HKEY_CURRENT_USER, v15, L"priority", (unsigned int *)this + 65) < 0 )
                *((_DWORD *)this + 65) = -1;
              DWORD = SHRegGetDWORD(HKEY_CURRENT_USER, v15, L"scenarioType", &v52);
              v46 = v52;
              LODWORD(lpString2) = 0;
              if ( DWORD < 0 )
                v46 = 0;
              v52 = v46;
              *((_DWORD *)this + 66) = v46 < 0xA ? v46 : 0;
              BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(HKEY_CURRENT_USER, v15, L"noDismiss", 0, (int *)&lpString2);
              if ( BOOLWithREGSAM < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  159LL,
                  (__int64)"shell\\shell32\\banners\\datamodel.cpp",
                  (const char *)(unsigned int)BOOLWithREGSAM);
              v48 = (_DWORD)lpString2 == 0;
              LODWORD(lpString2) = 0;
              *((_BYTE *)this + 268) = !v48;
              v49 = SHRegGetBOOLWithREGSAM(HKEY_CURRENT_USER, v15, L"showRecursive", 0, (int *)&lpString2);
              if ( v49 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  162LL,
                  (__int64)"shell\\shell32\\banners\\datamodel.cpp",
                  (const char *)(unsigned int)v49);
              *((_BYTE *)this + 269) = (_DWORD)lpString2 != 0;
              goto LABEL_77;
            }
          }
        }
      }
      v13 = -2147023728;
      v16 = 101LL;
    }
    else
    {
      v13 = -2147024809;
      v16 = 95LL;
    }
LABEL_75:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_76;
  }
  v12 = Microsoft::Windows::FileExplorer::Banners::BannerData::InitializeFromContentId(
          this,
          *((const unsigned __int16 **)this + 3),
          a3);
  v13 = v12;
  if ( v12 < 0 )
  {
    v14 = 89LL;
    goto LABEL_16;
  }
LABEL_77:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v57);
  return v9;
}
