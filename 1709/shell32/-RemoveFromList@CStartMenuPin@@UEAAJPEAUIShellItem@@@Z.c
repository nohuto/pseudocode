/*
 * XREFs of ?RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z @ 0x1802B5AF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHChangeNotify @ 0x18002FB50 (SHChangeNotify.c)
 *     SHCreateItemInKnownFolder @ 0x180032760 (SHCreateItemInKnownFolder.c)
 *     SHGetIDListFromObject @ 0x1800336C0 (SHGetIDListFromObject.c)
 *     ??0NULLABLESTRING@@QEAA@XZ @ 0x1800C9530 (--0NULLABLESTRING@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800C9540 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?s_GetDarwinLinkInfo@CPinnedList@@KAHPEAUIShellLinkW@@PEAHPEAGI@Z @ 0x180101704 (-s_GetDarwinLinkInfo@CPinnedList@@KAHPEAUIShellLinkW@@PEAHPEAGI@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?_ReplaceInTaskbarList@CStartMenuPin@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18010EAF4 (-_ReplaceInTaskbarList@CStartMenuPin@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_UninstallBrowserReplacementFixups@@@wil@@SA_NXZ @ 0x18010EC0C (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_UninstallBrowserReplacementFixups@@@w.c)
 *     ?wnf_publish_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@@Z @ 0x18010EC2C (-wnf_publish_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180196090 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??B?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEBA_NXZ @ 0x1801960AC (--B-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x180196594 (--1-$out_param_t@V-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMem.c)
 *     ??$out_param@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@wil@@YA?AU?$out_param_t@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@0@AEAV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@Z @ 0x1801BB1DC (--$out_param@V-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree.c)
 *     ??I?$com_ptr_t@UIShellItem@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUIShellItem@@XZ @ 0x180262790 (--I-$com_ptr_t@UIShellItem@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUIShellItem@@XZ.c)
 *     ?_RemoveDarwinShortcutFromTaskbarList@CStartMenuPin@@AEAAJPEBG@Z @ 0x1802B5EAC (-_RemoveDarwinShortcutFromTaskbarList@CStartMenuPin@@AEAAJPEBG@Z.c)
 *     ?_RemoveFromStartMenuList@CStartMenuPin@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802B5F44 (-_RemoveFromStartMenuList@CStartMenuPin@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_RemoveFromTaskbarList@CStartMenuPin@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802B5F70 (-_RemoveFromTaskbarList@CStartMenuPin@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IncrementRemovedGlobalChangeCount@CPinnedList@@IEAAJXZ @ 0x1803F1A58 (-_IncrementRemovedGlobalChangeCount@CPinnedList@@IEAAJXZ.c)
 *     ?s_RemoveDarwinShortcut@CPinnedList@@KAJPEAUIPinnedList@@PEBG@Z @ 0x1803F1FF0 (-s_RemoveDarwinShortcut@CPinnedList@@KAJPEAUIPinnedList@@PEBG@Z.c)
 */

