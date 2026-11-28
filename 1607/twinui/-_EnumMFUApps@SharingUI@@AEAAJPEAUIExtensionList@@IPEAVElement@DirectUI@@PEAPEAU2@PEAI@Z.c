/*
 * XREFs of ?_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z @ 0x1804F972C
 * Callers:
 *     ?_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x1804F92F4 (-_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?ApplyAutomationIDToListItems@@YAXPEAVElement@DirectUI@@PEBG@Z @ 0x1804F7598 (-ApplyAutomationIDToListItems@@YAXPEAVElement@DirectUI@@PEBG@Z.c)
 *     ?FilterExtensionListForAllowedTargets@SharingUI@@AEAAJPEAUIExtensionList@@PEAPEAU2@@Z @ 0x1804F79E0 (-FilterExtensionListForAllowedTargets@SharingUI@@AEAAJPEAUIExtensionList@@PEAPEAU2@@Z.c)
 *     ?_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@PEAPEAUICondition@@@Z @ 0x1804F8FF8 (-_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OP.c)
 *     ?_SyncAppSectionVisibility@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x1804FACD8 (-_SyncAppSectionVisibility@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 */

__int64 __fastcall SharingUI::_EnumMFUApps(
        SharingUI *this,
        struct IExtensionList *a2,
        __int64 a3,
        struct DirectUI::Element *a4,
        struct IExtensionList **a5,
        unsigned int *a6)
{
  __int64 v9; // r8
  int v10; // ebx
  struct IExtensionList *v11; // rbx
  struct IExtensionList *v12; // rcx
  SharingUI *v14; // [rsp+40h] [rbp-40h] BYREF
  struct IExtensionList *v15; // [rsp+48h] [rbp-38h] BYREF
  void *v16; // [rsp+50h] [rbp-30h] BYREF
  __int128 v17; // [rsp+58h] [rbp-28h] BYREF
  int v18; // [rsp+68h] [rbp-18h]
  int v19; // [rsp+6Ch] [rbp-14h]

  v16 = 0LL;
  *a5 = 0LL;
  *a6 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  v10 = SharingUI::_CreateConditionHelper(this, 2u, v9, 1u, &v16);
  if ( v10 >= 0 )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    v10 = SharingUI::FilterExtensionListForAllowedTargets(this, a2, &v15);
    if ( v10 >= 0 )
    {
      v14 = 0LL;
      v19 = -1;
      v11 = v15;
      v17 = PKEY_AppContract_Relevance;
      v18 = 5;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      v10 = (*(__int64 (__fastcall **)(struct IExtensionList *, void *, __int128 *, __int64, int, _QWORD, SharingUI **))(*(_QWORD *)v11 + 24LL))(
              v11,
              v16,
              &v17,
              1LL,
              5,
              0LL,
              &v14);
      if ( v10 >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(_QWORD, SharingUI *, __int64, struct DirectUI::Element *))(**((_QWORD **)this + 62)
                                                                                                  + 64LL))(
                *((_QWORD *)this + 62),
                v14,
                8LL,
                a4);
        if ( v10 >= 0 )
        {
          v12 = v14;
          if ( v14 )
          {
            (*(void (__fastcall **)(SharingUI *))(*(_QWORD *)v14 + 8LL))(v14);
            v12 = v14;
          }
          *a5 = v12;
          v10 = SharingUI::_SyncAppSectionVisibility(v12, a4, a6);
          if ( *a6 )
            ApplyAutomationIDToListItems(a4, L"MFUAppListTile");
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  return (unsigned int)v10;
}
