/*
 * XREFs of ??1CEventSourceHandler@Performance@Windows@Microsoft@@QEAA@XZ @ 0x1800FCF4C
 * Callers:
 *     _Microsoft::Diagnostics::CTdhFacade::CTdhFacade_::_1_::dtor$2 @ 0x18005AD61 (_Microsoft--Diagnostics--CTdhFacade--CTdhFacade_--_1_--dtor$2.c)
 *     ??1CTdhFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800FCFE0 (--1CTdhFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x1800FEE38 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@M.c)
 */

void __fastcall Microsoft::Windows::Performance::CEventSourceHandler::~CEventSourceHandler(char **this)
{
  char *v2; // rbx
  char *v3; // rax
  char *i; // rax
  char v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(char **)*this;
  while ( v2 != *this )
  {
    operator delete(*((void **)v2 + 10));
    if ( !v2[25] )
    {
      v3 = (char *)*((_QWORD *)v2 + 2);
      if ( v3[25] )
      {
        for ( i = (char *)*((_QWORD *)v2 + 1); !i[25] && v2 == *((char **)i + 2); i = (char *)*((_QWORD *)i + 1) )
          v2 = i;
        v2 = i;
      }
      else
      {
        do
        {
          v2 = v3;
          v3 = *(char **)v3;
        }
        while ( !v3[25] );
      }
    }
  }
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::erase(
    this,
    &v5,
    *(_QWORD *)*this,
    *this);
  std::_Deallocate(*this, 1uLL, 0x68uLL);
}
