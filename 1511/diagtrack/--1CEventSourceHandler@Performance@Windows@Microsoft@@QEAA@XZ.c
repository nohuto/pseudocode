/*
 * XREFs of ??1CEventSourceHandler@Performance@Windows@Microsoft@@QEAA@XZ @ 0x180070D9C
 * Callers:
 *     _Microsoft::Diagnostics::CTdhFacade::CTdhFacade_::_1_::dtor$3 @ 0x180097452 (_Microsoft--Diagnostics--CTdhFacade--CTdhFacade_--_1_--dtor$3.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@2@@Z @ 0x180070DFC (-_Erase@-$_Tree@V-$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@.c)
 */

void __fastcall Microsoft::Windows::Performance::CEventSourceHandler::~CEventSourceHandler(__int64 ***this)
{
  __int64 *v2; // rbx
  __int64 *v3; // rax
  __int64 *i; // rax

  v2 = **this;
  while ( v2 != (__int64 *)*this )
  {
    operator delete[]((void *)v2[10]);
    if ( !*((_BYTE *)v2 + 25) )
    {
      v3 = (__int64 *)v2[2];
      if ( *((_BYTE *)v3 + 25) )
      {
        for ( i = (__int64 *)v2[1]; !*((_BYTE *)i + 25) && v2 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v2 = i;
        v2 = i;
      }
      else
      {
        do
        {
          v2 = v3;
          v3 = (__int64 *)*v3;
        }
        while ( !*((_BYTE *)v3 + 25) );
      }
    }
  }
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Erase(
    this,
    (*this)[1]);
  (*this)[1] = (__int64 *)*this;
  **this = (__int64 *)*this;
  (*this)[2] = (__int64 *)*this;
  this[1] = 0LL;
  operator delete(*this);
}
