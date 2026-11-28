/*
 * XREFs of ?_RegisterItemForTitleChanges@SwitchItemFilteredCollection@@AEAAJPEAUIObservableItem@@@Z @ 0x180429B74
 * Callers:
 *     ?ItemAdded@SwitchItemFilteredCollection@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@Z @ 0x1804293C0 (-ItemAdded@SwitchItemFilteredCollection@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@.c)
 *     ?SetTitleFilter@SwitchItemFilteredCollection@@UEAAJPEBG@Z @ 0x180429830 (-SetTitleFilter@SwitchItemFilteredCollection@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@V?$CWeakReference@VCAllUpViewHost@@@WeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B3054 (-InternalRelease@-$ComPtr@V-$CWeakReference@VCAllUpViewHost@@@WeakReference@@@WRL@Microsoft@@IEA.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$AddListener@V_lambda_f388ba99653cfb86d5d2a92c071f58bb_@@@?$ObservableProperty@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@QEAAJV_lambda_f388ba99653cfb86d5d2a92c071f58bb_@@PEAX@Z @ 0x180429114 (--$AddListener@V_lambda_f388ba99653cfb86d5d2a92c071f58bb_@@@-$ObservableProperty@V-$NativeString.c)
 */

__int64 __fastcall SwitchItemFilteredCollection::_RegisterItemForTitleChanges(
        SwitchItemFilteredCollection *this,
        struct IObservableItem *a2)
{
  __int64 v2; // rbx
  __int64 v5; // rax
  __int64 v6; // rax
  int v7; // eax
  unsigned int v8; // ebx
  int v10[2]; // [rsp+20h] [rbp-18h] BYREF
  struct IObservableItem *v11; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  v13 = *((_QWORD *)this + 37);
  v2 = v13;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v13);
  *(_QWORD *)v10 = v2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)v10);
  v5 = *(_QWORD *)a2;
  v11 = a2;
  v6 = (*(__int64 (__fastcall **)(struct IObservableItem *))(v5 + 24))(a2);
  v7 = ObservableProperty<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::AddListener<_lambda_f388ba99653cfb86d5d2a92c071f58bb_>(
         v6,
         (__int64 *)v10,
         (__int64)this);
  v8 = v7;
  if ( v7 >= 0 )
    v8 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x196,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemfilteredcollection.cpp",
      (const char *)(unsigned int)v7);
  Microsoft::WRL::ComPtr<WeakReference::CWeakReference<CAllUpViewHost>>::InternalRelease(&v13);
  return v8;
}
