/*
 * XREFs of ?_FindMatchingViewEventRegistration@ViewEventDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAPEAV?$CRefCountedObject@UViewEventRegistration@@@@@Z @ 0x18011FB90
 * Callers:
 *     ?OnIdleStateChanged@ViewEventDispatcher@@UEAAJH@Z @ 0x18001C340 (-OnIdleStateChanged@ViewEventDispatcher@@UEAAJH@Z.c)
 *     ?_HandleWindowCreatedForExistingView@ViewEventDispatcher@@AEAAJPEAUHWND__@@I@Z @ 0x18012019C (-_HandleWindowCreatedForExistingView@ViewEventDispatcher@@AEAAJPEAUHWND__@@I@Z.c)
 *     ?ViewDestroyed@ViewEventDispatcher@@QEAAXI@Z @ 0x180121330 (-ViewDestroyed@ViewEventDispatcher@@QEAAXI@Z.c)
 *     ?ViewPropertyChanged@ViewEventDispatcher@@QEAAXIPEBG@Z @ 0x18012151C (-ViewPropertyChanged@ViewEventDispatcher@@QEAAXIPEBG@Z.c)
 *     ?ViewCreated@ViewEventDispatcher@@QEAAXIPEAUIUnknown@@@Z @ 0x180121D70 (-ViewCreated@ViewEventDispatcher@@QEAAXIPEAUIUnknown@@@Z.c)
 *     ?ViewNavigationRequested@ViewEventDispatcher@@QEAAXIIW4ViewActivationFlags@Navigation@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180122198 (-ViewNavigationRequested@ViewEventDispatcher@@QEAAXIIW4ViewActivationFlags@Navigation@@PEAUIProp.c)
 *     ?OverrideNavigationLevelForView@ViewEventDispatcher@@QEAAXPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@W4NavigationLevelOverride@@@Z @ 0x180543DC4 (-OverrideNavigationLevelForView@ViewEventDispatcher@@QEAAXPEAUIViewWrapper@ViewManagerInterop@De.c)
 *     ?_EnsureViewHasWrapperAndListener@ViewEventDispatcher@@AEAAJIPEAPEAUIViewWrapperInternal@@PEAPEAV?$CRefCountedObject@UViewEventRegistration@@@@PEA_N@Z @ 0x180545410 (-_EnsureViewHasWrapperAndListener@ViewEventDispatcher@@AEAAJIPEAPEAUIViewWrapperInternal@@PEAPEA.c)
 *     ?_HandleWindowCreatedWithNoView@ViewEventDispatcher@@AEAAJPEAUHWND__@@@Z @ 0x180545AEC (-_HandleWindowCreatedWithNoView@ViewEventDispatcher@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800E4D2C (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get_AppUserModelId@ViewWrapperBase@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18011DA80 (-get_AppUserModelId@ViewWrapperBase@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_ContractId@ViewWrapperBase@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18011DAB0 (-get_ContractId@ViewWrapperBase@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?InternalRelease@?$ComPtr@V?$CRefCountedObject@UViewEventRegistration@@@@@WRL@Microsoft@@IEAAKXZ @ 0x18017C058 (-InternalRelease@-$ComPtr@V-$CRefCountedObject@UViewEventRegistration@@@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$CRefCountedObject@UViewEventRegistration@@@@UEAAKXZ @ 0x18017C090 (-Release@-$CRefCountedObject@UViewEventRegistration@@@@UEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ViewEventDispatcher::_FindMatchingViewEventRegistration(__int64 a1, HSTRING *a2, __int64 *a3)
{
  __int64 (__fastcall *v6)(HSTRING *, HSTRING *); // rax
  int AppUserModelId; // eax
  unsigned int v8; // ebx
  __int64 (__fastcall *v9)(HSTRING *, HSTRING *); // rax
  int ContractId; // eax
  const WCHAR *StringRawBuffer; // r13
  const WCHAR *v12; // r15
  __int64 v13; // r14
  __int64 v14; // rbx
  char v15; // bp
  UINT32 StringLen; // edi
  const WCHAR *v17; // rax
  __int64 v18; // rax
  void (__fastcall *v19)(__int64); // rax
  UINT32 v21; // edi
  const WCHAR *v22; // rax
  __int64 v23; // rax
  __int64 v24; // rdi
  __int64 v25; // rcx
  __int64 v26; // rdx
  _QWORD v27[9]; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v29; // [rsp+88h] [rbp+10h] BYREF
  HSTRING string; // [rsp+90h] [rbp+18h] BYREF
  HSTRING v31; // [rsp+98h] [rbp+20h] BYREF

  v27[1] = -2LL;
  *a3 = 0LL;
  v31 = 0LL;
  v6 = (__int64 (__fastcall *)(HSTRING *, HSTRING *))*((_QWORD *)*a2 + 7);
  if ( v6 == ViewWrapperBase::get_AppUserModelId )
    AppUserModelId = ViewWrapperBase::get_AppUserModelId(a2, &v31);
  else
    AppUserModelId = v6(a2, &v31);
  v8 = AppUserModelId;
  if ( AppUserModelId < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7D2,
      (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
      (const char *)(unsigned int)AppUserModelId);
    goto LABEL_19;
  }
  string = 0LL;
  v9 = (__int64 (__fastcall *)(HSTRING *, HSTRING *))*((_QWORD *)*a2 + 8);
  if ( v9 == ViewWrapperBase::get_ContractId )
    ContractId = ViewWrapperBase::get_ContractId(a2, &string);
  else
    ContractId = v9(a2, &string);
  v8 = ContractId;
  if ( ContractId < 0 )
  {
    v26 = 2005LL;
LABEL_39:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v26,
      (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
      (const char *)v8);
    goto LABEL_17;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v12 = WindowsGetStringRawBuffer(v31, 0LL);
  *a3 = 0LL;
  v29 = 0LL;
  v13 = 0LL;
  v27[0] = 0LL;
  v14 = 0LL;
  if ( !*(_QWORD *)(a1 + 248) )
  {
LABEL_38:
    Microsoft::WRL::ComPtr<CRefCountedObject<ViewEventRegistration>>::InternalRelease(v27);
    Microsoft::WRL::ComPtr<CRefCountedObject<ViewEventRegistration>>::InternalRelease(&v29);
    v8 = -2147023728;
    v26 = 2010LL;
    goto LABEL_39;
  }
  while ( !WindowsIsStringEmpty(*(HSTRING *)(*(_QWORD *)(*(_QWORD *)(a1 + 240) + 8 * v14) + 8LL)) || v13 )
  {
    v15 = 0;
    StringLen = WindowsGetStringLen(*(HSTRING *)(*(_QWORD *)(*(_QWORD *)(a1 + 240) + 8 * v14) + 8LL));
    v17 = WindowsGetStringRawBuffer(*(HSTRING *)(*(_QWORD *)(*(_QWORD *)(a1 + 240) + 8 * v14) + 8LL), 0LL);
    if ( CompareStringOrdinal(v17, StringLen, v12, -1, 1) == 2 )
      goto LABEL_23;
LABEL_11:
    if ( (unsigned __int64)++v14 >= *(_QWORD *)(a1 + 248) )
      goto LABEL_12;
  }
  v15 = 1;
LABEL_23:
  if ( !WindowsIsStringEmpty(*(HSTRING *)(*(_QWORD *)(*(_QWORD *)(a1 + 240) + 8 * v14) + 16LL)) )
  {
    v21 = WindowsGetStringLen(*(HSTRING *)(*(_QWORD *)(*(_QWORD *)(a1 + 240) + 8 * v14) + 16LL));
    v22 = WindowsGetStringRawBuffer(*(HSTRING *)(*(_QWORD *)(*(_QWORD *)(a1 + 240) + 8 * v14) + 16LL), 0LL);
    if ( CompareStringOrdinal(v22, v21, StringRawBuffer, -1, 0) != 2 )
      goto LABEL_11;
  }
  v23 = *(_QWORD *)(a1 + 240);
  if ( v15 )
  {
    v24 = *(_QWORD *)(v23 + 8 * v14);
    if ( v13 != v24 )
    {
      if ( v24 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v24 + 8LL))(*(_QWORD *)(v23 + 8 * v14));
      v25 = v13;
      v13 = v24;
      v27[0] = v24;
      if ( v25 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
    }
    goto LABEL_11;
  }
  Microsoft::WRL::ComPtr<IApplicationView>::operator=(&v29, (_QWORD *)(v23 + 8 * v14));
  v18 = v29;
  if ( v29 )
    goto LABEL_14;
LABEL_12:
  if ( !v13 )
    goto LABEL_38;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
  v18 = v13;
  v29 = v13;
LABEL_14:
  v8 = 0;
  v29 = 0LL;
  *a3 = v18;
  if ( v13 )
  {
    v27[0] = 0LL;
    v19 = *(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL);
    if ( (char *)v19 == (char *)CRefCountedObject<ViewEventRegistration>::Release )
      CRefCountedObject<ViewEventRegistration>::Release(v13);
    else
      v19(v13);
  }
LABEL_17:
  if ( string )
    WindowsDeleteString(string);
LABEL_19:
  if ( v31 )
    WindowsDeleteString(v31);
  return v8;
}
