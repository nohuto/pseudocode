/*
 * XREFs of ?_FindExistingItem@SwitchItemCollection@@AEAA?AV?$ComPtr@UIObservableItem@@@WRL@Microsoft@@PEAUIApplicationView@@@Z @ 0x180040408
 * Callers:
 *     ?GetItemForView@SwitchItemCollection@@UEAAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x180040580 (-GetItemForView@SwitchItemCollection@@UEAAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_RemoveViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z @ 0x180428A10 (-_RemoveViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?_UpdateShowInSwitchers@SwitchItemCollection@@AEAAJPEAUIApplicationView@@_N@Z @ 0x180428A88 (-_UpdateShowInSwitchers@SwitchItemCollection@@AEAAJPEAUIApplicationView@@_N@Z.c)
 *     ?_UpdateThumbnailWindow@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z @ 0x180428B34 (-_UpdateThumbnailWindow@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VObservableItem@@U?$InterfaceList@UISwitchItem@@U?$InterfaceList@UISwitchItemInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801459E0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VObservableItem@@U-$InterfaceList@UISwitchItem@@.c)
 *     ?Get@?$CWeakReference@VCSwitchItemElement@@@WeakReference@@QEAA?AV?$ComPtr@VCSwitchItemElement@@@WRL@Microsoft@@XZ @ 0x180145EF0 (-Get@-$CWeakReference@VCSwitchItemElement@@@WeakReference@@QEAA-AV-$ComPtr@VCSwitchItemElement@@.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall SwitchItemCollection::_FindExistingItem(__int64 a1, __int64 *a2, __int64 a3)
{
  int v3; // esi
  __int64 (__fastcall ****v6)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall ****v7)(_QWORD, GUID *, __int64 *); // r15
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rcx
  __int64 (__fastcall *v9)(_QWORD, GUID *, __int64 *); // rax
  int v10; // eax
  __int64 (__fastcall *v11)(_QWORD, _QWORD); // rax
  _QWORD *v12; // rax
  bool v13; // r14
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v16; // [rsp+50h] [rbp+30h] BYREF
  __int64 (__fastcall ***v17)(_QWORD, _QWORD, _QWORD); // [rsp+58h] [rbp+38h] BYREF

  v3 = 0;
  LODWORD(v16) = 0;
  *a2 = 0LL;
  v6 = *(__int64 (__fastcall *****)(_QWORD, GUID *, __int64 *))(a1 + 8);
  v7 = &v6[*(_QWORD *)(a1 + 16)];
  while ( v6 != v7 )
  {
    v16 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    v8 = *v6;
    v9 = ***v6;
    if ( (char *)v9 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      v10 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
              v8,
              &GUID_de9754c3_efc7_4024_99ca_fbded7bee7cb,
              &v16);
    else
      v10 = v9(v8, &GUID_de9754c3_efc7_4024_99ca_fbded7bee7cb, &v16);
    v13 = 0;
    if ( v10 >= 0 )
    {
      v3 |= 1u;
      v11 = *(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v16 + 24LL);
      v12 = (_QWORD *)(v11 == WeakReference::CWeakReference<CSwitchItemElement>::Get
                     ? WeakReference::CWeakReference<CSwitchItemElement>::Get(v16, &v17)
                     : v11(v16, &v17));
      if ( *v12 == a3 )
        v13 = 1;
    }
    if ( (v3 & 1) != 0 )
    {
      v3 &= ~1u;
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v17);
    }
    if ( v13 )
    {
      v14 = *v6;
      if ( (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a2 != v14 )
      {
        v17 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v14;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v17);
        v17 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))*a2;
        *a2 = (__int64)v14;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      return a2;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    ++v6;
  }
  return a2;
}
