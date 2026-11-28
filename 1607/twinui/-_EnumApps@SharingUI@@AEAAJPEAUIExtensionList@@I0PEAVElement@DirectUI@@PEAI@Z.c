/*
 * XREFs of ?_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z @ 0x1804F9568
 * Callers:
 *     ?_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x1804F92F4 (-_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?ApplyAutomationIDToListItems@@YAXPEAVElement@DirectUI@@PEBG@Z @ 0x1804F7598 (-ApplyAutomationIDToListItems@@YAXPEAVElement@DirectUI@@PEBG@Z.c)
 *     ?FilterExtensionListForAllowedTargets@SharingUI@@AEAAJPEAUIExtensionList@@PEAPEAU2@@Z @ 0x1804F79E0 (-FilterExtensionListForAllowedTargets@SharingUI@@AEAAJPEAUIExtensionList@@PEAPEAU2@@Z.c)
 *     ?_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@PEAPEAUICondition@@@Z @ 0x1804F8FF8 (-_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OP.c)
 *     ?_SyncAppSectionVisibility@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x1804FACD8 (-_SyncAppSectionVisibility@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 */

__int64 __fastcall SharingUI::_EnumApps(
        SharingUI *this,
        struct IExtensionList *a2,
        __int64 a3,
        struct IExtensionList *a4,
        struct DirectUI::Element *a5,
        unsigned int *a6)
{
  __int64 v9; // r8
  int v10; // ebx
  struct IExtensionList *v11; // rbx
  __int64 v12; // rcx
  SharingUI *v13; // rcx
  __int64 v15; // [rsp+40h] [rbp-40h] BYREF
  CEnumerableObjectCollection *v16; // [rsp+48h] [rbp-38h] BYREF
  struct IExtensionList *v17; // [rsp+50h] [rbp-30h] BYREF
  void *v18; // [rsp+58h] [rbp-28h] BYREF
  PROPERTYKEY v19; // [rsp+60h] [rbp-20h] BYREF
  int v20; // [rsp+74h] [rbp-Ch]

  v18 = 0LL;
  *a6 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  v10 = SharingUI::_CreateConditionHelper(this, 2u, v9, 0, &v18);
  if ( v10 >= 0 )
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    v10 = SharingUI::FilterExtensionListForAllowedTargets(this, a2, &v17);
    if ( v10 >= 0 )
    {
      v16 = 0LL;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v16);
      v10 = (**(__int64 (__fastcall ***)(struct IExtensionList *, GUID *, CEnumerableObjectCollection **))a4)(
              a4,
              &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
              &v16);
      if ( v10 >= 0 )
      {
        v15 = 0LL;
        v11 = v17;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        v10 = (*(__int64 (__fastcall **)(struct IExtensionList *, void *, _QWORD, _QWORD, int, CEnumerableObjectCollection *, __int64 *))(*(_QWORD *)v11 + 24LL))(
                v11,
                v18,
                0LL,
                0LL,
                500,
                v16,
                &v15);
        if ( v10 >= 0 )
        {
          v12 = *((_QWORD *)this + 62);
          v19 = PKEY_ItemNameDisplay;
          v20 = 1;
          v10 = (*(__int64 (__fastcall **)(__int64, __int64, PROPERTYKEY *))(*(_QWORD *)v12 + 56LL))(v12, v15, &v19);
          if ( v10 >= 0 )
          {
            v10 = SharingUI::_SyncAppSectionVisibility(v13, a5, a6);
            if ( *a6 )
              ApplyAutomationIDToListItems(a5, L"AToZAppListTile");
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      }
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v16);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  return (unsigned int)v10;
}
