/*
 * XREFs of ??$BinarySearchEx@VCompareGridElements@@@?$CTSimpleFixedArray@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@VElementCompare@ElementHelpers@@@@QEBAJAEBVCompareGridElements@@AEBV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEA_K@Z @ 0x1800A5DF0
 * Callers:
 *     ?v_AddChildToArray@CSwitchItemGrid@@MEAAJPEAUIMultitaskingViewElement@@@Z @ 0x180143560 (-v_AddChildToArray@CSwitchItemGrid@@MEAAJPEAUIMultitaskingViewElement@@@Z.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VHotTrackingElement@@U?$InterfaceList@UIMultitaskingViewGridElement@@U?$InterfaceList@UISwitchItemElement@@U?$InterfaceList@UIGlyphButtonHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A30A0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VHotTrackingElement@@U-$InterfaceList@UIMultitas.c)
 *     ?GetItemActivationTime@CSwitchItemElement@@UEAA_KXZ @ 0x1800A7820 (-GetItemActivationTime@CSwitchItemElement@@UEAA_KXZ.c)
 *     ?Compare@CompareGridElements@@QEBAHAEBV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@0@Z @ 0x1801A7EE0 (-Compare@CompareGridElements@@QEBAHAEBV-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTSimpleFixedArray<Microsoft::WRL::ComPtr<IMultitaskingViewElement>,ElementHelpers::ElementCompare>::BinarySearchEx<CompareGridElements>(
        __int64 *a1,
        CSwitchItemElement *a2,
        __int64 (__fastcall ****a3)(__int64 a1, int *a2, CSwitchItemElement **a3),
        unsigned __int64 *a4)
{
  __int64 v5; // rax
  __int64 (__fastcall ****v6)(__int64, int *, CSwitchItemElement **); // rsi
  int v8; // edi
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rcx
  __int64 v11; // rax
  unsigned __int64 v12; // rbx
  __int64 (__fastcall ***v13)(__int64, int *, CSwitchItemElement **); // rcx
  __int64 (__fastcall *v14)(__int64, int *, CSwitchItemElement **); // rax
  __int64 (*v15)(void); // rax
  __int64 ItemActivationTime; // rax
  CSwitchItemElement *v17; // rcx
  unsigned __int64 v18; // r14
  __int64 (__fastcall ***v19)(__int64, int *, CSwitchItemElement **); // rcx
  __int64 (__fastcall *v20)(__int64, int *, CSwitchItemElement **); // rax
  __int64 (*v21)(void); // rax
  __int64 v22; // rax
  CSwitchItemElement *v23; // rcx
  unsigned __int64 v24; // rsi
  int v25; // eax
  __int64 (__fastcall ****v27)(__int64, int *, CSwitchItemElement **); // rsi
  unsigned __int64 v28; // [rsp+60h] [rbp+40h]
  CSwitchItemElement *v29; // [rsp+68h] [rbp+48h] BYREF
  __int64 (__fastcall ****v30)(__int64, int *, CSwitchItemElement **); // [rsp+70h] [rbp+50h]

  v30 = a3;
  v29 = a2;
  *a4 = 0LL;
  v5 = a1[1];
  v6 = a3;
  v8 = -2147319765;
  if ( !v5 )
    return (unsigned int)v8;
  v9 = 0LL;
  v10 = v5 - 1;
  v28 = v5 - 1;
  v8 = 0;
  while ( 1 )
  {
    v11 = *a1;
    v29 = 0LL;
    v12 = (v10 + v9) >> 1;
    v13 = *(__int64 (__fastcall ****)(__int64, int *, CSwitchItemElement **))(v11 + 8 * v12);
    v14 = **v13;
    if ( (char *)v14 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
        (__int64)v13,
        (int *)&GUID_dda13508_825c_43f9_bcd8_7d0dc0e5d932,
        &v29);
    else
      v14((__int64)v13, (int *)&GUID_dda13508_825c_43f9_bcd8_7d0dc0e5d932, &v29);
    v15 = *(__int64 (**)(void))(*(_QWORD *)v29 + 32LL);
    if ( (char *)v15 == (char *)CSwitchItemElement::GetItemActivationTime )
      ItemActivationTime = CSwitchItemElement::GetItemActivationTime(v29);
    else
      ItemActivationTime = v15();
    v17 = v29;
    v18 = ItemActivationTime;
    if ( v29 )
    {
      v29 = 0LL;
      (*(void (__fastcall **)(CSwitchItemElement *))(*(_QWORD *)v17 + 16LL))(v17);
    }
    v19 = *v6;
    v29 = 0LL;
    v20 = **v19;
    if ( (char *)v20 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
        (__int64)v19,
        (int *)&GUID_dda13508_825c_43f9_bcd8_7d0dc0e5d932,
        &v29);
    else
      v20((__int64)v19, (int *)&GUID_dda13508_825c_43f9_bcd8_7d0dc0e5d932, &v29);
    v21 = *(__int64 (**)(void))(*(_QWORD *)v29 + 32LL);
    if ( (char *)v21 == (char *)CSwitchItemElement::GetItemActivationTime )
      v22 = CSwitchItemElement::GetItemActivationTime(v29);
    else
      v22 = v21();
    v23 = v29;
    v24 = v22;
    if ( v29 )
    {
      v29 = 0LL;
      (*(void (__fastcall **)(CSwitchItemElement *))(*(_QWORD *)v23 + 16LL))(v23);
    }
    if ( v18 > v24 )
    {
      v25 = -1;
      v9 = v12 + 1;
      goto LABEL_17;
    }
    if ( v18 >= v24 )
      break;
    v25 = 1;
    if ( v12 )
    {
      v10 = v12 - 1;
      v28 = v12 - 1;
      goto LABEL_18;
    }
    v8 = -2147319765;
LABEL_17:
    v10 = v28;
LABEL_18:
    v6 = v30;
    if ( v10 < v9 )
      v8 = -2147319765;
    if ( v8 < 0 )
    {
      if ( v25 < 0 )
        v12 = v9;
      goto LABEL_23;
    }
  }
  if ( v12 )
  {
    v27 = v30;
    do
    {
      if ( (unsigned int)CompareGridElements::Compare(v23, *a1 - 8 + 8 * v12, v27) )
        break;
      --v12;
    }
    while ( v12 );
  }
LABEL_23:
  *a4 = v12;
  return (unsigned int)v8;
}
