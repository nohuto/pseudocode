/*
 * XREFs of ??$BinarySearchEx@VCompareGridElements@@@?$CTSimpleFixedArray@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@VElementCompare@ElementHelpers@@@@QEBAJAEBVCompareGridElements@@AEBV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEA_K@Z @ 0x1800D2BF0
 * Callers:
 *     ?v_AddChildToArray@CSwitchItemGrid@@MEAAJPEAUIMultitaskingViewElement@@@Z @ 0x1800D0FA0 (-v_AddChildToArray@CSwitchItemGrid@@MEAAJPEAUIMultitaskingViewElement@@@Z.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VHotTrackingElement@@UIMultitaskingViewGridElement@@UISwitchItemElement@@UIGlyphButtonHost@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C3760 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VHotTracki.c)
 *     ?GetItemActivationTime@CSwitchItemElement@@UEAA_KXZ @ 0x1800C5AE0 (-GetItemActivationTime@CSwitchItemElement@@UEAA_KXZ.c)
 *     ?s_GetActivationTime@CompareGridElements@@CA_KPEAUIMultitaskingViewElement@@@Z @ 0x1800D2DA4 (-s_GetActivationTime@CompareGridElements@@CA_KPEAUIMultitaskingViewElement@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTSimpleFixedArray<Microsoft::WRL::ComPtr<IMultitaskingViewElement>,ElementHelpers::ElementCompare>::BinarySearchEx<CompareGridElements>(
        CTSimpleFixedArray<Microsoft::WRL::ComPtr<IMultitaskingViewElement>,ElementHelpers::ElementCompare> *this,
        const CompareGridElements *t,
        const Microsoft::WRL::ComPtr<IMultitaskingViewElement> *piElem,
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
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost> **v13; // r12
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *parray; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost> *ptr; // rcx
  __int64 (__fastcall *QueryInterface)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost> *, const _GUID *, Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost> **); // rax
  __int64 (*v17)(void); // rax
  __int64 ItemActivationTime; // rax
  void *v19; // rcx
  unsigned __int64 v20; // r14
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost> *v21; // rcx
  __int64 (__fastcall *v22)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost> *, const _GUID *, Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost> **); // rax
  __int64 (*SetParent)(void); // rax
  __int64 v24; // rax
  CSwitchItemElement *v25; // rcx
  unsigned __int64 v26; // rsi
  int v28; // eax
  CSwitchItemElement *v29[3]; // [rsp+20h] [rbp-18h] BYREF
  void *ppvObject; // [rsp+80h] [rbp+48h] BYREF
  const CompareGridElements *v31; // [rsp+88h] [rbp+50h]
  const Microsoft::WRL::ComPtr<IMultitaskingViewElement> *v32; // [rsp+90h] [rbp+58h]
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
      ActivationTime = CompareGridElements::s_GetActivationTime(this->_parray[v10].ptr_);
      v12 = CompareGridElements::s_GetActivationTime(v32->ptr_);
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
            v13 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost> **)v32;
            do
            {
              parray = this->_parray;
              ppvObject = 0LL;
              ptr = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost> *)parray[v10 - 1].ptr_;
              QueryInterface = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost> *, const _GUID *, Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost> **))ptr->QueryInterface;
              if ( QueryInterface == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost>::QueryInterface )
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost>::QueryInterface(
                  ptr,
                  &GUID_dda13508_825c_43f9_bcd8_7d0dc0e5d932,
                  (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost> **)&ppvObject);
              else
                QueryInterface(
                  ptr,
                  &GUID_dda13508_825c_43f9_bcd8_7d0dc0e5d932,
                  (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost> **)&ppvObject);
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
              v22 = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost> *, const _GUID *, Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost> **))v21->QueryInterface;
              if ( v22 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost>::QueryInterface )
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost>::QueryInterface(
                  v21,
                  &GUID_dda13508_825c_43f9_bcd8_7d0dc0e5d932,
                  v29);
              else
                v22(v21, &GUID_dda13508_825c_43f9_bcd8_7d0dc0e5d932, v29);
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
          goto LABEL_23;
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
LABEL_23:
    *v4 = v10;
  }
  return (unsigned int)v7;
}
