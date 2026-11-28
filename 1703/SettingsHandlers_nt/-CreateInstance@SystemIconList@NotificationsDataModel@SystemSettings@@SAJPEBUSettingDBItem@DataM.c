/*
 * XREFs of ?CreateInstance@SystemIconList@NotificationsDataModel@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1800CA510
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0SystemIconList@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x1800C9ECC (--0SystemIconList@NotificationsDataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::SystemIconList::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  SystemSettings::NotificationsDataModel::SystemIconList *v5; // rax
  SystemSettings::NotificationsDataModel::SystemIconList *v6; // rax
  SystemSettings::NotificationsDataModel::SystemIconList *v7; // rbx

  v4 = -2147024882;
  v5 = (SystemSettings::NotificationsDataModel::SystemIconList *)operator new(
                                                                   0x1F0uLL,
                                                                   (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = SystemSettings::NotificationsDataModel::SystemIconList::SystemIconList(v5);
    v7 = v6;
    if ( v6 )
    {
      if ( a1 )
        *((_QWORD *)v6 + 10) = *((_QWORD *)a1 + 5);
      *((_QWORD *)v6 + 11) = a1;
      v4 = (**(__int64 (__fastcall ***)(SystemSettings::NotificationsDataModel::SystemIconList *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v6)(
             v6,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             a2);
      (*(void (__fastcall **)(SystemSettings::NotificationsDataModel::SystemIconList *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return v4;
}
