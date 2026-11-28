/*
 * XREFs of ?_GetValue_FolderPicker@CBackgroundSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180158A60
 * Callers:
 *     ?GetNamedValue@CBackgroundSourceManager@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180158150 (-GetNamedValue@CBackgroundSourceManager@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??4?$ComPtr@VCRemovePicturePassword@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180044AA4 (--4-$ComPtr@VCRemovePicturePassword@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV.c)
 *     ??$Make@VCBackgroundFolderPicker@Personalization@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBackgroundFolderPicker@Personalization@SystemSettings@@@12@XZ @ 0x180157788 (--$Make@VCBackgroundFolderPicker@Personalization@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$.c)
 */

__int64 __fastcall SystemSettings::Personalization::CBackgroundSourceManager::_GetValue_FolderPicker(
        SystemSettings::Personalization::CBackgroundSourceManager *this,
        struct IInspectable **a2)
{
  __int64 *v2; // rdi
  __int64 *v4; // rax
  __int64 v5; // rsi
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v2 = (__int64 *)((char *)this + 216);
  if ( *((_QWORD *)this + 27) )
    return (**(__int64 (__fastcall ***)(__int64, GUID *, struct IInspectable **))*v2)(
             *v2,
             &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
             a2);
  v4 = Microsoft::WRL::Details::Make<SystemSettings::Personalization::CBackgroundFolderPicker>(&v7);
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::CRemovePicturePassword>::operator=(v2, (char *)v4);
  v5 = v7;
  if ( v7 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  if ( *v2 )
    return (**(__int64 (__fastcall ***)(__int64, GUID *, struct IInspectable **))*v2)(
             *v2,
             &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
             a2);
  else
    return 2147942414LL;
}
