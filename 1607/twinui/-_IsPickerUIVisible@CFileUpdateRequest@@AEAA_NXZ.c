/*
 * XREFs of ?_IsPickerUIVisible@CFileUpdateRequest@@AEAA_NXZ @ 0x18047FCF4
 * Callers:
 *     ?UpdateLocalFile@CFileUpdateRequest@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x18047F9D0 (-UpdateLocalFile@CFileUpdateRequest@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800B4AC0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x180473D78 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CFileUpdateRequest::_IsPickerUIVisible(CFileUpdateRequest *this)
{
  bool v1; // bl
  Microsoft::WRL::Details::WeakReferenceImpl **v2; // rax
  int v4; // [rsp+40h] [rbp+8h] BYREF
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF
  char v6; // [rsp+50h] [rbp+18h] BYREF

  v1 = 0;
  v5 = 0LL;
  v2 = (Microsoft::WRL::Details::WeakReferenceImpl **)AgileGitPtr::AgileGitPtr(
                                                        (AgileGitPtr *)&v6,
                                                        (CFileUpdateRequest *)((char *)this + 64));
  if ( (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(v2, &v5) >= 0
    && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 168LL))(v5, &v4) >= 0 )
  {
    v1 = v4 == 2;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  return v1;
}
