/*
 * XREFs of ??$MakeAndInitialize@VSwitchItemCollection@@V1@AEAPEAUISwitchItemFactory@@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicationViewVisibilityDebouncedNotificationService@@@Details@WRL@Microsoft@@YAJPEAPEAVSwitchItemCollection@@AEAPEAUISwitchItemFactory@@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicationViewVisibilityDebouncedNotificationService@@@Z @ 0x1800BA67C
 * Callers:
 *     ?SwitchItemCollection_CreateInstance@@YAJPEAUISwitchItemFactory@@PEAUIApplicationViewCollection@@PEAUIApplicationViewVisibilityDebouncedNotificationService@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BBE58 (-SwitchItemCollection_CreateInstance@@YAJPEAUISwitchItemFactory@@PEAUIApplicationViewCollection@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VSwitchItemCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BBE38 (-InternalRelease@-$ComPtr@VSwitchItemCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@SwitchItemCollection@@QEAAJPEAUISwitchItemFactory@@PEAUIApplicationViewCollection@@PEAUIApplicationViewVisibilityDebouncedNotificationService@@@Z @ 0x1800D3804 (-RuntimeClassInitialize@SwitchItemCollection@@QEAAJPEAUISwitchItemFactory@@PEAUIApplicationViewC.c)
 *     ??0SwitchItemCollection@@QEAA@XZ @ 0x1800D391C (--0SwitchItemCollection@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SwitchItemCollection,SwitchItemCollection,ISwitchItemFactory * &,IApplicationViewCollection * &,IApplicationViewVisibilityDebouncedNotificationService * &>(
        SwitchItemCollection **result,
        ISwitchItemFactory **<args_0>,
        IApplicationViewCollection **<args_1>,
        IApplicationViewVisibilityDebouncedNotificationService **<args_2>)
{
  SwitchItemCollection *v8; // rax
  IApplicationViewVisibilityDebouncedNotificationService *v9; // r9
  IApplicationViewCollection *v10; // r8
  SwitchItemCollection *v11; // rax
  SwitchItemCollection *v12; // rbx
  ISwitchItemFactory *v13; // rdx
  int v14; // edi
  Microsoft::WRL::ComPtr<SwitchItemCollection> object; // [rsp+50h] [rbp+8h] BYREF

  *result = 0LL;
  v8 = (SwitchItemCollection *)operator new(0xC8uLL, &std::nothrow);
  if ( v8 )
  {
    SwitchItemCollection::SwitchItemCollection(v8);
    v9 = *<args_2>;
    v10 = *<args_1>;
    v12 = v11;
    v13 = *<args_0>;
    object.ptr_ = v11;
    v14 = SwitchItemCollection::RuntimeClassInitialize(v11, v13, v10, v9);
    if ( v14 >= 0 )
    {
      if ( v12 )
        _InterlockedIncrement(&v12->refcount_);
      *result = v12;
      v14 = 0;
    }
    Microsoft::WRL::ComPtr<SwitchItemCollection>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v14;
}
