/*
 * XREFs of ?v_OnCompleted@CTargetFileRequest@@EEAAJXZ @ 0x18047CFC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180083070 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800B4AC0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18046AD04 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x180473D78 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 *     BindCtx_CreateWithObjectParam_0 @ 0x18047B530 (BindCtx_CreateWithObjectParam_0.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x18047B6FC (-ContinueOnCurrentThread@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflecto.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CTargetFileRequest::v_OnCompleted(CTargetFileRequest *this)
{
  Microsoft::WRL::Details::WeakReferenceImpl **v2; // rax
  int v3; // esi
  __int64 v4; // rbx
  IBindCtx *v5; // rcx
  _BYTE v7[80]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v8; // [rsp+A0h] [rbp+20h] BYREF
  __int64 *v9; // [rsp+A8h] [rbp+28h] BYREF
  __int64 v10; // [rsp+B0h] [rbp+30h] BYREF

  v10 = 0LL;
  v9 = &v8;
  v2 = (Microsoft::WRL::Details::WeakReferenceImpl **)AgileGitPtr::AgileGitPtr(
                                                        (AgileGitPtr *)&v8,
                                                        (CTargetFileRequest *)((char *)this + 40));
  v3 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(v2, &v10);
  if ( v3 >= 0 )
  {
    v4 = 0LL;
    v9 = 0LL;
    if ( *((_QWORD *)this + 46) )
    {
      v8 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
      if ( (int)CStorageItem_GetValidatedStorageItem(*((_QWORD *)this + 46), *((_QWORD *)this + 45), &v8) >= 0 )
      {
        BindCtx_CreateWithObjectParam_0(v5, v8, (__int64 *)&v9);
        v4 = (__int64)v9;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    }
    v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 120LL))(v10, v4);
    if ( v4 )
    {
      v9 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (CTargetFileRequest *)((char *)this + 48),
    (wil::ActivityThreadWatcher *)v7);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)this + 6,
    v3);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return (unsigned int)v3;
}
