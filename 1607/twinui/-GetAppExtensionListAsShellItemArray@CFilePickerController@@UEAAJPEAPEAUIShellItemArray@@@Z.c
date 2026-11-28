/*
 * XREFs of ?GetAppExtensionListAsShellItemArray@CFilePickerController@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x180495130
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x18003047C (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEAAKXZ @ 0x180030C4C (-InternalRelease@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18018B358 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GetFilteredAndSortedAppExtensionList@CPickerController@@UEAAJPEAUIExtensionList@@W4EXTENSIONLIST_PINNED_OPTION@@PEBUSORTCOLUMN@@PEAPEAU2@@Z @ 0x180485690 (-GetFilteredAndSortedAppExtensionList@CPickerController@@UEAAJPEAUIExtensionList@@W4EXTENSIONLIS.c)
 *     ?_ShouldShowAppList@CFilePickerController@@AEAA_NXZ @ 0x1804A170C (-_ShouldShowAppList@CFilePickerController@@AEAA_NXZ.c)
 *     ?MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z @ 0x18058852C (-MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z.c)
 *     ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAU2@@Z @ 0x180589920 (-_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAU2@@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CFilePickerController::GetAppExtensionListAsShellItemArray(
        const unsigned __int16 **this,
        struct IShellItemArray **a2)
{
  HRESULT Instance; // eax
  unsigned __int32 v5; // ebx
  __int64 v6; // rdx
  int v7; // eax
  int FilteredAndSortedAppExtensionList; // eax
  int v9; // eax
  __int64 v10; // rdx
  unsigned int v11; // edi
  struct IObjectArray *v12; // rbx
  int v13; // eax
  __int64 v14; // rbx
  int v15; // eax
  int v16; // eax
  __int64 v17; // rdx
  unsigned int v19; // [rsp+38h] [rbp-29h] BYREF
  struct IObjectArray *v20; // [rsp+40h] [rbp-21h] BYREF
  struct IShellItem *v21; // [rsp+48h] [rbp-19h] BYREF
  struct IExtensionListItem *v22; // [rsp+50h] [rbp-11h] BYREF
  __int64 v23; // [rsp+58h] [rbp-9h] BYREF
  struct IExtensionList *v24; // [rsp+60h] [rbp-1h] BYREF
  void *v25; // [rsp+68h] [rbp+7h] BYREF
  LPVOID ppv[2]; // [rsp+70h] [rbp+Fh] BYREF
  SORTCOLUMN v27; // [rsp+80h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  ppv[1] = (LPVOID)-2LL;
  *a2 = 0LL;
  ppv[0] = 0LL;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)ppv);
  Instance = CoCreateInstance(
               &CLSID_ShellItemArrayAsCollection,
               0LL,
               3u,
               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               ppv);
  v5 = Instance;
  if ( Instance < 0 )
  {
    v6 = 1228LL;
LABEL_33:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)Instance);
    goto LABEL_35;
  }
  if ( !CFilePickerController::_ShouldShowAppList((CFilePickerController *)this) )
    goto LABEL_31;
  v25 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  v7 = CExtensionList::CreateInstance(
         this[31],
         0LL,
         &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2,
         (CExtensionList **)&v25);
  v5 = v7;
  if ( v7 >= 0 )
  {
    v27.propkey = PKEY_ItemNameDisplay;
    v27.direction = 1;
    v24 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    FilteredAndSortedAppExtensionList = CPickerController::GetFilteredAndSortedAppExtensionList(
                                          (__int64)(this + 16),
                                          (__int64)v25,
                                          0,
                                          (__int64)&v27,
                                          &v24);
    v5 = FilteredAndSortedAppExtensionList;
    if ( FilteredAndSortedAppExtensionList < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4DC,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)FilteredAndSortedAppExtensionList);
LABEL_28:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
      goto LABEL_29;
    }
    v20 = 0LL;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v20);
    v9 = MapExtensionsToAppItemsSorted(v24, &v27, 1u, &v20);
    v5 = v9;
    if ( v9 < 0 )
    {
      v10 = 1248LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v9);
LABEL_27:
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v20);
      goto LABEL_28;
    }
    v19 = 0;
    v9 = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))v20->lpVtbl->GetCount)(v20, &v19);
    v5 = v9;
    if ( v9 < 0 )
    {
      v10 = 1253LL;
      goto LABEL_12;
    }
    v11 = 0;
    if ( v19 )
    {
      while ( 1 )
      {
        v23 = 0LL;
        v12 = v20;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
        v13 = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v12->lpVtbl->GetAt)(
                v12,
                v11,
                &GUID_b705ff87_550f_46e9_9b40_df628c8fb926,
                &v23);
        v5 = v13;
        if ( v13 < 0 )
          break;
        v22 = 0LL;
        v14 = v23;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalRelease((__int64 *)&v22);
        v15 = (*(__int64 (__fastcall **)(__int64, struct IExtensionListItem **))(*(_QWORD *)v14 + 24LL))(v14, &v22);
        v5 = v15;
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x4EC,
            (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
            (const char *)(unsigned int)v15);
          goto LABEL_24;
        }
        v21 = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v21);
        v16 = _MapExtensionToAppItem(v22, 0LL, &v21);
        v5 = v16;
        if ( v16 < 0 )
        {
          v17 = 1263LL;
LABEL_22:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v17,
            (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
            (const char *)(unsigned int)v16);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v21);
LABEL_24:
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalRelease((__int64 *)&v22);
          goto LABEL_26;
        }
        v16 = (*(__int64 (__fastcall **)(LPVOID, struct IShellItem *))(*(_QWORD *)ppv[0] + 40LL))(ppv[0], v21);
        v5 = v16;
        if ( v16 < 0 )
        {
          v17 = 1265LL;
          goto LABEL_22;
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v21);
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalRelease((__int64 *)&v22);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
        if ( ++v11 >= v19 )
          goto LABEL_30;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4E9,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v13);
LABEL_26:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      goto LABEL_27;
    }
LABEL_30:
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v20);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
LABEL_31:
    Instance = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct IShellItemArray **))ppv[0])(
                 ppv[0],
                 &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                 a2);
    v5 = Instance;
    if ( Instance >= 0 )
    {
      v5 = 0;
      goto LABEL_35;
    }
    v6 = 1270LL;
    goto LABEL_33;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4D5,
    (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)v7);
LABEL_29:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
LABEL_35:
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)ppv);
  return v5;
}
