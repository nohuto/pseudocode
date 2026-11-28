/*
 * XREFs of ?Destroy@MVPTOKENDATA@@QEAAXXZ @ 0x18035BD50
 * Callers:
 *     ??_GCMVPToken@@AEAAPEAXI@Z @ 0x18035B4C8 (--_GCMVPToken@@AEAAPEAXI@Z.c)
 *     ?GetClipboardData@CMVPToken@@UEAAJKPEAPEAUIDataObject@@@Z @ 0x18035C000 (-GetClipboardData@CMVPToken@@UEAAJKPEAPEAUIDataObject@@@Z.c)
 *     ?PreCreate@CMVPEditControl@@UEAAJXZ @ 0x18035D1A0 (-PreCreate@CMVPEditControl@@UEAAJXZ.c)
 *     ?_FillDSAFromSelection@CMVPEditControl@@AEAAJPEBU_charrange@@PEAV?$CDSA@UMVPTOKENDATA@@@@@Z @ 0x18035E93C (-_FillDSAFromSelection@CMVPEditControl@@AEAAJPEBU_charrange@@PEAV-$CDSA@UMVPTOKENDATA@@@@@Z.c)
 *     ?_GetCurrentAMV@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18035ED20 (-_GetCurrentAMV@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OnOuterTTNeedText@CMVPEditControl@@AEAA_JPEAUtagNMTTDISPINFOW@@@Z @ 0x1803616B8 (-_OnOuterTTNeedText@CMVPEditControl@@AEAA_JPEAUtagNMTTDISPINFOW@@@Z.c)
 *     ?_RemoveToken@CMVPEditControl@@AEAAJPEBGPEAH@Z @ 0x180361BC0 (-_RemoveToken@CMVPEditControl@@AEAAJPEBGPEAH@Z.c)
 *     ?s_DestroyCallback@MVPTOKENDATA@@SAHPEAU1@PEAX@Z @ 0x180362DE0 (-s_DestroyCallback@MVPTOKENDATA@@SAHPEAU1@PEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall MVPTOKENDATA::Destroy(LPVOID *this)
{
  void *v2; // rcx

  CoTaskMemFree(*this);
  v2 = this[1];
  *this = 0LL;
  CoTaskMemFree(v2);
  this[1] = 0LL;
}
