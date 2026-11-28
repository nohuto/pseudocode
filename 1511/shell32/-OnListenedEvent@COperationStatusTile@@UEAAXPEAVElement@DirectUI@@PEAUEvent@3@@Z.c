/*
 * XREFs of ?OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18035FD70
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18003AAB0 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z @ 0x18036A604 (-_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z.c)
 *     ?_ProcessDPIChangedEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z @ 0x18036A844 (-_ProcessDPIChangedEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z.c)
 *     ?_ProcessEventTerminateAnimation@COperationStatusTile@@AEAA_NPEAUEvent@DirectUI@@PEA_N@Z @ 0x18036A898 (-_ProcessEventTerminateAnimation@COperationStatusTile@@AEAA_NPEAUEvent@DirectUI@@PEA_N@Z.c)
 *     ?_ProcessRoutedEvent@COperationStatusTile@@AEAA_NPEAVElement@DirectUI@@PEBUEvent@3@@Z @ 0x18036AABC (-_ProcessRoutedEvent@COperationStatusTile@@AEAA_NPEAVElement@DirectUI@@PEBUEvent@3@@Z.c)
 *     ?_ProcessThemeChangeEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z @ 0x18036AC00 (-_ProcessThemeChangeEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z.c)
 *     ?_RefreshRateChartIfNeeded@COperationStatusTile@@AEAAXXZ @ 0x18036AFA8 (-_RefreshRateChartIfNeeded@COperationStatusTile@@AEAAXXZ.c)
 */

void __fastcall COperationStatusTile::OnListenedEvent(
        COperationStatusTile *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  __int64 v3; // rax
  COperationStatusTile *v4; // rdi
  bool v7; // al
  __int64 (*v8)(void); // [rsp+30h] [rbp+8h] BYREF

  v3 = *((_QWORD *)a3 + 1);
  v4 = (COperationStatusTile *)((char *)this - 48);
  if ( v3 == NotifyTileLostFocusUID )
  {
    if ( !*((_BYTE *)a3 + 32) )
      *((_BYTE *)v4 + 537) = 0;
  }
  else if ( v3 == NotifyTileReceivedFocusUID )
  {
    *((_BYTE *)v4 + 537) = 1;
  }
  LOBYTE(v8) = 0;
  v7 = COperationStatusTile::_ProcessEventTerminateAnimation(
         (COperationStatusTile *)((char *)this - 48),
         a3,
         (bool *)&v8);
  if ( (_BYTE)v8
    || v7
    || COperationStatusTile::_ProcessRoutedEvent(v4, a2, a3)
    || COperationStatusTile::_ProcessBubbledOrDirectEvent(v4, a3)
    || COperationStatusTile::_ProcessThemeChangeEvent(v4, a3) )
  {
    goto LABEL_15;
  }
  if ( *((_DWORD *)a3 + 5) == 4 )
  {
    v8 = DirectUI::Element::AnimationChange;
    if ( operator==((_QWORD *)a3 + 1, (__int64 (__fastcall **)(char *))&v8) )
      COperationStatusTile::_RefreshRateChartIfNeeded(v4);
  }
  if ( COperationStatusTile::_ProcessDPIChangedEvent(v4, a3) )
LABEL_15:
    *((_BYTE *)a3 + 16) = 1;
}
