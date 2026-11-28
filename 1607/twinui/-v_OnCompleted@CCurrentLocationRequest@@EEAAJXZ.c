/*
 * XREFs of ?v_OnCompleted@CCurrentLocationRequest@@EEAAJXZ @ 0x180478D70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800B4AC0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x180473D78 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 *     BindCtx_CreateWithObjectParam_0 @ 0x18047B530 (BindCtx_CreateWithObjectParam_0.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CCurrentLocationRequest::v_OnCompleted(CCurrentLocationRequest *this)
{
  Microsoft::WRL::Details::WeakReferenceImpl **v2; // rax
  int v3; // esi
  __int64 *v4; // rbx
  __int64 v5; // rcx
  __int64 v7; // [rsp+50h] [rbp+20h] BYREF
  __int64 *v8; // [rsp+58h] [rbp+28h] BYREF
  __int64 v9; // [rsp+60h] [rbp+30h] BYREF

  v9 = 0LL;
  v8 = &v7;
  v2 = (Microsoft::WRL::Details::WeakReferenceImpl **)AgileGitPtr::AgileGitPtr(
                                                        (AgileGitPtr *)&v7,
                                                        (CCurrentLocationRequest *)((char *)this + 40));
  v3 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(v2, &v9);
  if ( v3 >= 0 )
  {
    v4 = 0LL;
    v8 = 0LL;
    if ( *((_QWORD *)this + 7) )
    {
      v7 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
      if ( (int)CStorageItem_GetValidatedStorageItem(*((_QWORD *)this + 7), *((_QWORD *)this + 6), &v7) >= 0 )
      {
        BindCtx_CreateWithObjectParam_0(v5, v7, &v8);
        v4 = v8;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    }
    v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 208LL))(v9, v4);
    if ( v4 )
    {
      v8 = 0LL;
      (*(void (__fastcall **)(__int64 *))(*v4 + 16))(v4);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return (unsigned int)v3;
}
