/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4d8f81cd41aabd4d4cc84313cd551d00___::Run @ 0x180071670
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@IEAAKXZ @ 0x180076BD8 (-InternalRelease@-$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4d8f81cd41aabd4d4cc84313cd551d00___::Run(
        __int64 a1)
{
  CGITCallbackArray *v2; // rcx
  HRESULT (__fastcall *GetUnmarshalClass)(CGITCallbackArray *, unsigned int *); // rax
  unsigned __int64 v4; // rax
  HRESULT v5; // r9d
  unsigned int v6; // ebx
  CGITCallbackArray *v7; // rdi
  HRESULT (__fastcall *GetMarshalSizeMax)(CGITCallbackArray *, unsigned int, const _GUID *, void **); // rax
  IMarshal_vtbl *v9; // r10
  HRESULT (__fastcall *v10)(CGITCookieObject *, const _GUID *, void **); // rax
  HRESULT v11; // eax
  HRESULT v12; // edi
  HRESULT v13; // eax
  void *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v15; // [rsp+70h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktopNotification> v16; // [rsp+78h] [rbp+10h] BYREF

  v2 = *(CGITCallbackArray **)(a1 + 24);
  GetUnmarshalClass = (HRESULT (__fastcall *)(CGITCallbackArray *, unsigned int *))v2->GetUnmarshalClass;
  if ( GetUnmarshalClass == CGITCallbackArray::GetCount )
  {
    v4 = (unsigned __int64)v2->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>::IObjectArray::IUnknown::__vftable;
    if ( v4 > 0xFFFFFFFF )
    {
      LODWORD(v4) = -1;
      v15 = -1;
      v5 = -2147024362;
    }
    else
    {
      v15 = (unsigned int)v2->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>::IObjectArray::IUnknown::__vftable;
      v5 = 0;
    }
  }
  else
  {
    v5 = GetUnmarshalClass(v2, &v15);
    LODWORD(v4) = v15;
  }
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x7Bu,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp",
      v5);
  }
  else
  {
    v6 = 0;
    if ( (_DWORD)v4 )
    {
      while ( 1 )
      {
        v16.ptr_ = 0LL;
        v7 = *(CGITCallbackArray **)(a1 + 24);
        Microsoft::WRL::ComPtr<IVirtualDesktopNotification>::InternalRelease(&v16);
        GetMarshalSizeMax = (HRESULT (__fastcall *)(CGITCallbackArray *, unsigned int, const _GUID *, void **))v7->GetMarshalSizeMax;
        if ( GetMarshalSizeMax != CGITCallbackArray::GetAt )
          break;
        v16.ptr_ = 0LL;
        if ( (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>_vtbl *)v6 < v7->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>::IObjectArray::IUnknown::__vftable )
        {
          v9 = v7->marshaller_.ptr_[v6].__vftable;
          v10 = (HRESULT (__fastcall *)(CGITCookieObject *, const _GUID *, void **))*((_QWORD *)v9->QueryInterface + 3);
          if ( v10 == CGITCookieObject::GetInterface )
          {
            v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, Microsoft::WRL::ComPtr<IVirtualDesktopNotification> *))(*(_QWORD *)v9->UnmarshalInterface + 40LL))(
                    v9->UnmarshalInterface,
                    LODWORD(v9->MarshalInterface),
                    &GUID_c179334c_4295_40d3_bea1_c654d965605a,
                    &v16);
            v12 = v11;
            if ( v11 < 0 )
              wil::details::in1diag3::Return_Hr(retaddr, 0x35u, "shell\\lib\\gitreglist.cpp", v11);
            goto LABEL_11;
          }
          v13 = v10(
                  (CGITCookieObject *)v7->marshaller_.ptr_[v6].__vftable,
                  &GUID_c179334c_4295_40d3_bea1_c654d965605a,
                  (void **)&v16.ptr_);
          goto LABEL_21;
        }
        v12 = -2147024809;
LABEL_11:
        if ( v12 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x7Bu,
            "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp",
            v12);
        else
          (*(void (__fastcall **)(IVirtualDesktopNotification *, _QWORD))(a1 + 16))(v16.ptr_, *(_QWORD *)(a1 + 32));
        Microsoft::WRL::ComPtr<IVirtualDesktopNotification>::InternalRelease(&v16);
        if ( ++v6 >= v15 )
          return;
      }
      v13 = GetMarshalSizeMax(v7, v6, &GUID_c179334c_4295_40d3_bea1_c654d965605a, (void **)&v16.ptr_);
LABEL_21:
      v12 = v13;
      goto LABEL_11;
    }
  }
}
