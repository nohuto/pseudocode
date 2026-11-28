/*
 * XREFs of GetExtensionProgIds @ 0x18001CD80
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000DFD0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z @ 0x18001CACC (-CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18001D248 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z @ 0x18001D3C8 (-EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x18001D5A0 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     AppendStrings @ 0x18001D728 (AppendStrings.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x18001D8A0 (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x18001D954 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ??4?$AutoPtr@VStringBuffer@Common@@$1??$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@Common@@QEAAPEAVStringBuffer@1@PEAV21@@Z @ 0x18001DDAC (--4-$AutoPtr@VStringBuffer@Common@@$1--$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800209E8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180020F30 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078D04 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C9AE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetExtensionProgIds(
        void *a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned int *a4,
        unsigned __int16 *a5)
{
  HKEY v8; // rdx
  PCWSTR *v9; // rbx
  int appended; // eax
  int v11; // edi
  unsigned int v12; // r12d
  struct _FILETIME *v13; // r9
  WCHAR *v14; // rcx
  unsigned int v16; // r13d
  PVOID v17; // r14
  int v18; // eax
  struct _FILETIME *v19; // r9
  char *v20; // r8
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rdx
  unsigned __int64 v24; // r9
  __int64 v25; // rdx
  HKEY v26; // [rsp+20h] [rbp-60h] BYREF
  HKEY hKey; // [rsp+28h] [rbp-58h] BYREF
  __int64 v28; // [rsp+30h] [rbp-50h] BYREF
  PVOID v29; // [rsp+38h] [rbp-48h]
  int v30; // [rsp+40h] [rbp-40h]
  __int64 v31; // [rsp+48h] [rbp-38h] BYREF
  PVOID v32; // [rsp+50h] [rbp-30h]
  int v33; // [rsp+58h] [rbp-28h]
  _QWORD v34[4]; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  PVOID P; // [rsp+B8h] [rbp+38h] BYREF

  if ( !a2 || !*a2 )
  {
    v22 = 443LL;
    goto LABEL_68;
  }
  if ( !a3 || !*a3 )
  {
    v22 = 444LL;
    goto LABEL_68;
  }
  if ( !a4 )
  {
    v22 = 445LL;
LABEL_68:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)0x80070057LL,
      (int)v26);
    return 2147942487LL;
  }
  if ( !a5 )
  {
    if ( !*a4 )
      goto LABEL_8;
    goto LABEL_57;
  }
  if ( !*a4 )
  {
LABEL_57:
    v22 = 446LL;
    goto LABEL_68;
  }
LABEL_8:
  P = 0LL;
  hKey = 0LL;
  Common::GlobalHeap::Alloc(0x18uLL, (void **)&hKey);
  v8 = hKey;
  if ( hKey )
  {
    *(_QWORD *)hKey = 0LL;
    *((_QWORD *)v8 + 1) = 0LL;
    *((_QWORD *)v8 + 2) = 0LL;
    *((_DWORD *)v8 + 4) = 0;
  }
  Common::AutoPtr<Common::StringBuffer,&void Common::AutoPtrDeallocate<Common::StringBuffer>(Common::StringBuffer *)>::operator=(&P);
  v9 = (PCWSTR *)P;
  if ( P )
  {
    appended = AppendStrings(
                 L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\PackageRepos"
                  "itory\\Extensions",
                 a2,
                 a3);
    v11 = appended;
    if ( appended >= 0 )
    {
      v33 = 0;
      v31 = 0LL;
      v32 = 0LL;
      v26 = 0LL;
      v34[1] = &v31;
      v34[0] = &Common::StringBufferBuilder::`vftable';
      v12 = 1;
      v34[2] = &v31;
      v11 = Common::RegistryKey::Open((Common::RegistryKey *)&v26, HKEY_LOCAL_MACHINE, v9[1], 0x20119u);
      if ( (unsigned int)(v11 + 2147024894) > 1 )
      {
        if ( v11 < 0 )
        {
          v24 = (unsigned int)v11;
          v25 = 462LL;
          goto LABEL_65;
        }
        v30 = 0;
        v28 = 0LL;
        v29 = 0LL;
        v11 = Common::RegistryKey::EnumKey((Common::RegistryKey *)&v26, 0, (struct Common::StringBuffer *)&v28, v13);
        v16 = 1;
        if ( (int)(v11 + 0x80000000) >= 0 && v11 != -2147024637 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1D3,
            (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
            (const char *)(unsigned int)v11,
            (int)v26);
          v17 = v29;
LABEL_54:
          if ( v17 )
            Common::GlobalHeap::Free(v17);
          goto LABEL_15;
        }
        while ( v11 >= 0 )
        {
          v17 = v29;
          hKey = 0LL;
          v18 = Common::RegistryKey::OpenSubKey(
                  (Common::RegistryKey *)&v26,
                  (const unsigned __int16 *)v29,
                  0x20119u,
                  (struct Common::AutoHandleHKEY *)&hKey);
          v11 = v18;
          if ( v18 < 0 )
          {
            v23 = 471LL;
LABEL_51:
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)v23,
              (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
              (const char *)(unsigned int)v18,
              (int)v26);
LABEL_52:
            if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
              RegCloseKey(hKey);
            goto LABEL_54;
          }
          LOBYTE(P) = 0;
          v18 = CheckIfProgIdExistsForUser(&hKey, a1, (bool *)&P);
          v11 = v18;
          if ( v18 < 0 )
          {
            v23 = 474LL;
            goto LABEL_51;
          }
          if ( (_BYTE)P )
          {
            v12 += v28 + 1;
            if ( a5 )
            {
              if ( v12 > *a4 )
              {
                v11 = -2147024662;
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x1E1,
                  (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
                  (const char *)0x800700EALL,
                  (int)v26);
                goto LABEL_52;
              }
              v18 = Common::StringBuilder::AppendString((Common::StringBuilder *)v34, (const unsigned __int16 *)v17);
              v11 = v18;
              if ( v18 < 0 )
              {
                v23 = 482LL;
                goto LABEL_51;
              }
              v18 = Common::StringBuilder::AppendChar((Common::StringBuilder *)v34, 0xAu);
              v11 = v18;
              if ( v18 < 0 )
              {
                v23 = 483LL;
                goto LABEL_51;
              }
            }
          }
          v11 = Common::RegistryKey::EnumKey(
                  (Common::RegistryKey *)&v26,
                  v16++,
                  (struct Common::StringBuffer *)&v28,
                  v19);
          if ( (int)(v11 + 0x80000000) >= 0 && v11 != -2147024637 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1E8,
              (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
              (const char *)(unsigned int)v11,
              (int)v26);
            v17 = v29;
            goto LABEL_52;
          }
          if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
            RegCloseKey(hKey);
        }
        if ( v29 )
          Common::GlobalHeap::Free(v29);
      }
      if ( !a5 )
        goto LABEL_14;
      v20 = (char *)&pszBase;
      if ( v32 )
        v20 = (char *)v32;
      v21 = StringCchCopyW((char *)a5, *a4, v20);
      v11 = v21;
      if ( v21 >= 0 )
      {
LABEL_14:
        *a4 = v12;
        v11 = 0;
LABEL_15:
        if ( (unsigned __int64)v26 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          RegCloseKey(v26);
        if ( v32 )
          Common::GlobalHeap::Free(v32);
        goto LABEL_19;
      }
      v24 = (unsigned int)v21;
      v25 = 494LL;
LABEL_65:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v25,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)v24,
        (int)v26);
      goto LABEL_15;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1C4,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)appended,
      (int)v26);
  }
  else
  {
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C3,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)0x8007000ELL,
      (int)v26);
  }
LABEL_19:
  if ( v9 )
  {
    v14 = (WCHAR *)v9[1];
    if ( v14 )
      Common::GlobalHeap::Free(v14);
    Common::GlobalHeap::Free(v9);
  }
  return (unsigned int)v11;
}
