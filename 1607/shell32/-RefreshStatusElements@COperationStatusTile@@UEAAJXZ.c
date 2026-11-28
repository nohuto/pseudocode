/*
 * XREFs of ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ @ 0x180165330
 * Callers:
 *     ?_UpdateTiles@COperationStatusService@@AEAAXXZ @ 0x180160A1C (-_UpdateTiles@COperationStatusService@@AEAAXXZ.c)
 * Callees:
 *     ?_UpdateTimeRemaining@COperationStatusTileProgressTimer@@AEAAJXZ @ 0x18015F804 (-_UpdateTimeRemaining@COperationStatusTileProgressTimer@@AEAAJXZ.c)
 *     ?_RefreshDisplayProgress@COperationStatusTile@@AEAAX_K0@Z @ 0x1801650D0 (-_RefreshDisplayProgress@COperationStatusTile@@AEAAX_K0@Z.c)
 *     ?_UpdateRemainingItemsAndSize@COperationStatusTile@@AEAAJ_K000@Z @ 0x180165588 (-_UpdateRemainingItemsAndSize@COperationStatusTile@@AEAAJ_K000@Z.c)
 *     ?_UpdateSummaryFromValues@COperationStatusTile@@AEAAJ_K0000@Z @ 0x18016570C (-_UpdateSummaryFromValues@COperationStatusTile@@AEAAJ_K0000@Z.c)
 *     ?_ShouldUpdateTextFields@COperationStatusTile@@AEAA_NXZ @ 0x1801657E8 (-_ShouldUpdateTextFields@COperationStatusTile@@AEAA_NXZ.c)
 *     ?GetProgressValues@COperationStatusTileCache@@QEAAJPEA_K00000@Z @ 0x1801669E0 (-GetProgressValues@COperationStatusTileCache@@QEAAJPEA_K00000@Z.c)
 *     ?_IsVisible@COperationStatusTileRateChart@@AEAA_NXZ @ 0x180168CB0 (-_IsVisible@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z @ 0x180168CE4 (-_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z.c)
 *     ?_UpdateRefreshState@COperationStatusTileRateChart@@AEAAX_K00000IIPEA_NPEAN@Z @ 0x180168EF8 (-_UpdateRefreshState@COperationStatusTileRateChart@@AEAAX_K00000IIPEA_NPEAN@Z.c)
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z @ 0x180169128 (-_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z.c)
 *     ?_UpdateTimerState@COperationStatusTileProgressTimer@@AEAAX_K00000N@Z @ 0x1801A0740 (-_UpdateTimerState@COperationStatusTileProgressTimer@@AEAAX_K00000N@Z.c)
 */

__int64 __fastcall COperationStatusTile::RefreshStatusElements(COperationStatusTile *this)
{
  int ProgressValues; // r15d
  char *v3; // rdi
  bool ShouldUpdateTextFields; // al
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // r12
  unsigned __int64 v8; // r13
  COperationStatusTileRateChart *v9; // rbx
  unsigned __int64 v10; // r12
  COperationStatusTileProgressTimer *v11; // rbx
  DirectUI::Element *v12; // rsi
  struct DirectUI::Value *Int; // rax
  DirectUI::Value *v14; // rbx
  bool v16; // [rsp+20h] [rbp-50h]
  unsigned __int64 *v17; // [rsp+30h] [rbp-40h]
  unsigned __int64 *v18; // [rsp+30h] [rbp-40h]
  unsigned int v19; // [rsp+38h] [rbp-38h]
  unsigned int v20; // [rsp+40h] [rbp-30h]
  unsigned __int64 v21; // [rsp+60h] [rbp-10h] BYREF
  bool v22[8]; // [rsp+68h] [rbp-8h] BYREF
  unsigned __int64 v23; // [rsp+B0h] [rbp+40h] BYREF
  unsigned __int64 v24; // [rsp+B8h] [rbp+48h] BYREF
  unsigned __int64 v25; // [rsp+C0h] [rbp+50h] BYREF
  unsigned __int64 v26; // [rsp+C8h] [rbp+58h] BYREF

  ProgressValues = COperationStatusTileCache::GetProgressValues(
                     (COperationStatusTile *)((char *)this + 392),
                     &v26,
                     &v25,
                     &v24,
                     (unsigned __int64 *)v22,
                     &v21,
                     &v23);
  if ( ProgressValues >= 0 )
  {
    v3 = (char *)this - 24;
    COperationStatusTile::_RefreshDisplayProgress((COperationStatusTile *)((char *)this - 24), v26, v25);
    ShouldUpdateTextFields = COperationStatusTile::_ShouldUpdateTextFields((COperationStatusTile *)((char *)this - 24));
    v7 = v23;
    v8 = *(_QWORD *)v22;
    if ( ShouldUpdateTextFields )
    {
      COperationStatusTile::_UpdateSummaryFromValues(
        (COperationStatusTile *)((char *)this - 24),
        v5,
        v6,
        v24,
        *(unsigned __int64 *)v22,
        v23);
      COperationStatusTile::_UpdateRemainingItemsAndSize((COperationStatusTile *)((char *)this - 24), v24, v8, v21, v7);
    }
    v9 = (COperationStatusTileRateChart *)*((_QWORD *)this + 18);
    v19 = *((_DWORD *)this + 121);
    v17 = (unsigned __int64 *)v7;
    v10 = v21;
    LOBYTE(v23) = 0;
    COperationStatusTileRateChart::_UpdateRefreshState(
      v9,
      v26,
      v25,
      v24,
      v8,
      v21,
      (unsigned __int64)v17,
      v19,
      v20,
      (bool *)&v23,
      (double *)v22);
    if ( (_BYTE)v23 )
    {
      COperationStatusTileRateChart::_UpdatingRefresh(v9, 1LL);
    }
    else if ( !*((_BYTE *)v9 + 65) && COperationStatusTileRateChart::_IsVisible(v9) )
    {
      COperationStatusTileRateChart::_RefreshCore(v9, *((_BYTE *)v9 + 2021) != 0 ? 2 : 0);
    }
    v11 = (COperationStatusTileProgressTimer *)*((_QWORD *)this + 19);
    COperationStatusTileProgressTimer::_UpdateTimerState(
      v11,
      v26,
      v25,
      v24,
      v16,
      v10,
      (unsigned __int64)v18,
      *(double *)v22);
    if ( !*((_BYTE *)v11 + 155) )
      COperationStatusTileProgressTimer::_UpdateTimeRemaining(v11);
    v12 = (DirectUI::Element *)*((_QWORD *)v3 + 19);
    Int = (struct DirectUI::Value *)DirectUI::Value::CreateInt(*((unsigned int *)v3 + 127), 0LL);
    v14 = Int;
    if ( Int )
    {
      DirectUI::Element::SetValue(
        v12,
        (const struct DirectUI::PropertyInfo *(*)(void))OperationTileElement::ProgressPositionProp,
        1,
        Int);
      DirectUI::Value::Release(v14);
    }
  }
  return (unsigned int)ProgressValues;
}
