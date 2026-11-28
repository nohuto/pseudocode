/*
 * XREFs of ?_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z @ 0x1804F98D0
 * Callers:
 *     ?_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x1804F92F4 (-_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?ApplyAutomationIDToListItems@@YAXPEAVElement@DirectUI@@PEBG@Z @ 0x1804F7598 (-ApplyAutomationIDToListItems@@YAXPEAVElement@DirectUI@@PEBG@Z.c)
 *     ?FilterExtensionListForAllowedTargets@SharingUI@@AEAAJPEAUIExtensionList@@PEAPEAU2@@Z @ 0x1804F79E0 (-FilterExtensionListForAllowedTargets@SharingUI@@AEAAJPEAUIExtensionList@@PEAPEAU2@@Z.c)
 *     ?_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@PEAPEAUICondition@@@Z @ 0x1804F8FF8 (-_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OP.c)
 *     ?DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z @ 0x180574428 (-DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall SharingUI::_EnumPinnedApps(
        SharingUI *this,
        struct IExtensionList *a2,
        __int64 a3,
        struct DirectUI::Element *a4,
        unsigned int *a5)
{
  __int64 v8; // r8
  int v9; // ebx
  struct IExtensionList *v10; // rbx
  unsigned int ChildElementCount; // eax
  __int64 v13; // [rsp+40h] [rbp-40h] BYREF
  struct IExtensionList *v14; // [rsp+48h] [rbp-38h] BYREF
  void *v15; // [rsp+50h] [rbp-30h] BYREF
  __int128 v16; // [rsp+58h] [rbp-28h] BYREF
  int v17; // [rsp+68h] [rbp-18h]
  int v18; // [rsp+6Ch] [rbp-14h]

  v15 = 0LL;
  *a5 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  v9 = SharingUI::_CreateConditionHelper(this, 1u, v8, 0, &v15);
  if ( v9 >= 0 )
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    v9 = SharingUI::FilterExtensionListForAllowedTargets(this, a2, &v14);
    if ( v9 >= 0 )
    {
      v13 = 0LL;
      v10 = v14;
      v16 = PKEY_AppContract_PinnedOrder;
      v17 = 4;
      v18 = 1;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      v9 = (*(__int64 (__fastcall **)(struct IExtensionList *, void *, __int128 *, __int64, int, _QWORD, __int64 *))(*(_QWORD *)v10 + 24LL))(
             v10,
             v15,
             &v16,
             1LL,
             50,
             0LL,
             &v13);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, struct DirectUI::Element *))(**((_QWORD **)this + 62)
                                                                                             + 64LL))(
               *((_QWORD *)this + 62),
               v13,
               8LL,
               a4);
        if ( v9 >= 0 )
        {
          ChildElementCount = DUI_GetChildElementCount(a4);
          *a5 = ChildElementCount;
          if ( ChildElementCount )
            ApplyAutomationIDToListItems(a4, L"PinnedAppListTile");
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  return (unsigned int)v9;
}
