/*
 * XREFs of ?push_back@?$vector@KV?$allocator@K@std@@@std@@QEAAXAEBK@Z @ 0x1800B61BC
 * Callers:
 *     ?InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AEAAJXZ @ 0x18004D66C (-InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?InitializeDisplayChangeNotification@CInputDialExperienceManager@@AEAAJXZ @ 0x18004D814 (-InitializeDisplayChangeNotification@CInputDialExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?_Reserve@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@IEAAX_K@Z @ 0x180012930 (-_Reserve@-$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V-$allocator@W4InputDialMenuGlobal.c)
 */

void __fastcall std::vector<unsigned long>::push_back(std::vector<unsigned long> *this, unsigned int *_Val)
{
  unsigned int *Mylast; // rax
  unsigned int *v5; // rcx
  signed __int64 v6; // rdi
  unsigned int *v7; // rdx

  Mylast = this->_Mylast;
  if ( _Val >= Mylast || this->_Myfirst > _Val )
  {
    if ( Mylast == this->_Myend )
      std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::_Reserve(
        (std::vector<enum InputDialCommon::InputDialMenuGlobalTool> *)this,
        (unsigned __int64)_Val);
    v5 = this->_Mylast;
    if ( v5 )
      *v5 = *_Val;
  }
  else
  {
    v6 = _Val - this->_Myfirst;
    if ( Mylast == this->_Myend )
      std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::_Reserve(
        (std::vector<enum InputDialCommon::InputDialMenuGlobalTool> *)this,
        (unsigned __int64)_Val);
    v7 = this->_Mylast;
    if ( v7 )
      *v7 = this->_Myfirst[v6];
  }
  ++this->_Mylast;
}
