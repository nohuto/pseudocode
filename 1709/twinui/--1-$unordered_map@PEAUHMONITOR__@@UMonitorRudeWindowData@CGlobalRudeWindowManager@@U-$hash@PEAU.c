/*
 * XREFs of ??1?$unordered_map@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@5@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@@std@@QEAA@XZ @ 0x180161960
 * Callers:
 *     _CGlobalRudeWindowManager::RecalculateRudeWindowState_::_1_::dtor$12 @ 0x18010FF83 (_CGlobalRudeWindowManager--RecalculateRudeWindowState_--_1_--dtor$12.c)
 *     _CGlobalRudeWindowManager::RecalculateRudeWindowState_::_1_::dtor$3 @ 0x18010FF8F (_CGlobalRudeWindowManager--RecalculateRudeWindowState_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall std::unordered_map<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData>::~unordered_map<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData>(
        std::unordered_map<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData> *this)
{
  std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > > *Myfirst; // rcx
  std::_List_node<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>,void *> *Next; // rcx
  std::_List_node<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>,void *> *v4; // rbx

  Myfirst = this->_Vec._Myfirst;
  if ( Myfirst )
  {
    operator delete(Myfirst);
    this->_Vec._Myfirst = 0LL;
    this->_Vec._Mylast = 0LL;
    this->_Vec._Myend = 0LL;
  }
  Next = this->_List._Myhead->_Next;
  this->_List._Myhead->_Next = this->_List._Myhead;
  this->_List._Myhead->_Prev = this->_List._Myhead;
  this->_List._Mysize = 0LL;
  if ( Next != this->_List._Myhead )
  {
    do
    {
      v4 = Next->_Next;
      operator delete(Next);
      Next = v4;
    }
    while ( v4 != this->_List._Myhead );
  }
  operator delete(this->_List._Myhead);
}
