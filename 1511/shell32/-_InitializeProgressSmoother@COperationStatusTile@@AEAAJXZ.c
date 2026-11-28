/*
 * XREFs of ?_InitializeProgressSmoother@COperationStatusTile@@AEAAJXZ @ 0x180368198
 * Callers:
 *     ?s_CreateInstance@COperationStatusTile@@SAJPEAVElement@DirectUI@@PEAUHWND__@@KKKPEAUIOperationDataReader@@PEAVCTileNotificationsBase@@PEAVCAnimationCoordinator@CopyTileAnimationUtils@@1AEBU_GUID@@PEAPEAX@Z @ 0x18036ED14 (-s_CreateInstance@COperationStatusTile@@SAJPEAVElement@DirectUI@@PEAUHWND__@@KKKPEAUIOperationDa.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?GetNext@CPhysicsSmoother@@QEAANN@Z @ 0x180220F30 (-GetNext@CPhysicsSmoother@@QEAANN@Z.c)
 *     ??$element_cast@VCChartView@@@@YAPEAVCChartView@@PEAVElement@DirectUI@@@Z @ 0x18035A5D4 (--$element_cast@VCChartView@@@@YAPEAVCChartView@@PEAVElement@DirectUI@@@Z.c)
 *     ?SetScale@CPhysicsSmoother@@QEAAJNNII@Z @ 0x18047AA24 (-SetScale@CPhysicsSmoother@@QEAAJNNII@Z.c)
 *     ?s_CreateInstance@CPhysicsSmoother@@SAJNNNPEAPEAV1@@Z @ 0x18047ACA0 (-s_CreateInstance@CPhysicsSmoother@@SAJNNNPEAPEAV1@@Z.c)
 */

__int64 __fastcall COperationStatusTile::_InitializeProgressSmoother(struct CPhysicsSmoother **this)
{
  CPhysicsSmoother **v1; // rbx
  int Instance; // edi
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v6; // rax
  unsigned int v7; // eax
  unsigned int v8; // r9d
  int v9; // eax
  CPhysicsSmoother *v10; // rcx

  v1 = this + 68;
  Instance = CPhysicsSmoother::s_CreateInstance(100.0, 15.0, 100.0, this + 68);
  if ( Instance >= 0 )
  {
    v4 = StrToID(L"eltRateChart");
    Descendent = DirectUI::Element::FindDescendent(this[19], v4);
    v6 = (DirectUI::Element *)element_cast<CChartView>((__int64)Descendent);
    DirectUI::Element::GetWidth(v6);
    v9 = CPhysicsSmoother::SetScale(*v1, 0.0, 1000.0, v8, v7);
    v10 = *v1;
    Instance = v9;
    if ( v9 < 0 )
    {
      CZeroInitNew::operator delete(v10);
      *v1 = 0LL;
    }
    else
    {
      CPhysicsSmoother::GetNext(v10, 0.0);
    }
  }
  return (unsigned int)Instance;
}
