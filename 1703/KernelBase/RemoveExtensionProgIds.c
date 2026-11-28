/*
 * XREFs of RemoveExtensionProgIds @ 0x18007CB80
 * Callers:
 *     <none>
 * Callees:
 *     ?VerifyPackageFullName@Internal@ARI@@YAJPEBG@Z @ 0x1800199E4 (-VerifyPackageFullName@Internal@ARI@@YAJPEBG@Z.c)
 *     CompareStringOrdinal @ 0x18001A380 (CompareStringOrdinal.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18001D248 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z @ 0x18001D3C8 (-EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x18001D5A0 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     AppendStrings @ 0x18001D728 (AppendStrings.c)
 *     ??_GStringBuffer@Common@@QEAAPEAXI@Z @ 0x18001DAFC (--_GStringBuffer@Common@@QEAAPEAXI@Z.c)
 *     ??4?$AutoPtr@VStringBuffer@Common@@$1??$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@Common@@QEAAPEAVStringBuffer@1@PEAV21@@Z @ 0x18001DDAC (--4-$AutoPtr@VStringBuffer@Common@@$1--$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800209E8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180020F30 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     RegQueryInfoKeyW @ 0x180039BB0 (RegQueryInfoKeyW.c)
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078D04 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegDeleteTreeW @ 0x18007C600 (RegDeleteTreeW.c)
 *     DeletePackageFullName @ 0x18007D058 (DeletePackageFullName.c)
 *     ??1?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAA@XZ @ 0x180080250 (--1-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V-.c)
 *     ?Add@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJPEAVStringBuffer@2@@Z @ 0x1800C9934 (-Add@-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@.c)
 *     ?DeleteRange@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJ_K0@Z @ 0x1800C9994 (-DeleteRange@-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@2@V.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C9AE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall RemoveExtensionProgIds(ARI::Internal *a1, const unsigned __int16 *a2)
{
  ARI::Internal *v2; // rbx
  int v3; // edi
  __int64 v4; // rsi
  unsigned __int64 v5; // r14
  struct _FILETIME *v6; // r9
  DWORD v7; // r12d
  unsigned __int16 *v8; // r13
  int v9; // eax
  struct _FILETIME *v10; // r9
  struct _FILETIME *v11; // r9
  DWORD v12; // ebx
  unsigned __int16 *v13; // r15
  int v14; // eax
  struct _FILETIME *v15; // r9
  unsigned int v16; // esi
  DWORD v17; // r12d
  LSTATUS InfoKeyW; // eax
  struct _FILETIME *v19; // r9
  struct _FILETIME *v20; // r9
  unsigned int v21; // eax
  int v22; // eax
  int v23; // eax
  struct _FILETIME *v24; // r9
  DWORD v25; // r15d
  unsigned __int16 *v26; // rsi
  int v27; // eax
  struct _FILETIME *v28; // r9
  __int64 v29; // rbx
  __int64 v31; // rdx
  _QWORD *v32; // rdx
  _QWORD *v33; // rbx
  int appended; // eax
  _QWORD *v35; // rdx
  _QWORD *v36; // rbx
  int v37; // eax
  __int64 v38; // rdx
  _QWORD *v39; // rdx
  __int64 v40; // rdx
  __int64 v41; // rdx
  HKEY v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rdx
  __int64 v45; // rdx
  LSTATUS v46; // eax
  int bIgnoreCase; // [rsp+20h] [rbp-B9h]
  HKEY hKey; // [rsp+60h] [rbp-79h] BYREF
  HKEY v49; // [rsp+68h] [rbp-71h] BYREF
  HKEY v50; // [rsp+70h] [rbp-69h] BYREF
  void *v51; // [rsp+78h] [rbp-61h] BYREF
  __int64 v52; // [rsp+80h] [rbp-59h] BYREF
  PVOID v53; // [rsp+88h] [rbp-51h]
  int v54; // [rsp+90h] [rbp-49h]
  _QWORD v55[2]; // [rsp+98h] [rbp-41h] BYREF
  unsigned __int64 v56; // [rsp+A8h] [rbp-31h]
  char v57; // [rsp+B0h] [rbp-29h]
  __int64 v58; // [rsp+B8h] [rbp-21h] BYREF
  LPCWCH lpString1; // [rsp+C0h] [rbp-19h]
  int v60; // [rsp+C8h] [rbp-11h]
  __int64 v61; // [rsp+D0h] [rbp-9h] BYREF
  PVOID P; // [rsp+D8h] [rbp-1h]
  int v63; // [rsp+E0h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+5Fh]
  _QWORD *cSubKeys; // [rsp+148h] [rbp+6Fh] BYREF
  HKEY v67; // [rsp+150h] [rbp+77h] BYREF
  void *v68; // [rsp+158h] [rbp+7Fh] BYREF

  v2 = a1;
  if ( (unsigned int)ARI::Internal::VerifyPackageFullName(a1, a2) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x104,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)0x80070057LL,
      bIgnoreCase);
    return 2147942487LL;
  }
  v49 = 0LL;
  v3 = Common::RegistryKey::Open(
         &v49,
         HKEY_LOCAL_MACHINE,
         L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\PackageRepository\\Extensions");
  if ( (unsigned int)(v3 + 2147024894) <= 1 )
  {
LABEL_65:
    v3 = 0;
    goto LABEL_66;
  }
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x10C,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_66;
  }
  RtlAcquireSRWLockExclusive(&stru_18021A9A0);
  v57 = 1;
  v60 = 0;
  v4 = 0LL;
  v58 = 0LL;
  v55[1] = 0LL;
  v5 = 0LL;
  lpString1 = 0LL;
  v55[0] = 0LL;
  v56 = 0LL;
  v7 = 1;
  v3 = Common::RegistryKey::EnumKey(&v49, 0, (struct Common::StringBuffer *)&v58, v6);
  LODWORD(v68) = 1;
  if ( (int)(v3 + 0x80000000) >= 0 && v3 != -2147024637 )
  {
    v31 = 278LL;
LABEL_75:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v31,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)v3,
      bIgnoreCase);
    goto LABEL_143;
  }
  if ( v3 < 0 )
    goto LABEL_61;
LABEL_6:
  v8 = (unsigned __int16 *)lpString1;
  if ( CompareStringOrdinal(lpString1, -1, L"ProgIDs", -1, 1) == 2 )
  {
    v67 = 0LL;
    v23 = Common::RegistryKey::OpenSubKey(&v49, L"ProgIDs", 131353LL, &v67);
    v3 = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x11D,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v23);
      goto LABEL_111;
    }
    v54 = 0;
    v52 = 0LL;
    v53 = 0LL;
    v3 = Common::RegistryKey::EnumKey(&v67, 0, (struct Common::StringBuffer *)&v52, v24);
    v25 = 1;
    if ( (int)(v3 + 0x80000000) < 0 || v3 == -2147024637 )
    {
      if ( v3 < 0 )
        goto LABEL_51;
      while ( 1 )
      {
        v26 = (unsigned __int16 *)v53;
        LOBYTE(cSubKeys) = 0;
        v27 = DeletePackageFullName(&v67, v53, v2, &cSubKeys);
        v3 = v27;
        if ( v27 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x126,
            (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
            (const char *)(unsigned int)v27);
          goto LABEL_108;
        }
        if ( (_BYTE)cSubKeys )
        {
          cSubKeys = 0LL;
          v68 = 0LL;
          Common::GlobalHeap::Alloc(0x18uLL, &v68);
          v32 = v68;
          if ( v68 )
          {
            *(_QWORD *)v68 = 0LL;
            v32[1] = 0LL;
            v32[2] = 0LL;
            *((_DWORD *)v32 + 4) = 0;
          }
          else
          {
            v32 = 0LL;
          }
          Common::AutoPtr<Common::StringBuffer,&void Common::AutoPtrDeallocate<Common::StringBuffer>(Common::StringBuffer *)>::operator=(
            (__int64)&cSubKeys,
            v32);
          v33 = cSubKeys;
          if ( !cSubKeys )
          {
            v3 = -2147024882;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x12C,
              (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
              (const char *)0x8007000ELL,
              bIgnoreCase);
            goto LABEL_104;
          }
          appended = AppendStrings(L"ProgIDs", v26, 0LL, (__int64 *)&cSubKeys);
          v3 = appended;
          if ( appended < 0 )
          {
            v40 = 301LL;
            goto LABEL_102;
          }
          appended = Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::Add(
                       v55,
                       v33);
          v3 = appended;
          if ( appended < 0 )
          {
            v40 = 302LL;
LABEL_102:
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)v40,
              (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
              (const char *)(unsigned int)appended);
LABEL_104:
            if ( v33 )
              Common::StringBuffer::`scalar deleting destructor'(v33, 1);
LABEL_108:
            if ( v26 )
              Common::GlobalHeap::Free(v26);
LABEL_111:
            v42 = v67;
            goto LABEL_135;
          }
          v2 = a1;
        }
        v3 = Common::RegistryKey::EnumKey(&v67, v25++, (struct Common::StringBuffer *)&v52, v28);
        if ( (int)(v3 + 0x80000000) >= 0 && v3 != -2147024637 )
          break;
        if ( v3 < 0 )
        {
          v5 = v56;
LABEL_51:
          if ( v53 )
            Common::GlobalHeap::Free(v53);
          if ( (unsigned __int64)v67 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
            RegCloseKey(v67);
LABEL_32:
          v22 = Common::RegistryKey::EnumKey(&v49, v7++, (struct Common::StringBuffer *)&v58, v11);
          v3 = v22;
          LODWORD(v68) = v7;
          if ( ((v22 + 0x80000000) & 0x80000000) == 0 && v22 != -2147024637 )
          {
            v31 = 377LL;
            goto LABEL_75;
          }
          if ( v22 >= 0 )
          {
            v2 = a1;
            goto LABEL_6;
          }
          v4 = v55[0];
LABEL_61:
          v29 = 0LL;
          if ( !v5 )
          {
LABEL_62:
            if ( lpString1 )
              Common::GlobalHeap::Free((PVOID)lpString1);
            Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::~Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>(v55);
            RtlReleaseSRWLockExclusive(&stru_18021A9A0);
            goto LABEL_65;
          }
          while ( 1 )
          {
            v46 = RegDeleteTreeW(v49, *(LPCWSTR *)(*(_QWORD *)(v4 + 8 * v29) + 8LL));
            v3 = v46;
            if ( v46 > 0 )
              v3 = (unsigned __int16)v46 | 0x80070000;
            if ( v3 < 0 )
              break;
            if ( ++v29 >= v5 )
              goto LABEL_62;
          }
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x17F,
            (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
            (const char *)(unsigned int)v3);
LABEL_143:
          v8 = (unsigned __int16 *)lpString1;
          goto LABEL_144;
        }
      }
      v41 = 307LL;
    }
    else
    {
      v41 = 290LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v41,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)v3,
      bIgnoreCase);
    v26 = (unsigned __int16 *)v53;
    goto LABEL_108;
  }
  v50 = 0LL;
  v9 = Common::RegistryKey::OpenSubKey(&v49, v8, 131353LL, &v50);
  v3 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x13A,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_134;
  }
  v54 = 0;
  v52 = 0LL;
  v53 = 0LL;
  v3 = Common::RegistryKey::EnumKey(&v50, 0, (struct Common::StringBuffer *)&v52, v10);
  v12 = 1;
  LODWORD(v67) = 1;
  if ( ((v3 + 0x80000000) & 0x80000000) == 0 && v3 != -2147024637 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x13F,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)v3,
      bIgnoreCase);
    v13 = (unsigned __int16 *)v53;
    goto LABEL_131;
  }
  if ( v3 < 0 )
  {
LABEL_28:
    if ( v53 )
      Common::GlobalHeap::Free(v53);
    if ( (unsigned __int64)v50 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v50);
    goto LABEL_32;
  }
  while ( 1 )
  {
    v13 = (unsigned __int16 *)v53;
    hKey = 0LL;
    v14 = Common::RegistryKey::OpenSubKey(&v50, (const unsigned __int16 *)v53, 131353LL, &hKey);
    v3 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x143,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v14);
      goto LABEL_129;
    }
    v63 = 0;
    v61 = 0LL;
    P = 0LL;
    v16 = 0;
    v17 = 1;
    v3 = Common::RegistryKey::EnumKey(&hKey, 0, (struct Common::StringBuffer *)&v61, v15);
    if ( (int)(v3 + 0x80000000) >= 0 && v3 != -2147024637 )
    {
      v43 = 329LL;
LABEL_112:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v43,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v3,
        bIgnoreCase);
      goto LABEL_126;
    }
    if ( v3 >= 0 )
    {
      while ( 1 )
      {
        LOBYTE(cSubKeys) = 0;
        InfoKeyW = DeletePackageFullName(&hKey, P, a1, &cSubKeys);
        v3 = InfoKeyW;
        if ( InfoKeyW < 0 )
          break;
        if ( (_BYTE)cSubKeys )
        {
          cSubKeys = 0LL;
          v51 = 0LL;
          Common::GlobalHeap::Alloc(0x18uLL, &v51);
          v35 = v51;
          if ( v51 )
          {
            *(_QWORD *)v51 = 0LL;
            v35[1] = 0LL;
            v35[2] = 0LL;
            *((_DWORD *)v35 + 4) = 0;
          }
          else
          {
            v35 = 0LL;
          }
          Common::AutoPtr<Common::StringBuffer,&void Common::AutoPtrDeallocate<Common::StringBuffer>(Common::StringBuffer *)>::operator=(
            (__int64)&cSubKeys,
            v35);
          v36 = cSubKeys;
          if ( !cSubKeys )
          {
            v45 = 339LL;
            goto LABEL_121;
          }
          v37 = AppendStrings(v8, v13, (unsigned __int16 *)P, (__int64 *)&cSubKeys);
          v3 = v37;
          if ( v37 < 0 )
          {
            v44 = 340LL;
            goto LABEL_119;
          }
          v37 = Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::Add(
                  v55,
                  v36);
          v3 = v37;
          if ( v37 < 0 )
          {
            v44 = 341LL;
            goto LABEL_119;
          }
          ++v16;
        }
        v3 = Common::RegistryKey::EnumKey(&hKey, v17++, (struct Common::StringBuffer *)&v61, v19);
        if ( (int)(v3 + 0x80000000) >= 0 && v3 != -2147024637 )
        {
          v43 = 347LL;
          goto LABEL_112;
        }
        if ( v3 < 0 )
        {
          v5 = v56;
          v12 = (unsigned int)v67;
          goto LABEL_18;
        }
      }
      v38 = 333LL;
      goto LABEL_125;
    }
LABEL_18:
    LODWORD(cSubKeys) = 0;
    InfoKeyW = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, (LPDWORD)&cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    v3 = InfoKeyW;
    if ( InfoKeyW < 0 )
    {
      v38 = 352LL;
      goto LABEL_125;
    }
    if ( !(_DWORD)cSubKeys || (_DWORD)cSubKeys == v16 )
      break;
LABEL_21:
    v21 = Common::RegistryKey::EnumKey(&v50, v12++, (struct Common::StringBuffer *)&v52, v20);
    v3 = v21;
    LODWORD(v67) = v12;
    if ( (int)(v21 + 0x80000000) >= 0 && v21 != -2147024637 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x174,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)v21,
        bIgnoreCase);
      v13 = (unsigned __int16 *)v53;
      goto LABEL_126;
    }
    if ( P )
      Common::GlobalHeap::Free(P);
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(hKey);
    if ( v3 < 0 )
    {
      v7 = (unsigned int)v68;
      goto LABEL_28;
    }
  }
  if ( (_DWORD)cSubKeys == v16 )
  {
    InfoKeyW = Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::DeleteRange(
                 v55,
                 v5 - v16,
                 v5);
    v3 = InfoKeyW;
    if ( InfoKeyW < 0 )
    {
      v38 = 359LL;
LABEL_125:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v38,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)InfoKeyW);
      goto LABEL_126;
    }
  }
  cSubKeys = 0LL;
  v51 = 0LL;
  Common::GlobalHeap::Alloc(0x18uLL, &v51);
  v39 = v51;
  if ( v51 )
  {
    *(_QWORD *)v51 = 0LL;
    v39[1] = 0LL;
    v39[2] = 0LL;
    *((_DWORD *)v39 + 4) = 0;
  }
  else
  {
    v39 = 0LL;
  }
  Common::AutoPtr<Common::StringBuffer,&void Common::AutoPtrDeallocate<Common::StringBuffer>(Common::StringBuffer *)>::operator=(
    (__int64)&cSubKeys,
    v39);
  v36 = cSubKeys;
  if ( cSubKeys )
  {
    v37 = AppendStrings(v8, v13, 0LL, (__int64 *)&cSubKeys);
    v3 = v37;
    if ( v37 < 0 )
    {
      v44 = 366LL;
    }
    else
    {
      v37 = Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::Add(
              v55,
              v36);
      v3 = v37;
      if ( v37 >= 0 )
      {
        v5 = v56;
        v12 = (unsigned int)v67;
        goto LABEL_21;
      }
      v44 = 367LL;
    }
LABEL_119:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v44,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)v37);
    goto LABEL_122;
  }
  v45 = 365LL;
LABEL_121:
  v3 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v45,
    (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
    (const char *)0x8007000ELL,
    bIgnoreCase);
LABEL_122:
  if ( v36 )
    Common::StringBuffer::`scalar deleting destructor'(v36, 1);
LABEL_126:
  if ( P )
    Common::GlobalHeap::Free(P);
LABEL_129:
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
LABEL_131:
  if ( v13 )
    Common::GlobalHeap::Free(v13);
LABEL_134:
  v42 = v50;
LABEL_135:
  if ( (unsigned __int64)v42 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v42);
LABEL_144:
  if ( v8 )
    Common::GlobalHeap::Free(v8);
  Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::~Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>(v55);
  RtlReleaseSRWLockExclusive(&stru_18021A9A0);
LABEL_66:
  if ( (unsigned __int64)v49 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v49);
  return (unsigned int)v3;
}
