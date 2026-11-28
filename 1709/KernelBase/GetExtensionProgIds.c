/*
 * XREFs of GetExtensionProgIds @ 0x180056E30
 * Callers:
 *     <none>
 * Callees:
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004A050 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     AppendStrings @ 0x18004D108 (AppendStrings.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18004D978 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z @ 0x18004D9F0 (-EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x18004DBC8 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x18004E748 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x18004E7C4 (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 *     ??_GStringBuffer@Common@@QEAAPEAXI@Z @ 0x18004E944 (--_GStringBuffer@Common@@QEAAPEAXI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800558C4 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180055B44 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z @ 0x180056A40 (-CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z.c)
 *     ??4?$AutoPtr@VStringBuffer@Common@@$1??$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@Common@@QEAAPEAVStringBuffer@1@PEAV21@@Z @ 0x180057188 (--4-$AutoPtr@VStringBuffer@Common@@$1--$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@.c)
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
  LSTATUS v11; // edi
  unsigned int v12; // r12d
  struct _FILETIME *v13; // r9
  int v15; // eax
  DWORD v16; // r13d
  unsigned __int16 *v17; // r14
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
  PVOID P; // [rsp+38h] [rbp-48h]
  int v30; // [rsp+40h] [rbp-40h]
  __int64 v31; // [rsp+48h] [rbp-38h] BYREF
  PVOID v32; // [rsp+50h] [rbp-30h]
  int v33; // [rsp+58h] [rbp-28h]
  unsigned int *v34[4]; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  PVOID v37; // [rsp+B8h] [rbp+38h] BYREF

  if ( !a2 || !*a2 )
  {
    v22 = 443LL;
    goto LABEL_66;
  }
  if ( !a3 || !*a3 )
  {
    v22 = 444LL;
    goto LABEL_66;
  }
  if ( !a4 )
  {
    v22 = 445LL;
LABEL_66:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  if ( a5 )
  {
    if ( *a4 )
      goto LABEL_8;
    goto LABEL_53;
  }
  if ( *a4 )
  {
LABEL_53:
    v22 = 446LL;
    goto LABEL_66;
  }
LABEL_8:
  v37 = 0LL;
  hKey = 0LL;
  Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x18, (void **)&hKey);
  v8 = hKey;
  if ( hKey )
  {
    *(_QWORD *)hKey = 0LL;
    *((_QWORD *)v8 + 1) = 0LL;
    *((_QWORD *)v8 + 2) = 0LL;
    *((_DWORD *)v8 + 4) = 0;
  }
  else
  {
    v8 = 0LL;
  }
  Common::AutoPtr<Common::StringBuffer,&void Common::AutoPtrDeallocate<Common::StringBuffer>(Common::StringBuffer *)>::operator=(
    &v37,
    v8);
  v9 = (PCWSTR *)v37;
  if ( !v37 )
  {
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C3,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_19;
  }
  appended = AppendStrings(
               L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\PackageRepository\\Extensions",
               a2,
               a3,
               (__int64 *)&v37);
  v11 = appended;
  if ( appended < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1C4,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)appended);
    goto LABEL_19;
  }
  v33 = 0;
  v31 = 0LL;
  v32 = 0LL;
  v26 = 0LL;
  v34[1] = (unsigned int *)&v31;
  v12 = 1;
  v34[0] = (unsigned int *)&Common::StringBufferBuilder::`vftable';
  v34[2] = (unsigned int *)&v31;
  v11 = Common::RegistryKey::Open(&v26, HKEY_LOCAL_MACHINE, v9[1], 0x20119u);
  if ( (unsigned int)(v11 + 2147024894) <= 1 )
    goto LABEL_13;
  if ( v11 < 0 )
  {
    v24 = (unsigned int)v11;
    v25 = 462LL;
LABEL_63:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v25,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)v24);
    goto LABEL_15;
  }
  v30 = 0;
  v28 = 0LL;
  P = 0LL;
  v15 = Common::RegistryKey::EnumKey(&v26, 0, (struct Common::StringBuffer *)&v28, v13);
  v11 = v15;
  v16 = 1;
  if ( v15 < 0 )
  {
    if ( v15 != -2147024637 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1D3,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v15);
      v17 = (unsigned __int16 *)P;
      goto LABEL_50;
    }
LABEL_31:
    if ( P )
      Common::GlobalHeap::Free(P);
LABEL_13:
    if ( !a5 )
      goto LABEL_14;
    v20 = (char *)&word_18017DD84;
    if ( v32 )
      v20 = (char *)v32;
    v21 = StringCchCopyW((char *)a5, *a4, v20);
    v11 = v21;
    if ( v21 >= 0 )
    {
LABEL_14:
      *a4 = v12;
      v11 = 0;
      goto LABEL_15;
    }
    v24 = (unsigned int)v21;
    v25 = 494LL;
    goto LABEL_63;
  }
  while ( 1 )
  {
    v17 = (unsigned __int16 *)P;
    hKey = 0LL;
    v18 = Common::RegistryKey::OpenSubKey(&v26, (const unsigned __int16 *)P, 0x20119u, &hKey);
    v11 = v18;
    if ( v18 < 0 )
    {
      v23 = 471LL;
      goto LABEL_47;
    }
    LOBYTE(v37) = 0;
    v18 = CheckIfProgIdExistsForUser((struct Common::RegistryKey *)&hKey, a1, (bool *)&v37);
    v11 = v18;
    if ( v18 < 0 )
    {
      v23 = 474LL;
      goto LABEL_47;
    }
    if ( (_BYTE)v37 )
    {
      v12 += v28 + 1;
      if ( a5 )
        break;
    }
LABEL_27:
    v11 = Common::RegistryKey::EnumKey(&v26, v16++, (struct Common::StringBuffer *)&v28, v19);
    if ( (int)(v11 + 0x80000000) >= 0 && v11 != -2147024637 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1E8,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v11);
      v17 = (unsigned __int16 *)P;
      goto LABEL_48;
    }
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(hKey);
    if ( v11 < 0 )
      goto LABEL_31;
  }
  if ( v12 <= *a4 )
  {
    v18 = Common::StringBuilder::AppendString(v34, v17);
    v11 = v18;
    if ( v18 < 0 )
    {
      v23 = 482LL;
      goto LABEL_47;
    }
    v18 = Common::StringBuilder::AppendChar(
            (__int64 (__fastcall ***)(Common::StringBufferBuilder *__hidden, unsigned int))v34,
            10);
    v11 = v18;
    if ( v18 < 0 )
    {
      v23 = 483LL;
LABEL_47:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v23,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v18);
      goto LABEL_48;
    }
    goto LABEL_27;
  }
  v11 = -2147024662;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1E1,
    (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
    (const char *)0x800700EALL);
LABEL_48:
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
LABEL_50:
  if ( v17 )
    Common::GlobalHeap::Free(v17);
LABEL_15:
  if ( (unsigned __int64)v26 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v26);
  if ( v32 )
    Common::GlobalHeap::Free(v32);
LABEL_19:
  if ( v9 )
    Common::StringBuffer::`scalar deleting destructor'(v9, 1);
  return (unsigned int)v11;
}
