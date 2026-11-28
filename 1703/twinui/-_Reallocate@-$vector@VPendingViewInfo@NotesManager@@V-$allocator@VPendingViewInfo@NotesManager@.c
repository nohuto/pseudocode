/*
 * XREFs of ?_Reallocate@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IEAAX_K@Z @ 0x180363350
 * Callers:
 *     ?_Reserve@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IEAAX_K@Z @ 0x180363878 (-_Reserve@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@s.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800FF3E0 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAUtagINPUT@@PEAU1@V?$allocator@UtagINPUT@@@std@@U1@@std@@YAPEAUtagINPUT@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UtagINPUT@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180343734 (--$_Uninit_move@PEAUtagINPUT@@PEAU1@V-$allocator@UtagINPUT@@@std@@U1@@std@@YAPEAUtagINPUT@@PEAU1.c)
 */

void __fastcall std::vector<NotesManager::PendingViewInfo>::_Reallocate(
        std::vector<NotesManager::PendingViewInfo> *this,
        unsigned __int64 _Count,
        __int64 a3,
        std::_Wrap_alloc<std::allocator<NotesManager::PendingViewInfo> > *a4)
{
  NotesManager::PendingViewInfo *v6; // rbx
  signed __int64 v7; // r14
  tagINPUT *v8; // [rsp+20h] [rbp-28h]
  std::_Nonscalar_ptr_iterator_tag v9; // [rsp+28h] [rbp-20h]
  NotesManager::PendingViewInfo *v10; // [rsp+58h] [rbp+10h]

  v6 = 0LL;
  v10 = 0LL;
  if ( _Count )
  {
    if ( _Count > 0x666666666666666LL
      || (v6 = (NotesManager::PendingViewInfo *)operator new(40 * _Count), (v10 = v6) == 0LL) )
    {
      std::_Xbad_alloc();
    }
  }
  try
  {
    std::_Uninit_move<tagINPUT *,tagINPUT *,std::allocator<tagINPUT>,tagINPUT>(
      this->_Myfirst,
      this->_Mylast,
      v6,
      a4,
      v8,
      v9);
  }
  catch ( ... )
  {
    operator delete(v10);
    throw;
  }
  v7 = this->_Mylast - this->_Myfirst;
  if ( this->_Myfirst )
    operator delete(this->_Myfirst);
  this->_Myend = &v6[_Count];
  this->_Mylast = &v6[v7];
  this->_Myfirst = v6;
}
