/*
 * XREFs of ??$_GetDeferral@VCCurrentLocationRequestDeferral@@@?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@IEAAJPEAPEAUICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x180473FF4
 * Callers:
 *     ?GetDeferral@CCurrentLocationRequest@@UEAAJPEAPEAUICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x180476070 (-GetDeferral@CCurrentLocationRequest@@UEAAJPEAPEAUICurrentLocationRequestDeferral@Provider@Picke.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800B4AC0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1800B5A38 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$AsWeak@UIStartSizingFrameCallback@@@WRL@Microsoft@@YAJPEAUIStartSizingFrameCallback@@PEAVWeakRef@01@@Z @ 0x18045F07C (--$AsWeak@UIStartSizingFrameCallback@@@WRL@Microsoft@@YAJPEAUIStartSizingFrameCallback@@PEAVWeak.c)
 *     ??$Make@VCCurrentLocationRequestDeferral@@QEAV?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCurrentLocationRequestDeferral@@@12@$$QEBQEAV?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Z @ 0x1804734F4 (--$Make@VCCurrentLocationRequestDeferral@@QEAV-$CDeferrableRequest@UICurrentLocationRequestDefer.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180473E00 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Wi.c)
 */

__int64 __fastcall CDeferrableRequest<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>::_GetDeferral<CCurrentLocationRequestDeferral>(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v2; // rbx
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rax
  Microsoft::WRL::Details::WeakReferenceImpl **v6; // rax
  int v7; // ecx
  _QWORD *v8; // rax
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rcx
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rax
  __int64 *v11; // rcx
  __int64 *v12; // rax
  int v13; // ebx
  __int64 (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp+20h] BYREF
  __int64 *v16; // [rsp+48h] [rbp+28h] BYREF
  __int64 (__fastcall ***v17)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp+30h] BYREF

  *a2 = 0LL;
  v2 = (__int64 *)(a1 + 16);
  v3 = 0LL;
  v15 = 0LL;
  if ( *(_QWORD *)(a1 + 16) )
  {
    v6 = (Microsoft::WRL::Details::WeakReferenceImpl **)AgileGitPtr::AgileGitPtr(
                                                          (AgileGitPtr *)&v16,
                                                          (const struct AgileGitPtr *)(a1 + 16));
    v7 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>>>(
           v6,
           (__int64 *)&v15);
    v3 = v15;
  }
  else
  {
    v7 = -2147467259;
  }
  if ( v7 >= 0 )
    goto LABEL_11;
  v17 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a1;
  v8 = Microsoft::WRL::Details::Make<CCurrentLocationRequestDeferral,CDeferrableRequest<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral> * const>(
         &v16,
         &v17);
  v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v8;
  *v8 = 0LL;
  v10 = v15;
  v15 = v9;
  v17 = v10;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  v11 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(__int64 *))(*v11 + 16))(v11);
  }
  v3 = v15;
  if ( v15 )
  {
    v16 = v2;
    v12 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v16);
    v13 = Microsoft::WRL::AsWeak<IStartSizingFrameCallback>(v15, v12);
    v3 = v15;
  }
  else
  {
    v13 = -2147024882;
  }
  if ( v13 >= 0 )
  {
LABEL_11:
    if ( v3 )
    {
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v3)[1])(v3);
      v3 = v15;
    }
    *a2 = v3;
    v13 = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  return (unsigned int)v13;
}
