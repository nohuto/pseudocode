/*
 * XREFs of GetExtensionApplicationUserModelId @ 0x1800CB270
 * Callers:
 *     GetProtocolAumid @ 0x1800CCCE0 (GetProtocolAumid.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000DFD0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?VerifyPackageFullName@Internal@ARI@@YAJPEBG@Z @ 0x1800199E4 (-VerifyPackageFullName@Internal@ARI@@YAJPEBG@Z.c)
 *     CompareStringOrdinal @ 0x18001A380 (CompareStringOrdinal.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z @ 0x18001D190 (-GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18001D248 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z @ 0x18001D3C8 (-EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x18001D5A0 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x18001DB9C (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x18001DCF4 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800209E8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     GetExtensionRegPath @ 0x180078640 (GetExtensionRegPath.c)
 *     VerifyExtension @ 0x180078788 (VerifyExtension.c)
 *     GetNormalizedExtensionCategory @ 0x1800788E4 (GetNormalizedExtensionCategory.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078D04 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C9AE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetExtensionApplicationUserModelId(
        ARI::Internal *a1,
        const WCHAR *a2,
        const WCHAR *a3,
        unsigned int a4,
        unsigned __int16 *a5)
{
  const unsigned __int16 *v8; // r14
  const unsigned __int16 *v9; // rdx
  int ExtensionRegPath; // eax
  int v12; // ebx
  int v13; // eax
  struct _FILETIME *v14; // r9
  DWORD v15; // edi
  char *v16; // rsi
  int v17; // eax
  int v18; // eax
  struct _FILETIME *v19; // r9
  struct _FILETIME *v20; // r9
  DWORD v21; // r13d
  int v22; // eax
  unsigned __int16 *v23; // rdi
  int v24; // eax
  unsigned int v25; // r14d
  int v26; // r14d
  int StringValue; // eax
  int v28; // eax
  struct _FILETIME *v29; // r9
  unsigned int v30; // eax
  int v31; // eax
  unsigned __int64 v32; // r9
  __int64 v33; // rdx
  HKEY v34; // [rsp+30h] [rbp-71h] BYREF
  int v35; // [rsp+38h] [rbp-69h]
  HKEY v36; // [rsp+40h] [rbp-61h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-59h] BYREF
  HKEY v38; // [rsp+50h] [rbp-51h] BYREF
  unsigned int v39; // [rsp+58h] [rbp-49h] BYREF
  __int64 v40; // [rsp+60h] [rbp-41h] BYREF
  unsigned __int16 *i; // [rsp+68h] [rbp-39h]
  int v42; // [rsp+70h] [rbp-31h]
  __int64 v43; // [rsp+78h] [rbp-29h] BYREF
  PVOID v44; // [rsp+80h] [rbp-21h]
  int v45; // [rsp+88h] [rbp-19h]
  __int64 v46; // [rsp+90h] [rbp-11h] BYREF
  PVOID P; // [rsp+98h] [rbp-9h]
  int v48; // [rsp+A0h] [rbp-1h]
  LPCWCH NormalizedExtensionCategory; // [rsp+A8h] [rbp+7h]
  __int64 v50; // [rsp+B0h] [rbp+Fh] BYREF
  PVOID v51; // [rsp+B8h] [rbp+17h]
  int v52; // [rsp+C0h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+57h]

  NormalizedExtensionCategory = GetNormalizedExtensionCategory(a2);
  v8 = NormalizedExtensionCategory;
  if ( (unsigned int)ARI::Internal::VerifyPackageFullName(a1, v9) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x150,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  if ( !VerifyExtension(NormalizedExtensionCategory, 0LL) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x151,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  if ( !a3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x152,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
  if ( !*a3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x153,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  if ( !a4 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x154,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  if ( !a5 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x155,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
  v50 = 0LL;
  v51 = 0LL;
  v52 = 0;
  ExtensionRegPath = GetExtensionRegPath(
                       (unsigned __int16 *)a1,
                       0LL,
                       0LL,
                       0LL,
                       (__int64 (__fastcall **)(Common::StringBufferBuilder *__hidden, unsigned int))&v50);
  v12 = ExtensionRegPath;
  if ( ExtensionRegPath >= 0 )
  {
    v36 = 0LL;
    v13 = Common::RegistryKey::Open(&v36, HKEY_LOCAL_MACHINE, (PCWSTR)v51);
    v12 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x15C,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
        (const char *)(unsigned int)v13);
LABEL_87:
      if ( (unsigned __int64)v36 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v36);
      goto LABEL_89;
    }
    v43 = 0LL;
    v44 = 0LL;
    v45 = 0;
    v12 = Common::RegistryKey::EnumKey(&v36, 0, (struct Common::StringBuffer *)&v43, v14);
    v15 = 1;
    v35 = 1;
    if ( (int)(v12 + 0x80000000) < 0 || v12 == -2147024637 )
    {
      if ( v12 >= 0 )
      {
        while ( 1 )
        {
          v16 = (char *)v44;
          v38 = 0LL;
          v17 = Common::RegistryKey::OpenSubKey(&v36, (const unsigned __int16 *)v44, 131353LL, &v38);
          v12 = v17;
          if ( v17 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x166,
              (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
              (const char *)(unsigned int)v17);
            goto LABEL_81;
          }
          v34 = 0LL;
          v18 = Common::RegistryKey::OpenSubKey(&v38, v8, 131353LL, &v34);
          v12 = v18;
          if ( v18 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x16A,
              (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
              (const char *)(unsigned int)v18);
            goto LABEL_78;
          }
          v48 = 0;
          v46 = 0LL;
          P = 0LL;
          v12 = Common::RegistryKey::EnumKey(&v34, 0, (struct Common::StringBuffer *)&v46, v19);
          v21 = 1;
          if ( (int)(v12 + 0x80000000) >= 0 && v12 != -2147024637 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x170,
              (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
              (const char *)(unsigned int)v12);
            goto LABEL_75;
          }
          if ( v12 >= 0 )
            break;
LABEL_52:
          v30 = Common::RegistryKey::EnumKey(&v36, v15++, (struct Common::StringBuffer *)&v43, v20);
          v12 = v30;
          v35 = v15;
          if ( (int)(v30 + 0x80000000) >= 0 && v30 != -2147024637 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x186,
              (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
              (const char *)v30);
            v16 = (char *)v44;
            goto LABEL_75;
          }
          if ( P )
            Common::GlobalHeap::Free(P);
          if ( (unsigned __int64)v34 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
            RegCloseKey(v34);
          if ( (unsigned __int64)v38 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
            RegCloseKey(v38);
          if ( v12 < 0 )
            goto LABEL_83;
        }
        while ( 1 )
        {
          hKey = 0LL;
          v22 = Common::RegistryKey::OpenSubKey(&v34, (const unsigned __int16 *)P, 131353LL, &hKey);
          v12 = v22;
          if ( v22 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x174,
              (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
              (const char *)(unsigned int)v22);
            goto LABEL_72;
          }
          v23 = 0LL;
          v24 = 0;
          v40 = 0LL;
          v42 = 0;
          for ( i = 0LL; ; v23 = i )
          {
            if ( v23 )
            {
              v26 = v24 ? v24 - 1 : 0;
              v25 = v26 + 1;
            }
            else
            {
              v25 = 0;
            }
            StringValue = Common::RegistryKey::GetStringValue(&hKey, L"ACID", v25, &v39, v23);
            v12 = StringValue;
            if ( StringValue )
            {
              if ( StringValue != -2147024662 )
                goto LABEL_42;
            }
            else if ( v39 <= v25 )
            {
              v12 = Common::StringBuffer::SetLength((Common::StringBuffer *)&v40, v39);
              goto LABEL_41;
            }
            v28 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)&v40, v39);
            v12 = v28;
            if ( v28 < 0 )
              break;
            v24 = v42;
          }
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x1E7,
            (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
            (const char *)(unsigned int)v28);
LABEL_41:
          v23 = i;
LABEL_42:
          if ( v12 < 0 )
          {
            v32 = (unsigned int)v12;
            v33 = 376LL;
            goto LABEL_68;
          }
          if ( CompareStringOrdinal(v23, -1, a3, -1, 1) == 2 )
            break;
          v12 = Common::RegistryKey::EnumKey(&v34, v21++, (struct Common::StringBuffer *)&v46, v29);
          if ( (int)(v12 + 0x80000000) >= 0 && v12 != -2147024637 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x182,
              (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
              (const char *)(unsigned int)v12);
            goto LABEL_69;
          }
          if ( v23 )
            Common::GlobalHeap::Free(v23);
          if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
            RegCloseKey(hKey);
          if ( v12 < 0 )
          {
            v8 = NormalizedExtensionCategory;
            v15 = v35;
            goto LABEL_52;
          }
        }
        v31 = StringCchCopyW((char *)a5, a4, v16);
        v12 = v31;
        if ( v31 >= 0 )
        {
          v12 = 0;
          goto LABEL_69;
        }
        v32 = (unsigned int)v31;
        v33 = 381LL;
LABEL_68:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v33,
          (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
          (const char *)v32);
LABEL_69:
        if ( v23 )
          Common::GlobalHeap::Free(v23);
LABEL_72:
        if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          RegCloseKey(hKey);
LABEL_75:
        if ( P )
          Common::GlobalHeap::Free(P);
LABEL_78:
        if ( (unsigned __int64)v34 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          RegCloseKey(v34);
LABEL_81:
        if ( (unsigned __int64)v38 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          RegCloseKey(v38);
        goto LABEL_85;
      }
LABEL_83:
      v12 = -2147023728;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x162,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
        (const char *)(unsigned int)v12);
    }
    v16 = (char *)v44;
LABEL_85:
    if ( v16 )
      Common::GlobalHeap::Free(v16);
    goto LABEL_87;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x159,
    (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
    (const char *)(unsigned int)ExtensionRegPath);
LABEL_89:
  if ( v51 )
    Common::GlobalHeap::Free(v51);
  return (unsigned int)v12;
}
