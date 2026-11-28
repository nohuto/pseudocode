/*
 * XREFs of GetPidlsFromTaskbarLayout @ 0x180044718
 * Callers:
 *     ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z @ 0x1800435C0 (-ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z.c)
 *     ?ApplyReorderTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z @ 0x1804782E0 (-ApplyReorderTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x18003A7CC (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003ED50 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     SHCreateItemInKnownFolder @ 0x1800FBB40 (SHCreateItemInKnownFolder.c)
 *     SHCreateItemFromParsingName @ 0x1800FC530 (SHCreateItemFromParsingName.c)
 *     SHGetIDListFromObject @ 0x1800FD290 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1802F39E0 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     ??0?$ObjectArrayAdapter@UITaskbarLayoutItem@@@@QEAA@PEAUIObjectArray@@@Z @ 0x180478164 (--0-$ObjectArrayAdapter@UITaskbarLayoutItem@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ??0Iterator@?$ObjectArrayAdapter@UITaskbarLayoutItem@@@@QEAA@QEAV1@I@Z @ 0x1804781D4 (--0Iterator@-$ObjectArrayAdapter@UITaskbarLayoutItem@@@@QEAA@QEAV1@I@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHSTRING__@@XZ @ 0x18047828C (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDele.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UITaskbarLayoutItem@@@@AEAAXXZ @ 0x180478BDC (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UITaskbarLayoutItem@@@@AEAAXXZ.c)
 *     SetPinSourceForPinnedItem @ 0x18047A5B0 (SetPinSourceForPinnedItem.c)
 */

