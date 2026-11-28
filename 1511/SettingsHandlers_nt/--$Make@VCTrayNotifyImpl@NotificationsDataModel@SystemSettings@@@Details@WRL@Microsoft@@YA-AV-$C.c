/*
 * XREFs of ??$Make@VCTrayNotifyImpl@NotificationsDataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTrayNotifyImpl@NotificationsDataModel@SystemSettings@@@12@XZ @ 0x1800E4418
 * Callers:
 *     ?OnSingletonInit@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@MEAAJXZ @ 0x1800E5C60 (-OnSingletonInit@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x1800E4A08 (--0CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::CTrayNotifyImpl>(__int64 *a1)
{
  SystemSettings::NotificationsDataModel::CTrayNotifyImpl *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::NotificationsDataModel::CTrayNotifyImpl *)operator new(
                                                                    0x48uLL,
                                                                    (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::NotificationsDataModel::CTrayNotifyImpl::CTrayNotifyImpl(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
