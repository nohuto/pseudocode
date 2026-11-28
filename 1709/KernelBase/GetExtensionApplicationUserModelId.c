/*
 * XREFs of GetExtensionApplicationUserModelId @ 0x1800D0B20
 * Callers:
 *     GetProtocolAumid @ 0x1800D24C0 (GetProtocolAumid.c)
 * Callees:
 *     GetExtensionRegPath @ 0x180009670 (GetExtensionRegPath.c)
 *     VerifyExtension @ 0x1800097B4 (VerifyExtension.c)
 *     GetNormalizedExtensionCategory @ 0x180009864 (GetNormalizedExtensionCategory.c)
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     CompareStringOrdinal @ 0x180044C80 (CompareStringOrdinal.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004A050 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18004D978 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z @ 0x18004D9F0 (-EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x18004DBC8 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z @ 0x18004DD08 (-GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x18004E980 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x18004EB58 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?VerifyPackageFullName@Internal@ARI@@YAJPEBG@Z @ 0x1800510F8 (-VerifyPackageFullName@Internal@ARI@@YAJPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800558C4 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 */

__int64 __fastcall GetExtensionApplicationUserModelId(
        ARI::Internal *this,
        const WCHAR *a2,
        const WCHAR *a3,
        unsigned int a4,
        unsigned __int16 *a5)
{
  const unsigned __int16 *v8; // r14
  const unsigned __int16 *v9; // rdx
  int ExtensionRegPath; // eax
  int v12; // ebx
  LSTATUS v13; // eax
  struct _FILETIME *v14; // r9
  int v15; // eax
  DWORD v16; // edi
  char *v17; // rsi
  LSTATUS v18; // eax
  LSTATUS v19; // eax
  struct _FILETIME *v20; // r9
  struct _FILETIME *v21; // r9
  DWORD v22; // r13d
  LSTATUS v23; // eax
  unsigned __int16 *v24; // rdi
  int v25; // eax
  unsigned int v26; // r14d
  int v27; // r14d
  int StringValue; // eax
  int v29; // eax
  struct _FILETIME *v30; // r9
  unsigned int v31; // eax
  int v32; // eax
  unsigned __int64 v33; // r9
  __int64 v34; // rdx
  HKEY v35; // [rsp+30h] [rbp-71h] BYREF
  int v36; // [rsp+38h] [rbp-69h]
  HKEY v37; // [rsp+40h] [rbp-61h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-59h] BYREF
  HKEY v39; // [rsp+50h] [rbp-51h] BYREF
  unsigned int v40; // [rsp+58h] [rbp-49h] BYREF
  __int64 v41; // [rsp+60h] [rbp-41h] BYREF
  unsigned __int16 *i; // [rsp+68h] [rbp-39h]
  int v43; // [rsp+70h] [rbp-31h]
  __int64 v44; // [rsp+78h] [rbp-29h] BYREF
  PVOID v45; // [rsp+80h] [rbp-21h]
  int v46; // [rsp+88h] [rbp-19h]
  __int64 v47; // [rsp+90h] [rbp-11h] BYREF
  PVOID P; // [rsp+98h] [rbp-9h]
  int v49; // [rsp+A0h] [rbp-1h]
  LPCWCH NormalizedExtensionCategory; // [rsp+A8h] [rbp+7h]
  int v51[2]; // [rsp+B0h] [rbp+Fh] BYREF
  PVOID v52; // [rsp+B8h] [rbp+17h]
  int v53; // [rsp+C0h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+57h]

  NormalizedExtensionCategory = GetNormalizedExtensionCategory(a2);
  v8 = NormalizedExtensionCategory;
  if ( (unsigned int)ARI::Internal::VerifyPackageFullName(this, v9) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x150,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  else if ( VerifyExtension(NormalizedExtensionCategory, 0LL) )
  {
    if ( a3 )
    {
      if ( *a3 )
      {
        if ( a4 )
        {
          if ( a5 )
          {
            *(_QWORD *)v51 = 0LL;
            v52 = 0LL;
            v53 = 0;
            ExtensionRegPath = GetExtensionRegPath((unsigned __int16 *)this, 0LL, 0LL, 0LL, (unsigned int *)v51);
            v12 = ExtensionRegPath;
            if ( ExtensionRegPath >= 0 )
            {
              v37 = 0LL;
              v13 = Common::RegistryKey::Open(&v37, HKEY_LOCAL_MACHINE, (PCWSTR)v52, 0x20119u);
              v12 = v13;
              if ( v13 >= 0 )
              {
                v44 = 0LL;
                v45 = 0LL;
                v46 = 0;
                v15 = Common::RegistryKey::EnumKey(&v37, 0, (struct Common::StringBuffer *)&v44, v14);
                v16 = 1;
                v12 = v15;
                v36 = 1;
                if ( v15 >= 0 )
                {
                  while ( 1 )
                  {
                    v17 = (char *)v45;
                    v39 = 0LL;
                    v18 = Common::RegistryKey::OpenSubKey(&v37, (const unsigned __int16 *)v45, 0x20119u, &v39);
                    v12 = v18;
                    if ( v18 < 0 )
                    {
                      wil::details::in1diag3::Return_Hr_NoOriginate(
                        retaddr,
                        (void *)0x166,
                        (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
                        (const char *)(unsigned int)v18);
                      goto LABEL_81;
                    }
                    v35 = 0LL;
                    v19 = Common::RegistryKey::OpenSubKey(&v39, v8, 0x20119u, &v35);
                    v12 = v19;
                    if ( v19 < 0 )
                    {
                      wil::details::in1diag3::Return_Hr_NoOriginate(
                        retaddr,
                        (void *)0x16A,
                        (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
                        (const char *)(unsigned int)v19);
                      goto LABEL_78;
                    }
                    v49 = 0;
                    v47 = 0LL;
                    P = 0LL;
                    v12 = Common::RegistryKey::EnumKey(&v35, 0, (struct Common::StringBuffer *)&v47, v20);
                    v22 = 1;
                    if ( (int)(v12 + 0x80000000) >= 0 && v12 != -2147024637 )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x170,
                        (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
                        (const char *)(unsigned int)v12);
                      goto LABEL_74;
                    }
                    if ( v12 >= 0 )
                      break;
LABEL_51:
                    v31 = Common::RegistryKey::EnumKey(&v37, v16++, (struct Common::StringBuffer *)&v44, v21);
                    v12 = v31;
                    v36 = v16;
                    if ( (int)(v31 + 0x80000000) >= 0 && v31 != -2147024637 )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x186,
                        (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
                        (const char *)v31);
                      v17 = (char *)v45;
                      goto LABEL_74;
                    }
                    if ( P )
                      Common::GlobalHeap::Free(P);
                    if ( (unsigned __int64)v35 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                      RegCloseKey(v35);
                    if ( (unsigned __int64)v39 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                      RegCloseKey(v39);
                    if ( v12 < 0 )
                      goto LABEL_76;
                  }
                  while ( 1 )
                  {
                    hKey = 0LL;
                    v23 = Common::RegistryKey::OpenSubKey(&v35, (const unsigned __int16 *)P, 0x20119u, &hKey);
                    v12 = v23;
                    if ( v23 < 0 )
                    {
                      wil::details::in1diag3::Return_Hr_NoOriginate(
                        retaddr,
                        (void *)0x174,
                        (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
                        (const char *)(unsigned int)v23);
                      goto LABEL_71;
                    }
                    v24 = 0LL;
                    v25 = 0;
                    v41 = 0LL;
                    v43 = 0;
                    for ( i = 0LL; ; v24 = i )
                    {
                      if ( v24 )
                      {
                        v27 = v25 ? v25 - 1 : 0;
                        v26 = v27 + 1;
                      }
                      else
                      {
                        v26 = 0;
                      }
                      StringValue = Common::RegistryKey::GetStringValue(&hKey, L"ACID", v26, &v40, v24, 0LL);
                      v12 = StringValue;
                      if ( StringValue )
                      {
                        if ( StringValue != -2147024662 )
                          goto LABEL_41;
                      }
                      else if ( v40 <= v26 )
                      {
                        v12 = Common::StringBuffer::SetLength((Common::StringBuffer *)&v41, v40);
                        goto LABEL_40;
                      }
                      v29 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)&v41, v40);
                      v12 = v29;
                      if ( v29 < 0 )
                        break;
                      v25 = v43;
                    }
                    wil::details::in1diag3::Return_Hr_NoOriginate(
                      retaddr,
                      (void *)0x23F,
                      (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
                      (const char *)(unsigned int)v29);
LABEL_40:
                    v24 = i;
LABEL_41:
                    if ( v12 < 0 )
                    {
                      v33 = (unsigned int)v12;
                      v34 = 376LL;
                      goto LABEL_67;
                    }
                    if ( CompareStringOrdinal(v24, -1, a3, -1, 1) == 2 )
                      break;
                    v12 = Common::RegistryKey::EnumKey(&v35, v22++, (struct Common::StringBuffer *)&v47, v30);
                    if ( (int)(v12 + 0x80000000) >= 0 && v12 != -2147024637 )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x182,
                        (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
                        (const char *)(unsigned int)v12);
                      goto LABEL_68;
                    }
                    if ( v24 )
                      Common::GlobalHeap::Free(v24);
                    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                      RegCloseKey(hKey);
                    if ( v12 < 0 )
                    {
                      v16 = v36;
                      v8 = NormalizedExtensionCategory;
                      goto LABEL_51;
                    }
                  }
                  v32 = StringCchCopyW((char *)a5, a4, v17);
                  v12 = v32;
                  if ( v32 >= 0 )
                  {
                    v12 = 0;
                    goto LABEL_68;
                  }
                  v33 = (unsigned int)v32;
                  v34 = 381LL;
LABEL_67:
                  wil::details::in1diag3::Return_Hr_NoOriginate(
                    retaddr,
                    (void *)v34,
                    (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
                    (const char *)v33);
LABEL_68:
                  if ( v24 )
                    Common::GlobalHeap::Free(v24);
LABEL_71:
                  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                    RegCloseKey(hKey);
LABEL_74:
                  if ( P )
                    Common::GlobalHeap::Free(P);
LABEL_78:
                  if ( (unsigned __int64)v35 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                    RegCloseKey(v35);
LABEL_81:
                  if ( (unsigned __int64)v39 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                    RegCloseKey(v39);
                }
                else if ( v15 == -2147024637 )
                {
LABEL_76:
                  v17 = (char *)v45;
                  v12 = -2147023728;
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x162,
                    (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
                    (const char *)(unsigned int)v15);
                  v17 = (char *)v45;
                }
                if ( v17 )
                  Common::GlobalHeap::Free(v17);
              }
              else
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)0x15C,
                  (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
                  (const char *)(unsigned int)v13);
              }
              if ( (unsigned __int64)v37 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                RegCloseKey(v37);
            }
            else
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x159,
                (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
                (const char *)(unsigned int)ExtensionRegPath);
            }
            if ( v52 )
              Common::GlobalHeap::Free(v52);
            return (unsigned int)v12;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x155,
              (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
              (const char *)0x80004003LL);
            return 2147500035LL;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x154,
            (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
            (const char *)0x80070057LL);
          return 2147942487LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x153,
          (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
          (const char *)0x80070057LL);
        return 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x152,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
        (const char *)0x80004003LL);
      return 2147500035LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x151,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
