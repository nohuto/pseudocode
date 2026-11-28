/*
 * XREFs of ?_GetValue_FolderPicker@CBackgroundSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180176C00
 * Callers:
 *     ?GetNamedValue@CBackgroundSourceManager@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801765D0 (-GetNamedValue@CBackgroundSourceManager@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCBackgroundFolderPicker@Personalization@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBackgroundFolderPicker@Personalization@SystemSettings@@@12@XZ @ 0x180175D0C (--$Make@VCBackgroundFolderPicker@Personalization@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$.c)
 */

__int64 __fastcall SystemSettings::Personalization::CBackgroundSourceManager::_GetValue_FolderPicker(
        SystemSettings::Personalization::CBackgroundSourceManager *this,
        struct IInspectable **a2)
{
  __int64 *v4; // rax
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  char v10; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  if ( *((_QWORD *)this + 29) )
    return (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IInspectable **))this + 29))(
             *((_QWORD *)this + 29),
             &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
             a2);
  v4 = Microsoft::WRL::Details::Make<SystemSettings::Personalization::CBackgroundFolderPicker>(&v9);
  v5 = 0LL;
  if ( &v10 != (char *)v4 )
  {
    v5 = *v4;
    *v4 = 0LL;
  }
  v6 = *((_QWORD *)this + 29);
  *((_QWORD *)this + 29) = v5;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  v7 = v9;
  if ( v9 )
  {
    v9 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( *((_QWORD *)this + 29) )
    return (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IInspectable **))this + 29))(
             *((_QWORD *)this + 29),
             &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
             a2);
  else
    return 2147942414LL;
}