__int64 __fastcall CStartMenuPin::RemoveFromList(CStartMenuPin *this, IUnknown *a2)
{
  __int64 v4; // rbx
  void **v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  HRESULT v8; // ebx
  __int64 v9; // r8
  bool v10; // di
  const struct _WNF_STATE_NAME *v11; // rdx
  wil *v12; // rcx
  __int64 *v13; // rax
  __int64 v14; // rax
  CStartMenuPin *v15; // rcx
  CStartMenuPin *v16; // rcx
  CPinnedList *v17; // rcx
  CStartMenuPin *v18; // rcx
  void **v20[3]; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-B0h] BYREF
  struct IShellLinkW *v23; // [rsp+58h] [rbp-A8h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v24; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE punk[10]; // [rsp+68h] [rbp-98h] BYREF
  __int16 v26; // [rsp+72h] [rbp-8Eh]
  LPCWCH lpString1; // [rsp+78h] [rbp-88h] BYREF
  WCHAR String2[8]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v29[264]; // [rsp+90h] [rbp-70h] BYREF

  NULLABLESTRING::NULLABLESTRING((NULLABLESTRING *)&lpString1);
  if ( CoCreateInstance(&CLSID_StartMenuCacheAndAppResolver, 0LL, 1u, &GUID_de25675a_72de_44b4_9373_05170450c140, &ppv) >= 0 )
  {
    v4 = *(_QWORD *)ppv;
    v5 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((void **)&lpString1);
    if ( (*(int (__fastcall **)(LPVOID, IUnknown *, void **))(v4 + 24))(ppv, a2, v5) >= 0 )
    {
      if ( CoCreateInstance(&CLSID_DestinationList, 0LL, 1u, &GUID_6332debf_87b5_4670_90c0_5e57b408a49e, (LPVOID *)punk) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, LPCWCH))(**(_QWORD **)punk + 80LL))(*(_QWORD *)punk, lpString1);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)punk + 16LL))(*(_QWORD *)punk);
      }
      if ( CoCreateInstance(
             &CLSID_AutomaticDestinationList,
             0LL,
             1u,
             &GUID_e9c5ef8d_fd41_4f72_ba87_eb03bad5817c,
             (LPVOID *)&v24) >= 0 )
      {
        if ( (*(int (__fastcall **)(struct _ITEMIDLIST_ABSOLUTE *, LPCWCH, _QWORD, _QWORD))(*(_QWORD *)v24 + 24LL))(
               v24,
               lpString1,
               0LL,
               0LL) >= 0 )
          (*(void (__fastcall **)(struct _ITEMIDLIST_ABSOLUTE *, __int64))(*(_QWORD *)v24 + 104LL))(v24, 1LL);
        (*(void (__fastcall **)(struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v24 + 16LL))(v24);
      }
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  v8 = SHGetIDListFromObject(a2, &ppidl);
  if ( v8 >= 0 )
  {
    if ( !wil::Feature<__WilFeatureTraits_Feature_UninstallBrowserReplacementFixups>::__private_IsEnabled(v7, v6, v9) )
      goto LABEL_19;
    v10 = 0;
    wcscpy(String2, L"MSEdge");
    if ( !wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator bool(&lpString1)
      || CompareStringOrdinal(lpString1, -1, String2, -1, 1) != 2 )
    {
      goto LABEL_19;
    }
    wil::wnf_publish_nothrow(v12, v11);
    *(_QWORD *)punk = 0LL;
    v13 = wil::com_ptr_t<IShellItem,wil::err_returncode_policy>::operator&((__int64 *)punk);
    v8 = SHCreateItemInKnownFolder(
           &FOLDERID_AppsFolder,
           0x4000u,
           L"Microsoft.MicrosoftEdge_8wekyb3d8bbwe!MicrosoftEdge",
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           (void **)v13);
    if ( v8 >= 0 )
    {
      v24 = 0LL;
      v14 = wil::out_param<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
              (__int64)v20,
              (__int64)&v24);
      v8 = SHGetIDListFromObject(*(IUnknown **)punk, (LPITEMIDLIST *)(v14 + 8));
      wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(v20);
      if ( v8 >= 0 )
      {
        v8 = CStartMenuPin::_ReplaceInTaskbarList(v15, (struct _ITEMIDLIST_ABSOLUTE *)ppidl, v24);
        v10 = v8 >= 0;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>((void **)&v24);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)punk);
    if ( !v10 )
    {
LABEL_19:
      v8 = CStartMenuPin::_RemoveFromStartMenuList(
             (CStartMenuPin *)((char *)this - 96),
             (struct _ITEMIDLIST_ABSOLUTE *)ppidl);
      if ( v8 >= 0 )
        v8 = CStartMenuPin::_RemoveFromTaskbarList(v16, (struct _ITEMIDLIST_ABSOLUTE *)ppidl);
    }
    CoTaskMemFree(ppidl);
  }
  if ( ((int (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, struct IShellLinkW **))a2->lpVtbl[1].QueryInterface)(
         a2,
         0LL,
         &BHID_SFUIObject,
         &GUID_000214f9_0000_0000_c000_000000000046,
         &v23) >= 0 )
  {
    if ( (unsigned int)CPinnedList::s_GetDarwinLinkInfo(v23, 0LL, (char *)v29, 0x104u) )
    {
      v8 = CPinnedList::s_RemoveDarwinShortcut(
             (struct IPinnedList *)(((unsigned __int64)this - 80) & -(__int64)(this != (CStartMenuPin *)96)),
             v29);
      if ( v8 == -2147023728 )
        v8 = 1;
      if ( v8 >= 0 )
        v8 = CStartMenuPin::_RemoveDarwinShortcutFromTaskbarList(v18, v29);
    }
    ((void (__fastcall *)(struct IShellLinkW *))v23->lpVtbl->Release)(v23);
  }
  if ( (int)CPinnedList::_IncrementRemovedGlobalChangeCount(v17) >= 0 )
  {
    v26 = 0;
    *(_QWORD *)&punk[2] = 14LL;
    strcpy(punk, "\n");
    SHChangeNotify(0x4000000, 0x3000u, punk, 0LL);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>((void **)&lpString1);
  return (unsigned int)v8;
}
