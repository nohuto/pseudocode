/*
 * XREFs of ?_GetValue_FolderPicker@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x1801645F0
 * Callers:
 *     ?GetNamedValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180161720 (-GetNamedValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCSlideshowFolderPicker@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSlideshowFolderPicker@Personalization@SystemSettings@@@12@XZ @ 0x1801602B8 (--$Make@VCSlideshowFolderPicker@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x18016E094 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::CSlideshowSourceManager::_GetValue_FolderPicker(
        SystemSettings::Personalization::CSlideshowSourceManager *this,
        struct IInspectable **a2)
{
  __int64 *v4; // rax
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // rcx
  unsigned int v8; // ebx
  struct SystemSettings::DataModel::ISettingItemTelemetry *v9; // r8
  __int128 v11; // [rsp+30h] [rbp-20h] BYREF
  _BYTE v12[16]; // [rsp+40h] [rbp-10h] BYREF
  __int64 v13; // [rsp+70h] [rbp+20h] BYREF
  char v14; // [rsp+78h] [rbp+28h] BYREF

  *a2 = 0LL;
  if ( *((_QWORD *)this + 31) )
    return (***((unsigned int (__fastcall ****)(_QWORD, GUID *, struct IInspectable **))this + 31))(
             *((_QWORD *)this + 31),
             &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
             a2);
  v4 = Microsoft::WRL::Details::Make<SystemSettings::Personalization::CSlideshowFolderPicker,>(&v13);
  v5 = 0LL;
  if ( &v14 != (char *)v4 )
  {
    v5 = *v4;
    *v4 = 0LL;
  }
  v6 = *((_QWORD *)this + 31);
  *((_QWORD *)this + 31) = v5;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  v7 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v8 = *((_QWORD *)this + 31) == 0LL ? 0x8007000E : 0;
  if ( *((_QWORD *)this + 31) )
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    (***((void (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 31))(
      *((_QWORD *)this + 31),
      &GUID_7cf1e617_fe1e_48ef_8962_40a425d21d7e,
      &v13);
    v11 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                       (SystemSettings::Personalization *)v12,
                       (struct _GUID *)this + 1,
                       v9);
    (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v13 + 56LL))(v13, &v11);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    return (***((unsigned int (__fastcall ****)(_QWORD, GUID *, struct IInspectable **))this + 31))(
             *((_QWORD *)this + 31),
             &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
             a2);
  }
  return v8;
}
