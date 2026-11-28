/*
 * XREFs of ??$BinarySearchEx@VCompareGridElements@@@?$CTSimpleFixedArray@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@VElementCompare@ElementHelpers@@@@QEBAJAEBVCompareGridElements@@AEBV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEA_K@Z @ 0x1800DC800
 * Callers:
 *     ?v_AddChildToArray@CSwitchItemGrid@@MEAAJPEAUIMultitaskingViewElement@@@Z @ 0x1800DA350 (-v_AddChildToArray@CSwitchItemGrid@@MEAAJPEAUIMultitaskingViewElement@@@Z.c)
 * Callees:
 *     ?s_GetActivationTime@CompareGridElements@@CA_KPEAUIMultitaskingViewElement@@@Z @ 0x1800DC778 (-s_GetActivationTime@CompareGridElements@@CA_KPEAUIMultitaskingViewElement@@@Z.c)
 *     ?GetItemActivationTime@CSwitchItemElement@@UEAA_KXZ @ 0x1800E1BC0 (-GetItemActivationTime@CSwitchItemElement@@UEAA_KXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VHotTrackingElement@@U?$InterfaceList@UIMultitaskingViewGridElement@@U?$InterfaceList@UISwitchItemElement@@U?$InterfaceList@UIGlyphButtonHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E8300 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VHotTrackingElement@@U-$InterfaceList@UIMultitas.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTSimpleFixedArray<Microsoft::WRL::ComPtr<IMultitaskingViewElement>,ElementHelpers::ElementCompare>::BinarySearchEx<CompareGridElements>(
        CTSimpleFixedArray<Microsoft::WRL::ComPtr<IMultitaskingViewElement>,ElementHelpers::ElementCompare> *this,
        const CompareGridElements *t,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **piElem,
        unsigned __int64 *tcompare)
{
  unsigned __int64 *v4; // r12
  unsigned __int64 celem; // rax
  int v7; // edi
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rbx
  unsigned __int64 ActivationTime; // r15
  unsigned __int64 v12; // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **v13; // r12
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *parray; // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *ptr; // rcx
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *const, void **); // rax
  __int64 (*v17)(void); // rax
  __int64 ItemActivationTime; // rax
  void *v19; // rcx
  unsigned __int64 v20; // r14
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v21; // rcx
  HRESULT (__fastcall *v22)(IUnknown *, const _GUID *const, void **); // rax
  __int64 (*SetParent)(void); // rax
  __int64 v24; // rax
  CSwitchItemElement *v25; // rcx
  unsigned __int64 v26; // rsi
  int v28; // eax
  CSwitchItemElement *v29[3]; // [rsp+20h] [rbp-18h] BYREF
  void *ppvObject; // [rsp+80h] [rbp+48h] BYREF
  const CompareGridElements *v31; // [rsp+88h] [rbp+50h]
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **v32; // [rsp+90h] [rbp+58h]
  unsigned __int64 *v33; // [rsp+98h] [rbp+60h]

  v33 = tcompare;
  v32 = piElem;
  v31 = t;
  *tcompare = 0LL;
  v4 = tcompare;
  celem = this->_celem;
  v7 = -2147319765;
  if ( celem )
  {
    v8 = 0LL;
    v9 = celem - 1;
    v7 = 0;
    LODWORD(v31) = 0;
    do
    {
      v10 = (v9 + v8) >> 1;
      ActivationTime = CompareGridElements::s_GetActivationTime((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this->_parray[v10].ptr_);
      v12 = CompareGridElements::s_GetActivationTime(*v32);
      if ( ActivationTime > v12 )
      {
        v28 = -1;
        v8 = v10 + 1;
      }
      else
      {
        if ( ActivationTime >= v12 )
        {
          if ( v10 )
          {
            v13 = v32;
            do
            {
              parray = this->_parray;
              ppvObject = 0LL;
              ptr = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)parray[v10 - 1].ptr_;
              QueryInterface = ptr->QueryInterface;
              if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
                Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                  ptr,
                  &GUID_dda13508_825c_43f9_bcd8_7d0dc0e5d932,
                  &ppvObject);
              else
                QueryInterface(ptr, &GUID_dda13508_825c_43f9_bcd8_7d0dc0e5d932, &ppvObject);
              v17 = *(__int64 (**)(void))(*(_QWORD *)ppvObject + 32LL);
              if ( (char *)v17 == (char *)CSwitchItemElement::GetItemActivationTime )
                ItemActivationTime = CSwitchItemElement::GetItemActivationTime((CSwitchItemElement *)ppvObject);
              else
                ItemActivationTime = v17();
              v19 = ppvObject;
              v20 = ItemActivationTime;
              if ( ppvObject )
              {
                ppvObject = 0LL;
                (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
              }
              v21 = *v13;
              v29[0] = 0LL;
              v22 = v21->QueryInterface;
              if ( (char *)v22 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
                Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                  v21,
                  &GUID_dda13508_825c_43f9_bcd8_7d0dc0e5d932,
                  (void **)v29);
              else
                v22(v21, &GUID_dda13508_825c_43f9_bcd8_7d0dc0e5d932, (void **)v29);
              SetParent = (__int64 (*)(void))v29[0]->SetParent;
              if ( (char *)SetParent == (char *)CSwitchItemElement::GetItemActivationTime )
                v24 = CSwitchItemElement::GetItemActivationTime(v29[0]);
              else
                v24 = SetParent();
              v25 = v29[0];
              v26 = v24;
              if ( v29[0] )
              {
                v29[0] = 0LL;
                v25->Release(v25);
              }
              if ( v20 > v26 )
                break;
              if ( v20 < v26 )
                break;
              --v10;
            }
            while ( v10 );
            v7 = (int)v31;
            v4 = v33;
          }
          goto LABEL_21;
        }
        v28 = 1;
        if ( v10 )
          v9 = v10 - 1;
        else
          v7 = -2147319765;
      }
      if ( v9 < v8 )
        v7 = -2147319765;
      LODWORD(v31) = v7;
    }
    while ( v7 >= 0 );
    if ( v28 < 0 )
      v10 = v8;
LABEL_21:
    *v4 = v10;
  }
  return (unsigned int)v7;
}
