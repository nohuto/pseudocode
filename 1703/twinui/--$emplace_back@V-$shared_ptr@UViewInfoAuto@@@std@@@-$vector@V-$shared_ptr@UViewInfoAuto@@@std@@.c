/*
 * XREFs of ??$emplace_back@V?$shared_ptr@UViewInfoAuto@@@std@@@?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@UViewInfoAuto@@@1@@Z @ 0x180343974
 * Callers:
 *     ?OnIdleStateChanged@ModalWindowExperienceManager@@UEAAJH@Z @ 0x180015050 (-OnIdleStateChanged@ModalWindowExperienceManager@@UEAAJH@Z.c)
 *     _lambda_71a3d1a16b2fad9baf4fbf1577913bcb_::operator() @ 0x180345238 (_lambda_71a3d1a16b2fad9baf4fbf1577913bcb_--operator().c)
 * Callees:
 *     ?_Reserve@?$vector@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@V?$allocator@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@@2@@std@@IEAAX_K@Z @ 0x180371858 (-_Reserve@-$vector@V-$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@V-$allocator@V-$shar.c)
 */

void __fastcall std::vector<std::shared_ptr<ViewInfoAuto>>::emplace_back<std::shared_ptr<ViewInfoAuto>>(
        std::vector<std::shared_ptr<NotesManager::ViewInfo>> *this,
        std::shared_ptr<NotesManager::ViewInfo> *_V0)
{
  std::shared_ptr<NotesManager::ViewInfo> *Mylast; // r8
  std::_Ref_count_base *Rep; // rcx
  NotesManager::ViewInfo *Ptr; // rcx

  if ( this->_Mylast == this->_Myend )
    std::vector<std::shared_ptr<PenWorkspace::Discover::AppUsageData>>::_Reserve(
      (std::vector<std::shared_ptr<PenWorkspace::Discover::AppUsageData>> *)this,
      (unsigned __int64)_V0);
  Mylast = this->_Mylast;
  if ( Mylast )
  {
    Mylast->_Ptr = 0LL;
    Mylast->_Rep = 0LL;
    if ( Mylast != _V0 )
    {
      Rep = Mylast->_Rep;
      Mylast->_Rep = _V0->_Rep;
      _V0->_Rep = Rep;
      Ptr = Mylast->_Ptr;
      Mylast->_Ptr = _V0->_Ptr;
      _V0->_Ptr = Ptr;
    }
  }
  ++this->_Mylast;
}
