/*
 * XREFs of ??$_Buynode@AEBUGMRelatedProcess@KnownGameList@@@?$_List_buy@UGMRelatedProcess@KnownGameList@@V?$allocator@UGMRelatedProcess@KnownGameList@@@std@@@std@@QEAAPEAU?$_List_node@UGMRelatedProcess@KnownGameList@@PEAX@1@PEAU21@0AEBUGMRelatedProcess@KnownGameList@@@Z @ 0x1801D26CC
 * Callers:
 *     ?push_back@?$list@UGMRelatedProcess@KnownGameList@@V?$allocator@UGMRelatedProcess@KnownGameList@@@std@@@std@@QEAAXAEBUGMRelatedProcess@KnownGameList@@@Z @ 0x1801D629C (-push_back@-$list@UGMRelatedProcess@KnownGameList@@V-$allocator@UGMRelatedProcess@KnownGameList@.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@UGMRelatedProcess@KnownGameList@@V?$allocator@UGMRelatedProcess@KnownGameList@@@std@@@std@@@std@@QEAAPEAU?$_List_node@UGMRelatedProcess@KnownGameList@@PEAX@2@PEAU32@0@Z @ 0x1801D621C (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@UGMRelatedProcess@KnownGameList@@V-$allocator@U.c)
 */

std::_List_node<KnownGameList::GMRelatedProcess,void *> *__fastcall std::_List_buy<KnownGameList::GMRelatedProcess>::_Buynode<KnownGameList::GMRelatedProcess const &>(
        std::_List_buy<KnownGameList::GMRelatedProcess> *this,
        std::_List_node<KnownGameList::GMRelatedProcess,void *> *_Next,
        std::_List_node<KnownGameList::GMRelatedProcess,void *> *_Prev,
        const KnownGameList::GMRelatedProcess *_V0)
{
  std::_List_node<KnownGameList::GMRelatedProcess,void *> *result; // rax

  result = std::_List_alloc<0,std::_List_base_types<KnownGameList::GMRelatedProcess>>::_Buynode0(this, _Next, _Prev);
  try
  {
    if ( result != (std::_List_node<KnownGameList::GMRelatedProcess,void *> *)-16LL )
    {
      *(_OWORD *)&result->_Myval.Flags = *(_OWORD *)&_V0->Flags;
      *(_OWORD *)&result->_Myval.ExeName[7] = *(_OWORD *)&_V0->ExeName[7];
      *(_OWORD *)&result->_Myval.ExeName[15] = *(_OWORD *)&_V0->ExeName[15];
      *(_QWORD *)&result->_Myval.ExeName[23] = *(_QWORD *)&_V0->ExeName[23];
      *(_DWORD *)&result->_Myval.ExeName[27] = *(_DWORD *)&_V0->ExeName[27];
      result->_Myval.ExeName[29] = _V0->ExeName[29];
    }
  }
  catch ( ... )
  {
    operator delete(result);
    throw;
  }
  return result;
}
