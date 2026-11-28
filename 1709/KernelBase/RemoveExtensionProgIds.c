/*
 * XREFs of RemoveExtensionProgIds @ 0x180008820
 * Callers:
 *     <none>
 * Callees:
 *     DeletePackageFullName @ 0x180008C58 (DeletePackageFullName.c)
 *     ??1?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAA@XZ @ 0x180008D58 (--1-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V-.c)
 *     RegDeleteTreeW @ 0x18001D700 (RegDeleteTreeW.c)
 *     RegQueryInfoKeyW @ 0x18003DD80 (RegQueryInfoKeyW.c)
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     CompareStringOrdinal @ 0x180044C80 (CompareStringOrdinal.c)
 *     AppendStrings @ 0x18004D108 (AppendStrings.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18004D978 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z @ 0x18004D9F0 (-EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x18004DBC8 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ??_GStringBuffer@Common@@QEAAPEAXI@Z @ 0x18004E944 (--_GStringBuffer@Common@@QEAAPEAXI@Z.c)
 *     ?VerifyPackageFullName@Internal@ARI@@YAJPEBG@Z @ 0x1800510F8 (-VerifyPackageFullName@Internal@ARI@@YAJPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800558C4 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180055B44 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ??4?$AutoPtr@VStringBuffer@Common@@$1??$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@Common@@QEAAPEAVStringBuffer@1@PEAV21@@Z @ 0x180057188 (--4-$AutoPtr@VStringBuffer@Common@@$1--$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@.c)
 *     ?Add@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJPEAVStringBuffer@2@@Z @ 0x1800CF1E4 (-Add@-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@.c)
 *     ?DeleteRange@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJ_K0@Z @ 0x1800CF244 (-DeleteRange@-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@2@V.c)
 */

__int64 __fastcall RemoveExtensionProgIds(ARI::Internal *a1, const unsigned __int16 *a2)
{
  ARI::Internal *v2; // r13
  unsigned int v3; // esi
  int v4; // eax
  int v5; // ebx
  unsigned __int64 v6; // r14
  struct _FILETIME *v7; // r9
  int v8; // eax
  unsigned int v9; // r15d
  signed int v10; // edi
  const unsigned __int16 *v11; // rbx
  int v12; // eax
  struct _FILETIME *v13; // r9
  int v14; // eax
  struct _FILETIME *v15; // r9
  unsigned __int16 *v16; // r13
  int v17; // eax
  struct _FILETIME *v18; // r9
  unsigned int v19; // r15d
  int v20; // eax
  unsigned int v21; // ebx
  LSTATUS InfoKeyW; // eax
  struct _FILETIME *v23; // r9
  struct _FILETIME *v24; // r9
  unsigned int v25; // ebx
  unsigned __int64 v26; // rbx
  int v28; // eax
  struct _FILETIME *v29; // r9
  int v30; // eax
  unsigned int v31; // r15d
  unsigned __int16 *v32; // r14
  int v33; // eax
  struct _FILETIME *v34; // r9
  __int64 v35; // rdx
  __int64 v36; // rdx
  HKEY v37; // rdx
  void *v38; // rbx
  int appended; // eax
  __int64 v40; // rdx
  __int64 v41; // rdx
  _QWORD *v42; // rdx
  void *v43; // rbx
  int v44; // eax
  __int64 v45; // rdx
  HKEY v46; // rdx
  HKEY v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // rdx
  __int64 v50; // r15
  bool v51; // cf
  __int64 v52; // rdx
  LSTATUS v53; // eax
  int bIgnoreCase; // [rsp+20h] [rbp-B9h]
  HKEY v55; // [rsp+60h] [rbp-79h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-71h] BYREF
  HKEY v57; // [rsp+70h] [rbp-69h] BYREF
  unsigned int v58; // [rsp+78h] [rbp-61h]
  __int64 v59; // [rsp+80h] [rbp-59h] BYREF
  PVOID v60; // [rsp+88h] [rbp-51h]
  int v61; // [rsp+90h] [rbp-49h]
  _QWORD v62[2]; // [rsp+98h] [rbp-41h] BYREF
  unsigned __int64 v63; // [rsp+A8h] [rbp-31h]
  char v64; // [rsp+B0h] [rbp-29h]
  __int64 v65; // [rsp+B8h] [rbp-21h] BYREF
  LPCWCH lpString1; // [rsp+C0h] [rbp-19h]
  int v67; // [rsp+C8h] [rbp-11h]
  void *v68; // [rsp+D0h] [rbp-9h] BYREF
  __int64 v69; // [rsp+D8h] [rbp-1h] BYREF
  PVOID P; // [rsp+E0h] [rbp+7h]
  int v71; // [rsp+E8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+5Fh]
  void *cSubKeys; // [rsp+148h] [rbp+6Fh] BYREF
  int v75; // [rsp+150h] [rbp+77h]
  HKEY v76; // [rsp+158h] [rbp+7Fh] BYREF

  v2 = a1;
  v3 = 0;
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
  v57 = 0LL;
  v4 = Common::RegistryKey::Open(
         (Common::RegistryKey *)&v57,
         HKEY_LOCAL_MACHINE,
         L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\PackageRepository\\Extensions",
         0x20119u);
  v5 = v4;
  if ( (unsigned int)(v4 + 2147024894) <= 1 )
  {
    v5 = 0;
    goto LABEL_140;
  }
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x10C,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)v4,
      bIgnoreCase);
