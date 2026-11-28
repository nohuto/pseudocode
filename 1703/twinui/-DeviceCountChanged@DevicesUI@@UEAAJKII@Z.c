/*
 * XREFs of ?DeviceCountChanged@DevicesUI@@UEAAJKII@Z @ 0x1804EEEE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x1804F27E8 (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 */

__int64 __fastcall DevicesUI::DeviceCountChanged(
        DevicesUI *this,
        unsigned int dwCookie,
        unsigned int cVisibleDevices,
        unsigned int cHiddenDevices)
{
  wchar_t *psz; // rax
  DevicesUI *v5; // rcx

  psz = this->_spszSourceAppID._psz;
  v5 = (DevicesUI *)((char *)this - 432);
  *((_DWORD *)psz + 2) = cHiddenDevices;
  v5->_pFlowContract->contractSupportInfo.cTargets = cVisibleDevices;
  DevicesUI::_SyncUIToState(v5);
  return 0LL;
}
