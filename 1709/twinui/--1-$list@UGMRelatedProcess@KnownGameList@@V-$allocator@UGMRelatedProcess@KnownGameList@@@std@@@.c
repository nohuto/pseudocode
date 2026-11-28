/*
 * XREFs of ??1?$list@UGMRelatedProcess@KnownGameList@@V?$allocator@UGMRelatedProcess@KnownGameList@@@std@@@std@@QEAA@XZ @ 0x18015F9F4
 * Callers:
 *     ?GetGameRelatedFromGcsData@@YAJPEBGKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z @ 0x1800F6B08 (-GetGameRelatedFromGcsData@@YAJPEBGKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z.c)
 *     _GetGameRelatedFromGcsData_::_1_::dtor$0 @ 0x1800F6E38 (_GetGameRelatedFromGcsData_--_1_--dtor$0.c)
 *     _CGlobalRudeWindowManager::RecalculateRudeWindowState_::_1_::dtor$13 @ 0x18010FF67 (_CGlobalRudeWindowManager--RecalculateRudeWindowState_--_1_--dtor$13.c)
 * Callees:
 *     <none>
 */

void __fastcall std::list<KnownGameList::GMRelatedProcess>::~list<KnownGameList::GMRelatedProcess>(
        std::list<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>> *this)
{
  std::_List_node<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>,void *> *Myhead; // rax
  std::_List_node<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>,void *> *Next; // rcx
  std::_List_node<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>,void *> *v4; // rbx

  Myhead = this->_Myhead;
  Next = this->_Myhead->_Next;
  Myhead->_Next = Myhead;
  this->_Myhead->_Prev = this->_Myhead;
  this->_Mysize = 0LL;
  if ( Next != this->_Myhead )
  {
    do
    {
      v4 = Next->_Next;
      operator delete(Next);
      Next = v4;
    }
    while ( v4 != this->_Myhead );
  }
  operator delete(this->_Myhead);
}
