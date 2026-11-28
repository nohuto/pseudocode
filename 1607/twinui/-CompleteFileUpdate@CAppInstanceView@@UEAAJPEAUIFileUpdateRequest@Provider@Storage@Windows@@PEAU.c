/*
 * XREFs of ?CompleteFileUpdate@CAppInstanceView@@UEAAJPEAUIFileUpdateRequest@Provider@Storage@Windows@@PEAUIBindCtx@@@Z @ 0x180462F70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800B4AC0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180156BC8 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Start@$$V@ShowPickerWindow@FilePickerTelemetryDesktop@@SA?AV01@XZ @ 0x18045FE58 (--$Start@$$V@ShowPickerWindow@FilePickerTelemetryDesktop@@SA-AV01@XZ.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UICachedFileUpdaterEventSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UICachedFileUpdaterEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x18045FF3C (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UICachedFileUpdaterEventSink@@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ??1?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18046120C (--1-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1804639CC (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18046AD04 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?_CreateDelegateAppItem@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@PEAPEAUIShellItem@@@Z @ 0x18046B640 (-_CreateDelegateAppItem@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@PEAPEAUIShellItem@@@Z.c)
 *     Template_tt @ 0x18046E958 (Template_tt.c)
 *     ??$MakeAndInitialize@VCFileUpdateResult@@UIFileUpdateResult@@AEAPEAUIFileUpdateRequest@Provider@Storage@Windows@@AEAPEAUIShellItem@@@Details@WRL@Microsoft@@YAJPEAPEAUIFileUpdateResult@@AEAPEAUIFileUpdateRequest@Provider@Storage@Windows@@AEAPEAUIShellItem@@@Z @ 0x18046E9D4 (--$MakeAndInitialize@VCFileUpdateResult@@UIFileUpdateResult@@AEAPEAUIFileUpdateRequest@Provider@.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CAppInstanceView::CompleteFileUpdate(
        IUnknown **this,
        struct Windows::Storage::Provider::IFileUpdateRequest *a2,
        struct IBindCtx *a3)
{
  int updated; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  Microsoft::WRL::Details::WeakReferenceImpl **v10; // rax
  const unsigned __int16 *StringRawBuffer; // rax
  HSTRING string; // [rsp+20h] [rbp-E0h] BYREF
  struct IShellItem *ppvItem; // [rsp+28h] [rbp-D8h] BYREF
  unsigned int v15; // [rsp+30h] [rbp-D0h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-C8h] BYREF
  int v17; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING *p_string; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v19[2]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v20[40]; // [rsp+60h] [rbp-A0h] BYREF

  v19[1] = -2LL;
  FilePickerTelemetryDesktop::ShowPickerWindow::Start<>((FilePickerTelemetryDesktop::ShowPickerWindow *)v20);
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  updated = IUnknown_QueryService(
              *(this - 6),
              &IID_IFilePickerInternal,
              &GUID_c13b3d3a_10d6_43f5_98db_b7ddd987b33d,
              &ppvOut);
  if ( updated < 0 )
    goto LABEL_24;
  v15 = 0;
  if ( (*(int (__fastcall **)(struct Windows::Storage::Provider::IFileUpdateRequest *, int *))(*(_QWORD *)a2 + 64LL))(
         a2,
         &v17) >= 0
    && v17 == 2
    && (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppvOut + 96LL))(ppvOut, &v15) >= 0 )
  {
    v9 = v15;
    if ( v15 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        TemplateEventDescriptor(
          Microsoft_Windows_Immersive_ShellHandle,
          &Picker_AppInstanceView_CompleteFileUpdate_UserInputNeeded);
      ppvItem = 0LL;
      p_string = &string;
      v10 = (Microsoft::WRL::Details::WeakReferenceImpl **)AgileGitPtr::AgileGitPtr(
                                                             (AgileGitPtr *)&string,
                                                             (const struct AgileGitPtr *)(this + 27));
      updated = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ICachedFileUpdaterEventSink>>>(
                  v10,
                  (__int64 *)&ppvItem);
      if ( updated >= 0 )
      {
        updated = ((__int64 (__fastcall *)(struct IShellItem *))ppvItem->lpVtbl->GetAttributes)(ppvItem);
        if ( updated >= 0 )
          updated = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 80LL))(ppvOut);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvItem);
      goto LABEL_24;
    }
  }
  else
  {
    v9 = v15;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    Template_tt(v8, v7, v9, a3 != 0LL);
  ppvItem = 0LL;
  if ( a3 )
  {
    string = 0LL;
    updated = (*(__int64 (__fastcall **)(struct Windows::Storage::Provider::IFileUpdateRequest *, HSTRING *))(*(_QWORD *)a2 + 48LL))(
                a2,
                &string);
    if ( updated >= 0 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvItem);
      StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
      updated = CAppInstanceView::_CreateDelegateAppItem((IUnknown *)this - 9, StringRawBuffer, a3, &ppvItem);
    }
    Windows::Internal::String::~String(&string);
  }
  if ( updated >= 0 )
  {
    string = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
    v19[0] = ppvItem;
    p_string = (HSTRING *)a2;
    updated = Microsoft::WRL::Details::MakeAndInitialize<CFileUpdateResult,IFileUpdateResult,Windows::Storage::Provider::IFileUpdateRequest * &,IShellItem * &>(
                &string,
                &p_string,
                v19);
    if ( updated >= 0 )
      updated = (*(__int64 (__fastcall **)(void *, HSTRING))(*(_QWORD *)ppvOut + 88LL))(ppvOut, string);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvItem);
LABEL_24:
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v20,
    (unsigned int)updated);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v20[0] = &FilePickerTelemetryDesktop::ShowPickerWindow::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v20);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v20);
  return (unsigned int)updated;
}
