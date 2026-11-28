/*
 * XREFs of ??$MakeAndInitialize@VStubImmersiveApplication@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVStubImmersiveApplication@@AEAPEBG@Z @ 0x1803416B0
 * Callers:
 *     _anonymous_namespace_::TerminateStickyApplication @ 0x18035C7B0 (_anonymous_namespace_--TerminateStickyApplication.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0StubImmersiveApplication@@QEAA@XZ @ 0x180343DF0 (--0StubImmersiveApplication@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<StubImmersiveApplication,StubImmersiveApplication,unsigned short const * &>(
        StubImmersiveApplication **ppvObject,
        const wchar_t **arg1)
{
  StubImmersiveApplication *v4; // rax
  unsigned int v5; // ebx
  const wchar_t *v6; // rdx
  StubImmersiveApplication *v7; // rax
  StubImmersiveApplication *v8; // rdi
  HRESULT v9; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<StubImmersiveApplication> object; // [rsp+30h] [rbp+8h] BYREF

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v4 = (StubImmersiveApplication *)operator new(0x28uLL, &std::nothrow);
  if ( v4 )
  {
    StubImmersiveApplication::StubImmersiveApplication(v4);
    v6 = *arg1;
    v8 = v7;
    object.ptr_ = v7;
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &v7->m_appId,
           v6,
           0xFFFFFFFFFFFFFFFFuLL);
    v5 = v9;
    if ( v9 >= 0 )
    {
      if ( v8 )
        v8->AddRef(v8);
      *ppvObject = v8;
      v5 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0xEu, "shell\\inc\\stubimmersiveapplication.h", v9);
    }
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&object);
  return v5;
}
