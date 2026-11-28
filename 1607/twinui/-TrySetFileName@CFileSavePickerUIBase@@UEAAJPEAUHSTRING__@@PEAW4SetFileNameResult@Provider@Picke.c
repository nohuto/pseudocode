/*
 * XREFs of ?TrySetFileName@CFileSavePickerUIBase@@UEAAJPEAUHSTRING__@@PEAW4SetFileNameResult@Provider@Pickers@Storage@Windows@@@Z @ 0x18047C780
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800B4AC0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x180473D78 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFileSavePickerUIBase::TrySetFileName(
        CFileSavePickerUIBase *this,
        HSTRING a2,
        enum Windows::Storage::Pickers::Provider::SetFileNameResult *a3)
{
  Microsoft::WRL::Details::WeakReferenceImpl **v5; // rax
  int v6; // ebx
  int v7; // eax
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  *(_DWORD *)a3 = 0;
  v9 = 0LL;
  v5 = (Microsoft::WRL::Details::WeakReferenceImpl **)AgileGitPtr::AgileGitPtr(
                                                        (AgileGitPtr *)&v10,
                                                        (CFileSavePickerUIBase *)((char *)this + 24));
  v6 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(v5, &v9);
  if ( v6 < 0 )
    goto LABEL_9;
  v7 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v9 + 112LL))(v9, a2);
  v6 = v7;
  switch ( v7 )
  {
    case -2147024891:
      *(_DWORD *)a3 = 2;
      goto LABEL_8;
    case -2147024809:
      *(_DWORD *)a3 = 1;
LABEL_8:
      v6 = 0;
      break;
    case 0:
      *(_DWORD *)a3 = 0;
      break;
  }
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return (unsigned int)v6;
}