__int64 __fastcall GetPidlsFromTaskbarLayout(unsigned int a1, _QWORD *a2, _DWORD *a3, _DWORD *a4)
{
  HRESULT v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  __int64 v12; // rdx
  LPVOID v13; // rbx
  int v14; // eax
  __int64 v15; // rbx
  __int64 v16; // rdi
  __int64 v17; // rax
  const unsigned __int16 *StringRawBuffer; // rax
  const WCHAR *v19; // rdi
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rdi
  __int64 v23; // rax
  PCWSTR v24; // rax
  const char *v25; // r9
  HRESULT v26; // eax
  __int64 v27; // rdx
  __int64 v28; // rdx
  LPITEMIDLIST *v29; // rdx
  __int64 v30; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  int v32; // [rsp+40h] [rbp-C0h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-B8h] BYREF
  int v34; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v35; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp-A0h] BYREF
  HSTRING v37; // [rsp+68h] [rbp-98h] BYREF
  HSTRING string; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v39; // [rsp+78h] [rbp-88h] BYREF
  int v40; // [rsp+80h] [rbp-80h] BYREF
  __int64 v41[2]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v42; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v43; // [rsp+A0h] [rbp-60h]
  int v44; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v45[2]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR pszPath[264]; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+218h]

  *a3 = 0;
  if ( a4 )
    *a4 = 0;
  v32 = 0;
  v34 = 0;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v8 = CoCreateInstance(&CLSID_TaskbarLayoutPolicyManager, 0LL, 1u, &GUID_99846e14_d914_4eb8_97e0_5432c32b2f40, &ppv);
  v9 = v8;
  if ( v8 < 0 )
  {
    v12 = 55LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_9;
  }
  v8 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, int *, int *))(*(_QWORD *)ppv + 24LL))(ppv, a1, &v32, &v34);
  v9 = v8;
  if ( v8 < 0 )
  {
    v12 = 57LL;
    goto LABEL_12;
  }
  v10 = v32;
  if ( !v32 )
    goto LABEL_6;
  v35 = 0LL;
  v13 = ppv;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v35);
  v14 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64 *))(*(_QWORD *)v13 + 32LL))(v13, a1, &v35);
  v9 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3E,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v14);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v35);
    goto LABEL_9;
  }
  ObjectArrayAdapter<ITaskbarLayoutItem>::ObjectArrayAdapter<ITaskbarLayoutItem>(&v42, v35);
  ObjectArrayAdapter<ITaskbarLayoutItem>::Iterator::Iterator(&v40, &v42, 0LL);
  ObjectArrayAdapter<ITaskbarLayoutItem>::Iterator::Iterator(&v44, &v42, v43);
  while ( v40 != v44 || v41[1] != v45[1] )
  {
    v15 = v41[0];
    v30 = v41[0];
    if ( v41[0] )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v41[0] + 8LL))(v41[0]);
    punk = 0LL;
    string = 0LL;
    v37 = 0LL;
    v16 = *(_QWORD *)v15;
    v17 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>::operator&(&string);
    if ( (*(int (__fastcall **)(__int64, __int64))(v16 + 24))(v15, v17) >= 0 && string )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v19 = StringRawBuffer;
      if ( !StringRawBuffer )
        goto LABEL_36;
      v20 = ParseAppUserModelId(StringRawBuffer, 0LL, 0LL);
      if ( v20 >= 0 )
      {
        Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&punk);
        v20 = SHCreateItemInKnownFolder(
                &FOLDERID_AppsFolder,
                0x4000u,
                v19,
                &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                (void **)&punk);
        if ( v20 >= 0 )
          goto LABEL_36;
        v21 = 74LL;
      }
      else
      {
        v21 = 72LL;
      }
      goto LABEL_35;
    }
    v22 = *(_QWORD *)v15;
    v23 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>::operator&(&v37);
    if ( (*(int (__fastcall **)(__int64, __int64))(v22 + 32))(v15, v23) >= 0 )
    {
      if ( v37 )
      {
        v24 = WindowsGetStringRawBuffer(v37, 0LL);
        if ( v24 )
        {
          if ( !(unsigned int)SHExpandEnvironmentStringsW(v24, pszPath, 260LL) )
          {
            wil::details::in1diag3::_Log_GetLastError(
              retaddr,
              (void *)0x52,
              (__int64)"shell\\shell32\\pinnedlist.cpp",
              v25);
            goto LABEL_36;
          }
          Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&punk);
          v20 = SHCreateItemFromParsingName(pszPath, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&punk);
          if ( v20 < 0 )
          {
            v21 = 84LL;
LABEL_35:
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)v21,
              (__int64)"shell\\shell32\\pinnedlist.cpp",
              (const char *)(unsigned int)v20);
          }
        }
      }
    }
LABEL_36:
    if ( !punk )
      goto LABEL_48;
    v26 = SHGetIDListFromObject(punk, &ppidl);
    if ( v26 < 0 )
    {
      v27 = 95LL;
LABEL_45:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v27,
        (__int64)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)v26);
      goto LABEL_48;
    }
    v26 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v15 + 40LL))(v15, &v39);
    if ( v26 < 0 || (v26 = SetPinSourceForPinnedItem(ppidl, &ppidl, v39), v26 < 0) )
    {
      v27 = 98LL;
      goto LABEL_45;
    }
    v28 = a2[1];
    if ( v28 == a2[3] )
    {
      v26 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
              a2,
              v28 + 1);
      if ( v26 < 0 )
      {
        v27 = 100LL;
        goto LABEL_45;
      }
    }
    v29 = (LPITEMIDLIST *)(*a2 + 8 * a2[1]++);
    if ( v29 )
      *v29 = ppidl;
LABEL_48:
    if ( v37 )
      WindowsDeleteString(v37);
    if ( string )
      WindowsDeleteString(string);
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&punk);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
    ++v40;
    ObjectArrayAdapter<ITaskbarLayoutItem>::Iterator::GetCurrentObject(&v40);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v45);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v41);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v42);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v35);
  v10 = v32;
LABEL_6:
  *a3 = v10;
  if ( a4 )
    *a4 = v34;
  v9 = 0;
LABEL_9:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return v9;
}
