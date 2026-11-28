/*
 * XREFs of ?push_back@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAX$$QEAUInputDialMenuItem@@@Z @ 0x18001BDC0
 * Callers:
 *     ?_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AEAAJAEBV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@PEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x18001AF84 (-_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AEAAJAEBV-$vector@W4Inpu.c)
 *     ?_AddGlobalTool@InputDialMenuStateModel@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@IPEBGPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18001D37C (-_AddGlobalTool@InputDialMenuStateModel@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@IPEBGPE.c)
 * Callees:
 *     ?_Reserve@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAX_K@Z @ 0x18001BAF8 (-_Reserve@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAX_K@Z.c)
 *     ??0InputDialMenuItem@@QEAA@$$QEAU0@@Z @ 0x18001C43C (--0InputDialMenuItem@@QEAA@$$QEAU0@@Z.c)
 */

void __fastcall std::vector<InputDialMenuItem>::push_back(
        std::vector<InputDialMenuItem> *this,
        InputDialMenuItem *_Val)
{
  InputDialMenuItem *Mylast; // rcx
  InputDialMenuItem *v5; // rcx
  InputDialMenuItem *v6; // rdx
  signed __int64 v7; // rdi

  Mylast = this->_Mylast;
  if ( _Val < Mylast && this->_Myfirst <= _Val )
  {
    v7 = (char *)_Val - (char *)this->_Myfirst;
    if ( Mylast == this->_Myend )
      std::vector<InputDialMenuItem>::_Reserve(
        this,
        (unsigned __int128)(v7 * (__int128)(__int64)0xC30C30C30C30C30DuLL) >> 64);
    v5 = this->_Mylast;
    if ( v5 )
    {
      v6 = &this->_Myfirst[v7 / 168];
      goto LABEL_7;
    }
  }
  else
  {
    if ( Mylast == this->_Myend )
      std::vector<InputDialMenuItem>::_Reserve(this, (unsigned __int64)_Val);
    v5 = this->_Mylast;
    if ( v5 )
    {
      v6 = _Val;
LABEL_7:
      InputDialMenuItem::InputDialMenuItem(v5, v6);
    }
  }
  ++this->_Mylast;
}
