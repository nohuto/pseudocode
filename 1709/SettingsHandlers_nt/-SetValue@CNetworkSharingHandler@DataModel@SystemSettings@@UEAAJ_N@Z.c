/*
 * XREFs of ?SetValue@CNetworkSharingHandler@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x18009A9A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNetworkSharingHandler::SetValue(
        SystemSettings::DataModel::CNetworkSharingHandler *this,
        __int64 a2)
{
  char v2; // bl
  __int64 v4; // r8

  v2 = a2;
  LOBYTE(a2) = 1;
  (*(void (__fastcall **)(SystemSettings::DataModel::CNetworkSharingHandler *, __int64))(*(_QWORD *)this + 168LL))(
    this,
    a2);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802AB650);
  v4 = *(_QWORD *)this;
  *((_BYTE *)this + 219) = v2;
  (*(void (__fastcall **)(SystemSettings::DataModel::CNetworkSharingHandler *, _QWORD))(v4 + 192))(
    this,
    (unsigned __int64)this & ((unsigned __int128)-(__int128)((unsigned __int64)this - 32) >> 64));
  return 0LL;
}
