/*
 * XREFs of ?_CanAddValidatedItem@CFileOpenPickerUIBase@@IEAAJPEAUIStorageItem@Storage@Windows@@PEAE@Z @ 0x180477EE8
 * Callers:
 *     ?AddFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@PEAUIStorageFile@Storage@Windows@@PEAW4AddFileResult@Provider@Pickers@45@@Z @ 0x180475810 (-AddFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@PEAUIStorageFile@Storage@Windows@@PEAW4AddFi.c)
 *     ?CanAddFile@CFileOpenPickerUIBase@@UEAAJPEAUIStorageFile@Storage@Windows@@PEAE@Z @ 0x180475A70 (-CanAddFile@CFileOpenPickerUIBase@@UEAAJPEAUIStorageFile@Storage@Windows@@PEAE@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800B4AC0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x180473D78 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFileOpenPickerUIBase::_CanAddValidatedItem(
        CFileOpenPickerUIBase *this,
        struct Windows::Storage::IStorageItem *a2,
        unsigned __int8 *a3)
{
  int ShellItemFromStorageItem; // ebx
  Microsoft::WRL::Details::WeakReferenceImpl **v7; // rax
  _BYTE v9[8]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v10; // [rsp+28h] [rbp-18h]
  _BYTE *v11; // [rsp+30h] [rbp-10h]
  __int64 v12; // [rsp+70h] [rbp+30h] BYREF
  __int64 v13; // [rsp+78h] [rbp+38h] BYREF

  v10 = -2LL;
  *a3 = 0;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
  ShellItemFromStorageItem = GetShellItemFromStorageItem(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v12);
  if ( ShellItemFromStorageItem >= 0 )
  {
    v13 = 0LL;
    v11 = v9;
    v7 = (Microsoft::WRL::Details::WeakReferenceImpl **)AgileGitPtr::AgileGitPtr(
                                                          (AgileGitPtr *)v9,
                                                          (CFileOpenPickerUIBase *)((char *)this + 32));
    ShellItemFromStorageItem = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(
                                 v7,
                                 &v13);
    if ( ShellItemFromStorageItem >= 0 )
      *a3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 72LL))(v13, v12);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
  return (unsigned int)ShellItemFromStorageItem;
}
