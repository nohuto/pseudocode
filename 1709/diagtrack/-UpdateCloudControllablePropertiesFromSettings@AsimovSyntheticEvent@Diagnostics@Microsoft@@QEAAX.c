/*
 * XREFs of ?UpdateCloudControllablePropertiesFromSettings@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180129B54
 * Callers:
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 * Callees:
 *     ?GetTriggerSettings@LifetimeManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@W4GetTriggerSettingsMode@@_N@Z @ 0x1800667A8 (-GetTriggerSettings@LifetimeManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::UpdateCloudControllablePropertiesFromSettings(
        Microsoft::Diagnostics::AsimovSyntheticEvent *this,
        char a2)
{
  char v3; // cl
  __int64 v4; // xmm0_8
  char v5; // al
  __int128 v6; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+40h] [rbp-18h]
  char v8; // [rsp+48h] [rbp-10h]
  char v9; // [rsp+49h] [rbp-Fh]

  if ( a2 )
  {
    *((_QWORD *)this + 6) = 0x4059000000000000LL;
  }
  else
  {
    Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings((__int64)&gs_lifetimeManager, &v6, (__int64)this, 2LL);
    v3 = 64;
    v4 = v6;
    *((_BYTE *)this + 45) = BYTE8(v6);
    *((_BYTE *)this + 44) = BYTE9(v6);
    *((_QWORD *)this + 58) = v7;
    v5 = *((_BYTE *)this + 324);
    *((_QWORD *)this + 6) = v4;
    if ( (v5 & 0x40) == 0 || v8 )
      v3 = 0;
    *((_BYTE *)this + 325) &= ~0x80u;
    *((_BYTE *)this + 324) = v3 | v5 & 0xBF;
    *((_BYTE *)this + 325) |= v9 << 7;
  }
}
