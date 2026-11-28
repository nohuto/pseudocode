/*
 * XREFs of ?_GetValue_FolderPicker@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18018DAB8
 * Callers:
 *     ?GetNamedValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18018ABD0 (-GetNamedValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCSlideshowFolderPicker@Personalization@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSlideshowFolderPicker@Personalization@SystemSettings@@@12@XZ @ 0x1801896B4 (--$Make@VCSlideshowFolderPicker@Personalization@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$C.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x180197F10 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::CSlideshowSourceManager::_GetValue_FolderPicker(
        SystemSettings::Personalization::CSlideshowSourceManager *this,
        struct IInspectable **a2)
{
  __int64 *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rcx
  struct SystemSettings::DataModel::ISettingItemTelemetry *v9; // r8
  __int128 v10; // [rsp+30h] [rbp-20h] BYREF
  _BYTE v11[16]; // [rsp+40h] [rbp-10h] BYREF
  __int64 v12; // [rsp+60h] [rbp+10h] BYREF
  char v13; // [rsp+68h] [rbp+18h] BYREF

  *a2 = 0LL;
  if ( !*((_QWORD *)this + 29) )
  {
    v4 = Microsoft::WRL::Details::Make<SystemSettings::Personalization::CSlideshowFolderPicker>(&v12);
    v5 = 0LL;
    if ( &v13 != (char *)v4 )
    {
      v5 = *v4;
      *v4 = 0LL;
    }
    v6 = *((_QWORD *)this + 29);
    *((_QWORD *)this + 29) = v5;
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    v7 = v12;
    if ( v12 )
    {
      v12 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    if ( !*((_QWORD *)this + 29) )
      return 2147942414LL;
    v12 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    (***((void (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 29))(
      *((_QWORD *)this + 29),
      &GUID_7cf1e617_fe1e_48ef_8962_40a425d21d7e,
      &v12);
    v10 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                       (SystemSettings::Personalization *)v11,
                       (struct _GUID *)this + 1,
                       v9);
    (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v12 + 56LL))(v12, &v10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  }
  return (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IInspectable **))this + 29))(
           *((_QWORD *)this + 29),
           &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
           a2);
}
