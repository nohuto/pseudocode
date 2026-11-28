/*
 * XREFs of ?push_back@?$vector@HV?$allocator@H@std@@@std@@QEAAXAEBH@Z @ 0x1802D29A4
 * Callers:
 *     ?GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N_NPEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1802D1434 (-GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@.c)
 * Callees:
 *     ?_Reserve@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@IEAAX_K@Z @ 0x180012930 (-_Reserve@-$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V-$allocator@W4InputDialMenuGlobal.c)
 */

void __fastcall std::vector<int>::push_back(std::vector<int> *this, int *_Val)
{
  int *Mylast; // rax
  signed __int64 v5; // rdi
  int *v6; // rdx
  int *v7; // rcx

  Mylast = this->_Mylast;
  if ( _Val >= Mylast || this->_Myfirst > _Val )
  {
    if ( Mylast == this->_Myend )
      std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::_Reserve(
        (std::vector<enum InputDialCommon::InputDialMenuGlobalTool> *)this,
        (unsigned __int64)_Val);
    v7 = this->_Mylast;
    if ( v7 )
      *v7 = *_Val;
  }
  else
  {
    v5 = _Val - this->_Myfirst;
    if ( Mylast == this->_Myend )
      std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::_Reserve(
        (std::vector<enum InputDialCommon::InputDialMenuGlobalTool> *)this,
        (unsigned __int64)_Val);
    v6 = this->_Mylast;
    if ( v6 )
      *v6 = this->_Myfirst[v5];
  }
  ++this->_Mylast;
}
