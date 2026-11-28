/*
 * XREFs of ?_HandleAddLocation@CManageLibraryLocationBase@@IEAAXXZ @ 0x1804616E4
 * Callers:
 *     ?OnEvent@CManageLibraryDialog@@MEAAXPEAUEvent@DirectUI@@@Z @ 0x1803A9B50 (-OnEvent@CManageLibraryDialog@@MEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180461FE0 (-_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ @ 0x180061830 (-InternalRelease@-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180458F08 (--0-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ??1AddLibraryLocation@LibraryTelemetry@@QEAA@XZ @ 0x1804590BC (--1AddLibraryLocation@LibraryTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@AddLibraryLocation@LibraryTelemetry@@QEAAXW4LocationChangeEntryPoint@2@@Z @ 0x18045A21C (-StartActivity@AddLibraryLocation@LibraryTelemetry@@QEAAXW4LocationChangeEntryPoint@2@@Z.c)
 *     ?Stop@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18045A314 (-Stop@-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z @ 0x1804618AC (-_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z.c)
 *     GetLocationCollectionFromItem @ 0x1804659FC (GetLocationCollectionFromItem.c)
 *     LaunchCFDForLibrary @ 0x1804662B8 (LaunchCFDForLibrary.c)
 *     CLibraryLocationFileDialogEvent_CreateInstance @ 0x180467D90 (CLibraryLocationFileDialogEvent_CreateInstance.c)
 */

void __fastcall CManageLibraryLocationBase::_HandleAddLocation(CManageLibraryLocationBase *this)
{
  __int64 v2; // rdx
  int Instance; // ebx
  __int64 v4; // rbx
  __int64 v5; // rax
  unsigned int i; // edi
  __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v10; // [rsp+30h] [rbp-D8h] BYREF
  struct IShellItem *v11; // [rsp+38h] [rbp-D0h] BYREF
  struct IShellItem *v12; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v13[2]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v14[40]; // [rsp+58h] [rbp-B0h] BYREF

  wil::ActivityBase<LibraryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LibraryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v14,
    (__int64)"AddLibraryLocation");
  v14[0] = &LibraryTelemetry::AddLibraryLocation::`vftable';
  LibraryTelemetry::AddLibraryLocation::StartActivity((__int64)v14, 2);
  v13[0] = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v13);
  Instance = CLibraryLocationFileDialogEvent_CreateInstance(*((_QWORD *)this + 41), v2, v13);
  if ( Instance >= 0 )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
    v4 = v13[0];
    v5 = (*(__int64 (__fastcall **)(CManageLibraryLocationBase *))(*(_QWORD *)this + 128LL))(this);
    Instance = LaunchCFDForLibrary(v5, *((_QWORD *)this + 41), v4, &v12);
    if ( Instance >= 0 )
    {
      v10 = 0LL;
      Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease(&v10);
      Instance = GetLocationCollectionFromItem(v12);
      if ( Instance >= 0 )
      {
        (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 56LL))(v10, &v9);
        for ( i = 0; i < (unsigned int)v9; ++i )
        {
          v11 = 0LL;
          v7 = v10;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
          Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IShellItem **))(*(_QWORD *)v7 + 64LL))(
                       v7,
                       i,
                       &v11);
          if ( Instance >= 0 )
          {
            v8 = CManageLibraryLocationBase::_HandleAddLocationHelper(this, v11);
            if ( !Instance )
              Instance = v8;
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
        }
      }
      Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease(&v10);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
  }
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v14,
    Instance);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v13);
  LibraryTelemetry::AddLibraryLocation::~AddLibraryLocation((LibraryTelemetry::AddLibraryLocation *)v14);
}
