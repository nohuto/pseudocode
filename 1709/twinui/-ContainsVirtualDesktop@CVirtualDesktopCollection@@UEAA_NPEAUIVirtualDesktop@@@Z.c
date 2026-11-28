/*
 * XREFs of ?ContainsVirtualDesktop@CVirtualDesktopCollection@@UEAA_NPEAUIVirtualDesktop@@@Z @ 0x180021530
 * Callers:
 *     ?OnViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z @ 0x1800354F0 (-OnViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIVirtualDesktop@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180021A30 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIVirtualD.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIHolographicViewTransitionNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180021AC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIHolographicView.c)
 *     ?_QueryIdentityIUnknown@@YAJPEAUIUnknown@@PEAPEAU1@@Z @ 0x1800D68EC (-_QueryIdentityIUnknown@@YAJPEAUIUnknown@@PEAPEAU1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall CVirtualDesktopCollection::ContainsVirtualDesktop(
        CVirtualDesktopCollection *this,
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktop,Microsoft::WRL::FtmBase> *pDesktop)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktop,Microsoft::WRL::FtmBase> *v2; // rbx
  char v4; // r14
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktop,Microsoft::WRL::FtmBase> *ptr; // rdi
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *const, void **); // rax
  int v7; // eax
  HRESULT (__fastcall *v8)(IUnknown *, const _GUID *const, void **); // rax
  int Interface; // eax
  int v10; // edi
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  unsigned int (__fastcall *v12)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktop,Microsoft::WRL::FtmBase> *); // rax
  __int64 v13; // rdi
  IVirtualDesktop *v14; // rcx
  char v15; // di
  unsigned int (__fastcall *v16)(IUnknown *); // rax
  int v18; // esi
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktop,Microsoft::WRL::FtmBase> *v19; // [rsp+78h] [rbp+48h] BYREF
  void *ppvObject; // [rsp+80h] [rbp+50h] BYREF
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktop,Microsoft::WRL::FtmBase> *v21; // [rsp+88h] [rbp+58h]

  v2 = pDesktop;
  v4 = 0;
  ptr = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktop,Microsoft::WRL::FtmBase> *)this->_spUniversalDesktop.ptr_;
  if ( !pDesktop || !ptr )
    goto LABEL_16;
  if ( pDesktop == ptr )
    goto LABEL_35;
  ppvObject = 0LL;
  v19 = 0LL;
  QueryInterface = pDesktop->QueryInterface;
  v7 = (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktop,Microsoft::WRL::FtmBase>::QueryInterface
     ? Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktop,Microsoft::WRL::FtmBase>::QueryInterface(
         pDesktop,
         &GUID_00000000_0000_0000_c000_000000000046,
         &ppvObject)
     : QueryInterface(pDesktop, &GUID_00000000_0000_0000_c000_000000000046, &ppvObject);
  if ( v7 < 0 )
    goto LABEL_16;
  v8 = ptr->QueryInterface;
  if ( (char *)v8 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktop,Microsoft::WRL::FtmBase>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktop,Microsoft::WRL::FtmBase>::QueryInterface(
                  ptr,
                  &GUID_00000000_0000_0000_c000_000000000046,
                  (void **)&v19);
  else
    Interface = v8(ptr, &GUID_00000000_0000_0000_c000_000000000046, (void **)&v19);
  v10 = Interface;
  if ( Interface >= 0 )
  {
    Release = v19->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::Release(v19);
    else
      Release(v19);
  }
  v12 = *(unsigned int (__fastcall **)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktop,Microsoft::WRL::FtmBase> *))(*(_QWORD *)ppvObject + 16LL);
  if ( v12 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::Release )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktop,Microsoft::WRL::FtmBase> *)ppvObject);
  else
    v12((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktop,Microsoft::WRL::FtmBase> *)ppvObject);
  if ( v10 >= 0 && ppvObject == v19 )
  {
LABEL_35:
    v2 = v21;
  }
  else
  {
LABEL_16:
    v21 = v2;
    if ( v2 )
      v2->AddRef(v2);
    v4 = 1;
    v13 = 0LL;
    if ( !this->_rgDesktops._celem )
      goto LABEL_29;
    while ( 1 )
    {
      v14 = this->_rgDesktops._parray[v13].ptr_;
      if ( v14 && v2 )
      {
        if ( v14 == v2 )
          break;
        ppvObject = 0LL;
        v19 = 0LL;
        if ( _QueryIdentityIUnknown(v14, (IUnknown **)&ppvObject) >= 0 )
        {
          v18 = _QueryIdentityIUnknown(v2, &v19);
          if ( v18 >= 0 )
            v19->Release(v19);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObject + 16LL))(ppvObject);
          if ( v18 >= 0 && ppvObject == v19 )
            break;
        }
      }
      if ( ++v13 >= this->_rgDesktops._celem )
        goto LABEL_29;
    }
    if ( v13 == -1 )
    {
LABEL_29:
      v15 = 0;
      goto LABEL_24;
    }
  }
  v15 = 1;
LABEL_24:
  if ( (v4 & 1) != 0 && v2 )
  {
    v21 = 0LL;
    v16 = v2->Release;
    if ( (char *)v16 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::Release(v2);
    else
      v16(v2);
  }
  return v15;
}
