/*
 * XREFs of ?SetEventSink@ComponentUIHostedAppFrame@@UEAAJPEAUIWeakReference@@@Z @ 0x180481FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800B4AC0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DF740 (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x180480728 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@WRL@M.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ComponentUIHostedAppFrame::SetEventSink(ComponentUIHostedAppFrame *this, struct IWeakReference *a2)
{
  __int64 v4; // rcx
  Microsoft::WRL::Details::WeakReferenceImpl **v5; // rax
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  struct IWeakReference *v10; // [rsp+50h] [rbp+20h] BYREF
  char v11; // [rsp+58h] [rbp+28h] BYREF
  char *v12; // [rsp+60h] [rbp+30h]

  v10 = a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v10);
  v10 = 0LL;
  v4 = *((_QWORD *)this + 21);
  *((_QWORD *)this + 21) = a2;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease((__int64 *)&v10);
  if ( *((_QWORD *)this + 22) )
  {
    v10 = 0LL;
    v12 = &v11;
    v5 = (Microsoft::WRL::Details::WeakReferenceImpl **)AgileGitPtr::AgileGitPtr(
                                                          (AgileGitPtr *)&v11,
                                                          (ComponentUIHostedAppFrame *)((char *)this + 168));
    v6 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IHostedApplicationEventSink>>>(
           v5,
           (__int64 *)&v10);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x191,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        (const char *)(unsigned int)v6);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
      return v7;
    }
    ((void (__fastcall *)(struct IWeakReference *, _QWORD))v10->lpVtbl->Resolve)(v10, *((_QWORD *)this + 22));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  }
  return 0LL;
}
