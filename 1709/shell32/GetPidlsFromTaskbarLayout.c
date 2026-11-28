/*
 * XREFs of GetPidlsFromTaskbarLayout @ 0x18008A4D4
 * Callers:
 *     ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z @ 0x18002C1E0 (-ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z.c)
 *     ?ApplyReorderTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z @ 0x1803EE320 (-ApplyReorderTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z.c)
 * Callees:
 *     SHCreateItemInKnownFolder @ 0x180032760 (SHCreateItemInKnownFolder.c)
 *     SHCreateItemFromParsingName @ 0x180032A10 (SHCreateItemFromParsingName.c)
 *     SHGetIDListFromObject @ 0x1800336C0 (SHGetIDListFromObject.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800841B0 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACF68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??0?$ObjectArrayAdapter@UITaskbarLayoutItem@@@@QEAA@PEAUIObjectArray@@@Z @ 0x1803EE1F8 (--0-$ObjectArrayAdapter@UITaskbarLayoutItem@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UITaskbarLayoutItem@@@@AEAAXXZ @ 0x1803EF084 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UITaskbarLayoutItem@@@@AEAAXXZ.c)
 *     SetPinSourceForPinnedItem @ 0x1803F05A4 (SetPinSourceForPinnedItem.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1804830E8 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x1804B12D0 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 */

__int64 __fastcall GetPidlsFromTaskbarLayout(unsigned int a1, _QWORD *a2, _DWORD *a3, _DWORD *a4)
{
  HRESULT v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  __int64 v12; // rdx
  LPVOID v13; // rbx
  int v14; // eax
  int *v15; // rcx
  __int64 v16; // rbx
  const unsigned __int16 *StringRawBuffer; // rax
  const WCHAR *v18; // rdi
  HRESULT v19; // eax
  __int64 v20; // rdx
  HSTRING v21; // r14
  DWORD LastError; // edi
  PCWSTR v23; // rax
  const char *v24; // r9
  HRESULT v25; // eax
  __int64 v26; // rdx
  __int64 v27; // rdx
  LPITEMIDLIST *v28; // rdx
  int ppv; // [rsp+20h] [rbp-E0h]
  __int64 v30; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  int v32; // [rsp+40h] [rbp-C0h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-B8h] BYREF
  HSTRING v34; // [rsp+50h] [rbp-B0h] BYREF
  int v35; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v36; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID v37; // [rsp+68h] [rbp-98h] BYREF
  HSTRING string; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v39; // [rsp+78h] [rbp-88h] BYREF
  int v40; // [rsp+80h] [rbp-80h] BYREF
  __int64 v41; // [rsp+88h] [rbp-78h] BYREF
  __int64 *v42; // [rsp+90h] [rbp-70h]
  __int64 v43; // [rsp+98h] [rbp-68h] BYREF
  int v44; // [rsp+A0h] [rbp-60h]
  int v45; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v46; // [rsp+B0h] [rbp-50h] BYREF
  __int64 *v47; // [rsp+B8h] [rbp-48h]
  WCHAR pszPath[264]; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+218h]

  *a3 = 0;
  if ( a4 )
    *a4 = 0;
  v32 = 0;
  v35 = 0;
  v37 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v37);
  v8 = CoCreateInstance(&CLSID_TaskbarLayoutPolicyManager, 0LL, 1u, &GUID_99846e14_d914_4eb8_97e0_5432c32b2f40, &v37);
  v9 = v8;
  if ( v8 < 0 )
  {
    v12 = 60LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v12,
      (unsigned int)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v8,
      ppv);
    goto LABEL_9;
  }
  v8 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, int *, int *))(*(_QWORD *)v37 + 24LL))(v37, a1, &v32, &v35);
  v9 = v8;
  if ( v8 < 0 )
  {
    v12 = 62LL;
    goto LABEL_12;
  }
  v10 = v32;
  if ( !v32 )
    goto LABEL_6;
  v13 = v37;
  v36 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v36);
  v14 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64 *))(*(_QWORD *)v13 + 32LL))(v13, a1, &v36);
  v9 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x43,
      (unsigned int)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v14,
      ppv);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v36);
    goto LABEL_9;
  }
  ObjectArrayAdapter<ITaskbarLayoutItem>::ObjectArrayAdapter<ITaskbarLayoutItem>(&v43, v36);
  v40 = 0;
  v42 = &v43;
  v41 = 0LL;
  ObjectArrayAdapter<ITaskbarLayoutItem>::Iterator::GetCurrentObject(&v40);
  v15 = &v45;
  v45 = v44;
  v47 = &v43;
  v46 = 0LL;
  while ( 1 )
  {
    ObjectArrayAdapter<ITaskbarLayoutItem>::Iterator::GetCurrentObject(v15);
    if ( v40 == v45 && v42 == v47 )
      break;
    v16 = v41;
    v30 = v41;
    if ( v41 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 8LL))(v41);
    punk = 0LL;
    v34 = 0LL;
    string = 0LL;
    if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v16 + 24LL))(v16, &string) >= 0 && string )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v18 = StringRawBuffer;
      if ( !StringRawBuffer )
        goto LABEL_38;
      v19 = ParseAppUserModelId(StringRawBuffer, 0LL, 0LL);
      if ( v19 >= 0 )
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
        v19 = SHCreateItemInKnownFolder(
                &FOLDERID_AppsFolder,
                0x4000u,
                v18,
                &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                (void **)&punk);
        if ( v19 >= 0 )
          goto LABEL_38;
        v20 = 79LL;
      }
      else
      {
        v20 = 77LL;
      }
      goto LABEL_37;
    }
    v21 = v34;
    if ( v34 )
    {
      LastError = GetLastError();
      WindowsDeleteString(v21);
      SetLastError(LastError);
    }
    v34 = 0LL;
    if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v16 + 32LL))(v16, &v34) >= 0 )
    {
      if ( v34 )
      {
        v23 = WindowsGetStringRawBuffer(v34, 0LL);
        if ( v23 )
        {
          if ( !(unsigned int)SHExpandEnvironmentStringsW(v23, pszPath, 260LL) )
          {
            wil::details::in1diag3::_Log_GetLastError(
              retaddr,
              (void *)0x57,
              (__int64)"shell\\shell32\\pinnedlist.cpp",
              v24);
            goto LABEL_38;
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
          v19 = SHCreateItemFromParsingName(pszPath, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&punk);
          if ( v19 < 0 )
          {
            v20 = 89LL;
LABEL_37:
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)v20,
              (unsigned int)"shell\\shell32\\pinnedlist.cpp",
              (const char *)(unsigned int)v19,
              ppv);
          }
        }
      }
    }
