/*
 * XREFs of ?DDEConv_Release@@YAJPEAU_DDECONV@@@Z @ 0x18042DFC4
 * Callers:
 *     ?DDEConv_Release@@YAJPEAU_DDECONV@@@Z @ 0x18042DFC4 (-DDEConv_Release@@YAJPEAU_DDECONV@@@Z.c)
 *     ?DDE_HandleConnectConfirm@@YAPEAUHDDEDATA__@@PEAUHCONV__@@@Z @ 0x18042E7E8 (-DDE_HandleConnectConfirm@@YAPEAUHDDEDATA__@@PEAUHCONV__@@@Z.c)
 *     ?DDE_HandleDisconnect@@YAXPEAUHCONV__@@@Z @ 0x18042E91C (-DDE_HandleDisconnect@@YAXPEAUHCONV__@@@Z.c)
 *     ?DDE_HandleRequest@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEAUHCONV__@@@Z @ 0x18042E9A8 (-DDE_HandleRequest@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEAUHCONV__@@@Z.c)
 *     ?HandleDDEExecute@@YAPEAUHDDEDATA__@@PEAU1@PEAUHCONV__@@@Z @ 0x18043037C (-HandleDDEExecute@@YAPEAUHDDEDATA__@@PEAU1@PEAUHCONV__@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?DDEConv_Release@@YAJPEAU_DDECONV@@@Z @ 0x18042DFC4 (-DDEConv_Release@@YAJPEAU_DDECONV@@@Z.c)
 *     ?Net_DisconnectDrive@@YAHG@Z @ 0x1804306F4 (-Net_DisconnectDrive@@YAHG@Z.c)
 */

__int64 __fastcall DDEConv_Release(struct _DDECONV *a1)
{
  unsigned __int32 v2; // edi
  struct _DDECONV *v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)a1 + 4);
  if ( !v2 )
  {
    v3 = (struct _DDECONV *)*((_QWORD *)a1 + 1);
    if ( v3 )
      DDEConv_Release(v3);
    SafeRelease<IUpdatableItemSet>((__int64 *)a1 + 5);
    if ( (*(_BYTE *)a1 & 2) != 0 )
      Net_DisconnectDrive(*((_WORD *)a1 + 544));
    if ( (*(_BYTE *)a1 & 4) != 0 && g_nTimer )
    {
      KillTimer(0LL, g_nTimer);
      g_nTimer = 0LL;
    }
    LocalFree(a1);
  }
  return v2;
}
