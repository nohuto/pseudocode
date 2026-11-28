/*
 * XREFs of ?_CachePropertyList@CGetPropertiesWorkItem@@AEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@@Z @ 0x18011BDCC
 * Callers:
 *     ?DoWork@CGetPropertiesWorkItem@@UEAAJXZ @ 0x18011C400 (-DoWork@CGetPropertiesWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_CacheProperty@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@@Z @ 0x18011BF54 (-_CacheProperty@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@@Z.c)
 *     ?_CacheRelatedProperty@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAUIPropertyDescriptionRelatedPropertyInfo@@PEBG@Z @ 0x18011C030 (-_CacheRelatedProperty@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAUIPropertyDescription.c)
 *     ?GetDispatchable@CFrameWorkItem@@UEAAJPEAH@Z @ 0x18011C720 (-GetDispatchable@CFrameWorkItem@@UEAAJPEAH@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CGetPropertiesWorkItem::_CachePropertyList(
        CGetPropertiesWorkItem *this,
        struct IPropertyStore *a2,
        struct IPropertyDescriptionList *a3)
{
  unsigned int i; // ebx
  __int64 (__fastcall *v7)(CFrameWorkItem *__hidden, int *); // rax
  int Dispatchable; // eax
  struct IPropertyDescriptionListVtbl *lpVtbl; // rax
  int v10; // [rsp+30h] [rbp-30h] BYREF
  struct IPropertyDescriptionRelatedPropertyInfo *v11; // [rsp+38h] [rbp-28h] BYREF
  unsigned int v12; // [rsp+40h] [rbp-20h] BYREF
  struct IPropertyDescription *v13; // [rsp+48h] [rbp-18h] BYREF

  if ( ((int (__fastcall *)(struct IPropertyDescriptionList *, unsigned int *))a3->lpVtbl->GetCount)(a3, &v12) >= 0 )
  {
    for ( i = 0; i < v12; ++i )
    {
      v7 = *(__int64 (__fastcall **)(CFrameWorkItem *__hidden, int *))(*(_QWORD *)this + 40LL);
      if ( v7 == CFrameWorkItem::GetDispatchable )
        Dispatchable = CFrameWorkItem::GetDispatchable(this, &v10);
      else
        Dispatchable = v7(this, &v10);
      if ( Dispatchable >= 0 && !v10 )
        break;
      lpVtbl = a3->lpVtbl;
      v13 = 0LL;
      if ( ((int (__fastcall *)(struct IPropertyDescriptionList *, _QWORD, GUID *, struct IPropertyDescription **))lpVtbl->GetAt)(
             a3,
             i,
             &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
             &v13) >= 0
        && (int)CGetPropertiesWorkItem::_CacheProperty(this, a2, v13) >= 0 )
      {
        v11 = 0LL;
        if ( ((__int64 (__fastcall *)(struct IPropertyDescription *, GUID *, struct IPropertyDescriptionRelatedPropertyInfo **))v13->lpVtbl->QueryInterface)(
               v13,
               &GUID_507393f4_2a3d_4a60_b59e_d9c75716c2dd,
               &v11) >= 0 )
        {
          CGetPropertiesWorkItem::_CacheRelatedProperty(this, a2, v11, L"System.RelatedProperty.Verb");
          CGetPropertiesWorkItem::_CacheRelatedProperty(this, a2, v11, L"System.RelatedProperty.Text");
          CGetPropertiesWorkItem::_CacheRelatedProperty(this, a2, v11, L"System.RelatedProperty.Icon");
          CGetPropertiesWorkItem::_CacheRelatedProperty(this, a2, v11, L"System.RelatedProperty.Tooltip");
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v11);
      }
      if ( v13 )
        ((void (__fastcall *)(struct IPropertyDescription *))v13->lpVtbl->Release)(v13);
    }
  }
}