LABEL_140:
    v3 = v5;
    goto LABEL_36;
  }
  RtlAcquireSRWLockExclusive(&stru_180233BE0);
  v62[0] = 0LL;
  v65 = 0LL;
  lpString1 = 0LL;
  v62[1] = 0LL;
  v6 = 0LL;
  v63 = 0LL;
  v64 = 1;
  v67 = 0;
  v8 = Common::RegistryKey::EnumKey((Common::RegistryKey *)&v57, 0, (struct Common::StringBuffer *)&v65, v7);
  v9 = 1;
  v10 = v8;
  v75 = 1;
  if ( v8 < 0 )
  {
    if ( v8 == -2147024637 )
    {
LABEL_33:
      if ( lpString1 )
        Common::GlobalHeap::Free((PVOID)lpString1);
      Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::~Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>(v62);
      RtlReleaseSRWLockExclusive(&stru_180233BE0);
      goto LABEL_36;
    }
    v35 = 278LL;
LABEL_60:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v35,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)v8,
      bIgnoreCase);
    goto LABEL_136;
  }
  while ( 1 )
  {
    v11 = lpString1;
    if ( CompareStringOrdinal(lpString1, -1, L"ProgIDs", -1, 1) == 2 )
    {
      v76 = 0LL;
      v28 = Common::RegistryKey::OpenSubKey(
              (Common::RegistryKey *)&v57,
              L"ProgIDs",
              0x20119u,
              (struct Common::AutoHandleHKEY *)&v76);
      v10 = v28;
      if ( v28 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x11D,
          (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
          (const char *)(unsigned int)v28,
          bIgnoreCase);
      }
      else
      {
        v61 = 0;
        v59 = 0LL;
        v60 = 0LL;
        v30 = Common::RegistryKey::EnumKey((Common::RegistryKey *)&v76, 0, (struct Common::StringBuffer *)&v59, v29);
        v10 = v30;
        v31 = 1;
        if ( v30 < 0 )
        {
          if ( v30 != -2147024637 )
          {
            v36 = 290LL;
            goto LABEL_95;
          }
LABEL_48:
          if ( v60 )
            Common::GlobalHeap::Free(v60);
          if ( (unsigned __int64)v76 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
            RegCloseKey(v76);
          v9 = v75;
          goto LABEL_30;
        }
        do
        {
          v32 = (unsigned __int16 *)v60;
          LOBYTE(cSubKeys) = 0;
          v33 = DeletePackageFullName(&v76, v60, v2, &cSubKeys);
          v10 = v33;
          if ( v33 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x126,
              (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
              (const char *)(unsigned int)v33,
              bIgnoreCase);
            goto LABEL_97;
          }
          if ( (_BYTE)cSubKeys )
          {
            cSubKeys = 0LL;
            v55 = 0LL;
            Common::GlobalHeap::Alloc(0x18uLL, (void **)&v55);
            v37 = v55;
            if ( v55 )
            {
              *(_QWORD *)v55 = 0LL;
              *((_QWORD *)v37 + 1) = 0LL;
              *((_QWORD *)v37 + 2) = 0LL;
              *((_DWORD *)v37 + 4) = 0;
            }
            else
            {
              v37 = 0LL;
            }
            Common::AutoPtr<Common::StringBuffer,&void Common::AutoPtrDeallocate<Common::StringBuffer>(Common::StringBuffer *)>::operator=(
              &cSubKeys,
              v37);
            v38 = cSubKeys;
            if ( !cSubKeys )
            {
              v10 = -2147024882;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x12C,
                (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
                (const char *)0x8007000ELL,
                bIgnoreCase);
              goto LABEL_92;
            }
            appended = AppendStrings(L"ProgIDs", v32, 0LL);
            v10 = appended;
            if ( appended < 0 )
            {
              v40 = 301LL;
              goto LABEL_90;
            }
            appended = Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::Add(
                         v62,
                         v38);
            v10 = appended;
            if ( appended < 0 )
            {
              v40 = 302LL;
LABEL_90:
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)v40,
                (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
                (const char *)(unsigned int)appended,
                bIgnoreCase);
LABEL_92:
              if ( v38 )
                Common::StringBuffer::`scalar deleting destructor'(v38, 1u);
              goto LABEL_97;
            }
          }
          v30 = Common::RegistryKey::EnumKey(
                  (Common::RegistryKey *)&v76,
                  v31++,
                  (struct Common::StringBuffer *)&v59,
                  v34);
          v10 = v30;
        }
        while ( v30 >= 0 );
        if ( v30 == -2147024637 )
        {
          v6 = v63;
          goto LABEL_48;
        }
        v36 = 307LL;
LABEL_95:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v36,
          (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
          (const char *)(unsigned int)v30,
          bIgnoreCase);
        v32 = (unsigned __int16 *)v60;
LABEL_97:
        if ( v32 )
          Common::GlobalHeap::Free(v32);
      }
      v47 = v76;
      goto LABEL_134;
    }
    v55 = 0LL;
    v12 = Common::RegistryKey::OpenSubKey(
            (Common::RegistryKey *)&v57,
            v11,
            0x20119u,
            (struct Common::AutoHandleHKEY *)&v55);
    v10 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x13A,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v12,
        bIgnoreCase);
      goto LABEL_133;
    }
    v61 = 0;
    v59 = 0LL;
    v60 = 0LL;
    v14 = Common::RegistryKey::EnumKey((Common::RegistryKey *)&v55, 0, (struct Common::StringBuffer *)&v59, v13);
    v58 = 1;
    v10 = v14;
    if ( (int)(v14 + 0x80000000) >= 0 && v14 != -2147024637 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x13F,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v14,
        bIgnoreCase);
      v16 = (unsigned __int16 *)v60;
      goto LABEL_121;
    }
    if ( v14 >= 0 )
      break;
LABEL_26:
    if ( v60 )
      Common::GlobalHeap::Free(v60);
    if ( (unsigned __int64)v55 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v55);
LABEL_30:
    v8 = Common::RegistryKey::EnumKey((Common::RegistryKey *)&v57, v9++, (struct Common::StringBuffer *)&v65, v15);
    v10 = v8;
    v75 = v9;
    if ( v8 < 0 )
    {
      if ( v8 == -2147024637 )
      {
        v26 = 0LL;
        if ( v6 )
        {
          v50 = v62[0];
          v51 = v6 != 0;
          while ( 1 )
          {
            v52 = 0LL;
            if ( v51 )
              v52 = *(_QWORD *)(v50 + 8 * v26);
            v53 = RegDeleteTreeW(v57, *(LPCWSTR *)(v52 + 8));
            v10 = v53;
            if ( v53 > 0 )
              v10 = (unsigned __int16)v53 | 0x80070000;
            if ( v10 < 0 )
              break;
            v51 = ++v26 < v6;
            if ( v26 >= v6 )
              goto LABEL_33;
          }
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x17F,
            (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
            (const char *)(unsigned int)v10,
            bIgnoreCase);
          goto LABEL_136;
        }
        goto LABEL_33;
      }
      v35 = 377LL;
      goto LABEL_60;
    }
  }
  while ( 1 )
  {
    v16 = (unsigned __int16 *)v60;
    hKey = 0LL;
    v17 = Common::RegistryKey::OpenSubKey(
            (Common::RegistryKey *)&v55,
            (const unsigned __int16 *)v60,
            0x20119u,
            (struct Common::AutoHandleHKEY *)&hKey);
    v10 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x143,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v17,
        bIgnoreCase);
      goto LABEL_119;
    }
    v71 = 0;
    v69 = 0LL;
    P = 0LL;
    v19 = 0;
    v20 = Common::RegistryKey::EnumKey((Common::RegistryKey *)&hKey, 0, (struct Common::StringBuffer *)&v69, v18);
    v21 = 1;
    v10 = v20;
    LODWORD(v76) = 1;
    if ( v20 >= 0 )
    {
      do
      {
        LOBYTE(cSubKeys) = 0;
        InfoKeyW = DeletePackageFullName(&hKey, P, a1, &cSubKeys);
        v10 = InfoKeyW;
        if ( InfoKeyW < 0 )
        {
          v45 = 333LL;
          goto LABEL_115;
        }
        if ( (_BYTE)cSubKeys )
        {
          cSubKeys = 0LL;
          v68 = 0LL;
          Common::GlobalHeap::Alloc(0x18uLL, &v68);
          v42 = v68;
          if ( v68 )
          {
            *(_QWORD *)v68 = 0LL;
            v42[1] = 0LL;
            v42[2] = 0LL;
            *((_DWORD *)v42 + 4) = 0;
          }
          else
          {
            v42 = 0LL;
          }
          Common::AutoPtr<Common::StringBuffer,&void Common::AutoPtrDeallocate<Common::StringBuffer>(Common::StringBuffer *)>::operator=(
            &cSubKeys,
            v42);
          v43 = cSubKeys;
          if ( !cSubKeys )
          {
            v49 = 339LL;
            goto LABEL_108;
          }
          v44 = AppendStrings((unsigned __int16 *)lpString1, v16, (unsigned __int16 *)P);
          v10 = v44;
          if ( v44 < 0 )
          {
            v48 = 340LL;
            goto LABEL_106;
          }
          v44 = Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::Add(
                  v62,
                  v43);
          v10 = v44;
          if ( v44 < 0 )
          {
            v48 = 341LL;
            goto LABEL_106;
          }
          v21 = (unsigned int)v76;
          ++v19;
        }
        v20 = Common::RegistryKey::EnumKey(
                (Common::RegistryKey *)&hKey,
                v21++,
                (struct Common::StringBuffer *)&v69,
                v23);
        v10 = v20;
        LODWORD(v76) = v21;
      }
      while ( v20 >= 0 );
      if ( v20 == -2147024637 )
      {
        v6 = v63;
        goto LABEL_16;
      }
      v41 = 347LL;
      goto LABEL_113;
    }
    if ( v20 != -2147024637 )
    {
      v41 = 329LL;
LABEL_113:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v41,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v20,
        bIgnoreCase);
      goto LABEL_116;
    }
LABEL_16:
    LODWORD(cSubKeys) = 0;
    InfoKeyW = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, (LPDWORD)&cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    v10 = InfoKeyW;
    if ( InfoKeyW < 0 )
    {
      v45 = 352LL;
      goto LABEL_115;
    }
    if ( !(_DWORD)cSubKeys || (_DWORD)cSubKeys == v19 )
      break;
LABEL_19:
    v25 = v58;
    v10 = Common::RegistryKey::EnumKey((Common::RegistryKey *)&v55, v58, (struct Common::StringBuffer *)&v59, v24);
    v58 = v25 + 1;
    if ( (int)(v10 + 0x80000000) >= 0 && v10 != -2147024637 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x174,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v10,
        bIgnoreCase);
      v16 = (unsigned __int16 *)v60;
      goto LABEL_116;
    }
    if ( P )
      Common::GlobalHeap::Free(P);
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(hKey);
    if ( v10 < 0 )
    {
      v2 = a1;
      v9 = v75;
      goto LABEL_26;
    }
  }
  if ( (_DWORD)cSubKeys == v19 )
  {
    InfoKeyW = Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::DeleteRange(
                 v62,
                 v6 - v19,
                 v6);
    v10 = InfoKeyW;
    if ( InfoKeyW < 0 )
    {
      v45 = 359LL;
LABEL_115:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v45,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)InfoKeyW,
        bIgnoreCase);
      goto LABEL_116;
    }
  }
  cSubKeys = 0LL;
  v76 = 0LL;
  Common::GlobalHeap::Alloc(0x18uLL, (void **)&v76);
  v46 = v76;
  if ( v76 )
  {
    *(_QWORD *)v76 = 0LL;
    *((_QWORD *)v46 + 1) = 0LL;
    *((_QWORD *)v46 + 2) = 0LL;
    *((_DWORD *)v46 + 4) = 0;
  }
  else
  {
    v46 = 0LL;
  }
  Common::AutoPtr<Common::StringBuffer,&void Common::AutoPtrDeallocate<Common::StringBuffer>(Common::StringBuffer *)>::operator=(
    &cSubKeys,
    v46);
  v43 = cSubKeys;
  if ( cSubKeys )
  {
    v44 = AppendStrings((unsigned __int16 *)lpString1, v16, 0LL);
    v10 = v44;
    if ( v44 < 0 )
    {
      v48 = 366LL;
    }
    else
    {
      v44 = Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::Add(
              v62,
              v43);
      v10 = v44;
      if ( v44 >= 0 )
      {
        v6 = v63;
        goto LABEL_19;
      }
      v48 = 367LL;
    }
LABEL_106:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v48,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)v44,
      bIgnoreCase);
    goto LABEL_109;
  }
  v49 = 365LL;
LABEL_108:
  v10 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v49,
    (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
    (const char *)0x8007000ELL,
    bIgnoreCase);
LABEL_109:
  if ( v43 )
    Common::StringBuffer::`scalar deleting destructor'(v43, 1u);
LABEL_116:
  if ( P )
    Common::GlobalHeap::Free(P);
LABEL_119:
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
LABEL_121:
  if ( v16 )
    Common::GlobalHeap::Free(v16);
LABEL_133:
  v47 = v55;
LABEL_134:
  if ( (unsigned __int64)v47 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v47);
LABEL_136:
  if ( lpString1 )
    Common::GlobalHeap::Free((PVOID)lpString1);
  Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::~Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>(v62);
  RtlReleaseSRWLockExclusive(&stru_180233BE0);
  v3 = v10;
LABEL_36:
  if ( (unsigned __int64)v57 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v57);
  return v3;
}
