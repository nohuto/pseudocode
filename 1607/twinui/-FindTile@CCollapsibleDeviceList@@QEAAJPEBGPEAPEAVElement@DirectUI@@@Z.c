/*
 * XREFs of ?FindTile@CCollapsibleDeviceList@@QEAAJPEBGPEAPEAVElement@DirectUI@@@Z @ 0x1805BD478
 * Callers:
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1805BB0A0 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?RemoveTile@CCollapsibleDeviceList@@QEAAJPEBG@Z @ 0x1805BDA14 (-RemoveTile@CCollapsibleDeviceList@@QEAAJPEBG@Z.c)
 *     ?SetStatus@CCollapsibleDeviceList@@QEAAJPEBG0_N@Z @ 0x1805BDC88 (-SetStatus@CCollapsibleDeviceList@@QEAAJPEBG0_N@Z.c)
 * Callees:
 *     ??$_ForEachTile@V_lambda_ce99182def8ef119cb77ae48c13cad66_@@@CCollapsibleDeviceList@@IEAAX$$QEBV_lambda_ce99182def8ef119cb77ae48c13cad66_@@@Z @ 0x1805BD0D8 (--$_ForEachTile@V_lambda_ce99182def8ef119cb77ae48c13cad66_@@@CCollapsibleDeviceList@@IEAAX$$QEBV.c)
 */

__int64 __fastcall CCollapsibleDeviceList::FindTile(
        CCollapsibleDeviceList *this,
        const unsigned __int16 *a2,
        struct DirectUI::Element **a3)
{
  _QWORD v4[5]; // [rsp+20h] [rbp-28h] BYREF
  char v5; // [rsp+58h] [rbp+10h] BYREF
  __int64 v6; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  v4[1] = &v6;
  v4[0] = a2;
  v4[3] = &v5;
  v5 = 0;
  v4[2] = a3;
  CCollapsibleDeviceList::_ForEachTile<_lambda_ce99182def8ef119cb77ae48c13cad66_>((__int64 *)this, (__int64)v4);
  return v5 == 0 ? 0x80070490 : 0;
}