LABEL_38:
    if ( !punk )
      goto LABEL_50;
    v25 = SHGetIDListFromObject(punk, &ppidl);
    if ( v25 < 0 )
    {
      v26 = 100LL;
LABEL_47:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v26,
        (unsigned int)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)v25,
        ppv);
      goto LABEL_50;
    }
    v25 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v16 + 40LL))(v16, &v39);
    if ( v25 < 0 || (v25 = SetPinSourceForPinnedItem(ppidl, &ppidl, v39), v25 < 0) )
    {
      v26 = 103LL;
      goto LABEL_47;
    }
    v27 = a2[1];
    if ( v27 == a2[3] )
    {
      v25 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
              a2,
              v27 + 1);
      if ( v25 < 0 )
      {
        v26 = 105LL;
        goto LABEL_47;
      }
    }
    v28 = (LPITEMIDLIST *)(*a2 + 8 * a2[1]++);
    if ( v28 )
      *v28 = ppidl;
LABEL_50:
    if ( v34 )
      WindowsDeleteString(v34);
    if ( string )
      WindowsDeleteString(string);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
    ++v40;
    v15 = &v40;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v46);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v41);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v43);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v36);
  v10 = v32;
LABEL_6:
  *a3 = v10;
  if ( a4 )
    *a4 = v35;
  v9 = 0;
LABEL_9:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v37);
  return v9;
}
