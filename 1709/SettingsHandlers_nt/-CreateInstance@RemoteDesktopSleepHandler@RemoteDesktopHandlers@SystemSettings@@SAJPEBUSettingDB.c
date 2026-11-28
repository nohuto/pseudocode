/*
 * XREFs of ?CreateInstance@RemoteDesktopSleepHandler@RemoteDesktopHandlers@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x18002EA10
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0RemoteDesktopSleepHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ @ 0x18002E3AC (--0RemoteDesktopSleepHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopSleepHandler::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  HPOWERNOTIFY *v5; // rbx
  HPOWERNOTIFY *v6; // rax
  __int64 v7; // rdx
  const unsigned __int16 *v8; // r8

  v4 = -2147024882;
  v5 = 0LL;
  v6 = (HPOWERNOTIFY *)operator new(0x108uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v5 = SystemSettings::RemoteDesktopHandlers::RemoteDesktopSleepHandler::RemoteDesktopSleepHandler(v6, v7, v8);
    if ( v5 )
    {
      if ( a1 )
        v5[12] = (HPOWERNOTIFY)*((_QWORD *)a1 + 5);
      v5[13] = a1;
      v4 = (*(__int64 (__fastcall **)(HPOWERNOTIFY *, GUID *, struct SystemSettings::DataModel::ISettingItem **))*v5)(
             v5,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             a2);
    }
  }
  if ( v5 )
    (*((void (__fastcall **)(HPOWERNOTIFY *))*v5 + 2))(v5);
  return v4;
}
