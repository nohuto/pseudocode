/*
 * XREFs of ?v_OnCompleted@CFileUpdateRequest@@EEAAJXZ @ 0x1804804A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     Template_q @ 0x18006E17C (Template_q.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800B4AC0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x180473D78 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 *     BindCtx_CreateWithObjectParam_0 @ 0x18047B530 (BindCtx_CreateWithObjectParam_0.c)
 *     ?_GetValidatedUpdatedFile@CFileUpdateRequest@@AEAAJPEAPEAUIStorageItem@Storage@Windows@@@Z @ 0x18047FB30 (-_GetValidatedUpdatedFile@CFileUpdateRequest@@AEAAJPEAPEAUIStorageItem@Storage@Windows@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFileUpdateRequest::v_OnCompleted(CFileUpdateRequest *this)
{
  Microsoft::WRL::Details::WeakReferenceImpl **v2; // rax
  int v3; // edi
  __int64 v4; // rbx
  IBindCtx *v5; // rcx
  struct Windows::Storage::IStorageItem *v7; // [rsp+50h] [rbp+20h] BYREF
  __int64 v8; // [rsp+58h] [rbp+28h] BYREF
  __int64 v9; // [rsp+60h] [rbp+30h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    Template_q(
      Microsoft_Windows_Immersive_ShellHandle,
      &Picker_CachedFileUpdater_FileUpdateRequest_Stop,
      *((_DWORD *)this + 18));
  v8 = 0LL;
  v2 = (Microsoft::WRL::Details::WeakReferenceImpl **)AgileGitPtr::AgileGitPtr(
                                                        (AgileGitPtr *)&v7,
                                                        (CFileUpdateRequest *)((char *)this + 40));
  v3 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(v2, &v8);
  if ( v3 >= 0 )
  {
    v4 = 0LL;
    v9 = 0LL;
    v7 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    if ( (int)CFileUpdateRequest::_GetValidatedUpdatedFile((CFileUpdateRequest *)((char *)this - 24), &v7) >= 0 )
    {
      v3 = BindCtx_CreateWithObjectParam_0(v5, (__int64)v7, &v9);
      v4 = v9;
    }
    if ( v3 >= 0 )
      v3 = (*(__int64 (__fastcall **)(__int64, char *, __int64))(*(_QWORD *)v8 + 128LL))(v8, (char *)this - 24, v4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return (unsigned int)v3;
}
