/*
 * XREFs of ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ @ 0x1802A4A60
 * Callers:
 *     <none>
 * Callees:
 *     ?GetProgressValues@COperationStatusTileCache@@QEAAJPEA_K00000@Z @ 0x1802A15D8 (-GetProgressValues@COperationStatusTileCache@@QEAAJPEA_K00000@Z.c)
 *     ?Update@COperationStatusTileRateChart@@QEAAJ_K00000IIPEAN@Z @ 0x1802A65A0 (-Update@COperationStatusTileRateChart@@QEAAJ_K00000IIPEAN@Z.c)
 *     ?_RefreshDisplayProgress@COperationStatusTile@@AEAAX_K0@Z @ 0x1802AF4B8 (-_RefreshDisplayProgress@COperationStatusTile@@AEAAX_K0@Z.c)
 *     ?_ShouldUpdateTextFields@COperationStatusTile@@AEAA_NXZ @ 0x1802B1520 (-_ShouldUpdateTextFields@COperationStatusTile@@AEAA_NXZ.c)
 *     ?_UpdateRemainingItemsAndSize@COperationStatusTile@@AEAAJ_K000@Z @ 0x1802B2538 (-_UpdateRemainingItemsAndSize@COperationStatusTile@@AEAAJ_K000@Z.c)
 *     ?_UpdateSummaryFromValues@COperationStatusTile@@AEAAJ_K0000@Z @ 0x1802B2A2C (-_UpdateSummaryFromValues@COperationStatusTile@@AEAAJ_K0000@Z.c)
 *     ?_UpdateTimeRemaining@COperationStatusTileProgressTimer@@AEAAJXZ @ 0x1802B3034 (-_UpdateTimeRemaining@COperationStatusTileProgressTimer@@AEAAJXZ.c)
 *     ?_UpdateTimerState@COperationStatusTileProgressTimer@@AEAAX_K00000N@Z @ 0x1802B3184 (-_UpdateTimerState@COperationStatusTileProgressTimer@@AEAAX_K00000N@Z.c)
 */

__int64 __fastcall COperationStatusTile::RefreshStatusElements(COperationStatusTile *this)
{
  int ProgressValues; // esi
  char *v3; // rbx
  bool ShouldUpdateTextFields; // al
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // r13
  unsigned __int64 v9; // r12
  COperationStatusTileProgressTimer *v10; // rdi
  DirectUI::Element *v11; // rdi
  struct DirectUI::Value *Int; // rax
  DirectUI::Value *v13; // rbx
  unsigned __int64 *v15; // [rsp+20h] [rbp-40h]
  unsigned __int64 *v16; // [rsp+30h] [rbp-30h]
  unsigned int v17; // [rsp+40h] [rbp-20h]
  unsigned __int64 v18; // [rsp+50h] [rbp-10h] BYREF
  unsigned __int64 v19; // [rsp+58h] [rbp-8h] BYREF
  unsigned __int64 v20; // [rsp+A0h] [rbp+40h] BYREF
  unsigned __int64 v21; // [rsp+A8h] [rbp+48h] BYREF
  unsigned __int64 v22; // [rsp+B0h] [rbp+50h] BYREF
  unsigned __int64 v23; // [rsp+B8h] [rbp+58h] BYREF

  ProgressValues = COperationStatusTileCache::GetProgressValues(
                     (COperationStatusTile *)((char *)this + 400),
                     &v22,
                     &v21,
                     &v20,
                     &v19,
                     &v18,
                     &v23);
  if ( ProgressValues >= 0 )
  {
    v3 = (char *)this - 24;
    COperationStatusTile::_RefreshDisplayProgress((COperationStatusTile *)((char *)this - 24), v22, v21);
    ShouldUpdateTextFields = COperationStatusTile::_ShouldUpdateTextFields((COperationStatusTile *)((char *)this - 24));
    v7 = v23;
    v8 = v18;
    v9 = v19;
    if ( ShouldUpdateTextFields )
    {
      COperationStatusTile::_UpdateSummaryFromValues((COperationStatusTile *)((char *)this - 24), v5, v6, v20, v19, v23);
      COperationStatusTile::_UpdateRemainingItemsAndSize((COperationStatusTile *)((char *)this - 24), v20, v9, v8, v7);
    }
    COperationStatusTileRateChart::Update(
      *((COperationStatusTileRateChart **)this + 19),
      v22,
      v21,
      v20,
      v9,
      v8,
      v7,
      *((_DWORD *)this + 123),
      v17,
      (double *)&v23);
    v10 = (COperationStatusTileProgressTimer *)*((_QWORD *)this + 20);
    COperationStatusTileProgressTimer::_UpdateTimerState(
      v10,
      v22,
      v21,
      v20,
      (unsigned __int64)v15,
      v8,
      (unsigned __int64)v16,
      *(double *)&v23);
    if ( !*((_BYTE *)v10 + 155) )
      COperationStatusTileProgressTimer::_UpdateTimeRemaining(v10);
    v11 = (DirectUI::Element *)*((_QWORD *)v3 + 19);
    Int = (struct DirectUI::Value *)DirectUI::Value::CreateInt(*((unsigned int *)v3 + 129), 0LL);
    v13 = Int;
    if ( Int )
    {
      DirectUI::Element::SetValue(
        v11,
        (const struct DirectUI::PropertyInfo *(*)(void))OperationTileElement::ProgressPositionProp,
        1,
        Int);
      DirectUI::Value::Release(v13);
    }
  }
  return (unsigned int)ProgressValues;
}
