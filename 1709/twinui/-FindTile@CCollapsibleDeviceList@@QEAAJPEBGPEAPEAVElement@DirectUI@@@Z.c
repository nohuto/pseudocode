/*
 * XREFs of ?FindTile@CCollapsibleDeviceList@@QEAAJPEBGPEAPEAVElement@DirectUI@@@Z @ 0x1804B92F4
 * Callers:
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804B7020 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?RemoveTile@CCollapsibleDeviceList@@QEAAJPEBG@Z @ 0x1804B9830 (-RemoveTile@CCollapsibleDeviceList@@QEAAJPEBG@Z.c)
 *     ?SetStatus@CCollapsibleDeviceList@@QEAAJPEBG0_N@Z @ 0x1804B9A78 (-SetStatus@CCollapsibleDeviceList@@QEAAJPEBG0_N@Z.c)
 * Callees:
 *     CCollapsibleDeviceList::_ForEachTile__lambda_ce99182def8ef119cb77ae48c13cad66___ @ 0x1804B8ED0 (CCollapsibleDeviceList--_ForEachTile__lambda_ce99182def8ef119cb77ae48c13cad66___.c)
 */

__int64 __fastcall CCollapsibleDeviceList::FindTile(
        CCollapsibleDeviceList *this,
        const wchar_t *pszDeviceId,
        DirectUI::Element **ppElement)
{
  _QWORD v4[5]; // [rsp+20h] [rbp-28h] BYREF
  char v5; // [rsp+58h] [rbp+10h] BYREF
  unsigned int uiIndex; // [rsp+60h] [rbp+18h] BYREF

  *ppElement = 0LL;
  v4[1] = &uiIndex;
  v4[0] = pszDeviceId;
  v4[3] = &v5;
  v5 = 0;
  v4[2] = ppElement;
  CCollapsibleDeviceList::_ForEachTile__lambda_ce99182def8ef119cb77ae48c13cad66___(
    (const CCollapsibleDeviceList::_FindTileInList::__l2::<lambda_ce99182def8ef119cb77ae48c13cad66> *)this,
    (__int64)v4);
  return v5 == 0 ? 0x80070490 : 0;
}
