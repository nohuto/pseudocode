/*
 * XREFs of ExtensionProgIdExists @ 0x180058340
 * Callers:
 *     <none>
 * Callees:
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     AppendStrings @ 0x18004D108 (AppendStrings.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18004D978 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ??_GStringBuffer@Common@@QEAAPEAXI@Z @ 0x18004E944 (--_GStringBuffer@Common@@QEAAPEAXI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180055B44 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z @ 0x180056A40 (-CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z.c)
 *     ??4?$AutoPtr@VStringBuffer@Common@@$1??$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@Common@@QEAAPEAVStringBuffer@1@PEAV21@@Z @ 0x180057188 (--4-$AutoPtr@VStringBuffer@Common@@$1--$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@.c)
 */

__int64 __fastcall ExtensionProgIdExists(void *a1, unsigned __int16 *a2, _DWORD *a3)
{
  _QWORD *v6; // rdx
  PCWSTR *v7; // rbx
  int appended; // eax
  LSTATUS v9; // edi
  int v10; // eax
  __int64 v12; // rdx
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  void *v15; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  PVOID P; // [rsp+68h] [rbp+38h] BYREF
  HKEY hKey; // [rsp+78h] [rbp+48h] BYREF

  if ( !a2 || !*a2 )
  {
    v12 = 402LL;
    goto LABEL_27;
  }
  if ( !a3 )
  {
    v12 = 403LL;
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  *a3 = 0;
  P = 0LL;
  v15 = 0LL;
  Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x18, &v15);
  v6 = v15;
  if ( v15 )
  {
    *(_QWORD *)v15 = 0LL;
    v6[1] = 0LL;
    v6[2] = 0LL;
    *((_DWORD *)v6 + 4) = 0;
  }
  else
  {
    v6 = 0LL;
  }
  Common::AutoPtr<Common::StringBuffer,&void Common::AutoPtrDeallocate<Common::StringBuffer>(Common::StringBuffer *)>::operator=(
    (__int64)&P,
    v6);
  v7 = (PCWSTR *)P;
  if ( P )
  {
    appended = AppendStrings(
                 L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\PackageRepos"
                  "itory\\Extensions",
                 L"ProgIDs",
                 a2,
                 (__int64 *)&P);
    v9 = appended;
    if ( appended >= 0 )
    {
      hKey = 0LL;
      v9 = Common::RegistryKey::Open(&hKey, HKEY_LOCAL_MACHINE, v7[1], 0x20119u);
      if ( (unsigned int)(v9 + 2147024894) > 1 )
      {
        if ( v9 < 0 )
        {
          v13 = (unsigned int)v9;
          v14 = 419LL;
        }
        else
        {
          LOBYTE(P) = 0;
          v10 = CheckIfProgIdExistsForUser((struct Common::RegistryKey *)&hKey, a1, (bool *)&P);
          v9 = v10;
          if ( v10 >= 0 )
          {
            if ( (_BYTE)P )
              *a3 = 1;
            goto LABEL_13;
          }
          v13 = (unsigned int)v10;
          v14 = 422LL;
        }
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v14,
          (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
          (const char *)v13);
LABEL_14:
        if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          RegCloseKey(hKey);
        goto LABEL_16;
      }
LABEL_13:
      v9 = 0;
      goto LABEL_14;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x19A,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)appended);
  }
  else
  {
    v9 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x199,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)0x8007000ELL);
  }
LABEL_16:
  if ( v7 )
    Common::StringBuffer::`scalar deleting destructor'(v7, 1);
  return (unsigned int)v9;
}
