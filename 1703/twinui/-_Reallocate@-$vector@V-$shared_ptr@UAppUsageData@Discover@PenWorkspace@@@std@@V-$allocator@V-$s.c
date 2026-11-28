/*
 * XREFs of ?_Reallocate@?$vector@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@V?$allocator@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@@2@@std@@IEAAX_K@Z @ 0x1803716E0
 * Callers:
 *     ?_Reserve@?$vector@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@V?$allocator@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@@2@@std@@IEAAX_K@Z @ 0x180371858 (-_Reserve@-$vector@V-$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@V-$allocator@V-$shar.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800FF3E0 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@PEAV12@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@V12@@std@@YAPEAV?$shared_ptr@UViewInfo@NotesManager@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180343688 (--$_Uninit_move@PEAV-$shared_ptr@UViewInfo@NotesManager@@@std@@PEAV12@V-$allocator@V-$shared_ptr.c)
 */

void __fastcall std::vector<std::shared_ptr<PenWorkspace::Discover::AppUsageData>>::_Reallocate(
        std::vector<std::shared_ptr<PenWorkspace::Discover::AppUsageData>> *this,
        unsigned __int64 _Count,
        __int64 a3,
        std::_Wrap_alloc<std::allocator<std::shared_ptr<PenWorkspace::Discover::AppUsageData> > > *a4)
{
  std::shared_ptr<PenWorkspace::Discover::AppUsageData> *v6; // rdi
  std::shared_ptr<PenWorkspace::Discover::AppUsageData> *Mylast; // r12
  std::shared_ptr<PenWorkspace::Discover::AppUsageData> *Myfirst; // r15
  signed __int64 v9; // r14
  std::_Ref_count_base *Rep; // rcx
  std::shared_ptr<ViewInfoAuto> *v11; // [rsp+20h] [rbp-38h]
  std::_Nonscalar_ptr_iterator_tag v12; // [rsp+28h] [rbp-30h]
  std::shared_ptr<PenWorkspace::Discover::AppUsageData> *v13; // [rsp+68h] [rbp+10h]

  v6 = 0LL;
  v13 = 0LL;
  if ( _Count )
  {
    if ( _Count > 0xFFFFFFFFFFFFFFFLL
      || (v6 = (std::shared_ptr<PenWorkspace::Discover::AppUsageData> *)operator new(16 * _Count), (v13 = v6) == 0LL) )
    {
      std::_Xbad_alloc();
    }
  }
  try
  {
    std::_Uninit_move<std::shared_ptr<NotesManager::ViewInfo> *,std::shared_ptr<NotesManager::ViewInfo> *,std::allocator<std::shared_ptr<NotesManager::ViewInfo>>,std::shared_ptr<NotesManager::ViewInfo>>(
      this->_Myfirst,
      this->_Mylast,
      v6,
      a4,
      v11,
      v12);
  }
  catch ( ... )
  {
    operator delete(v13);
    throw;
  }
  Mylast = this->_Mylast;
  Myfirst = this->_Myfirst;
  v9 = (char *)Mylast - (char *)this->_Myfirst;
  if ( this->_Myfirst )
  {
    while ( Myfirst != Mylast )
    {
      Rep = Myfirst->_Rep;
      if ( Rep )
        std::_Ref_count_base::_Decref(Rep);
      ++Myfirst;
    }
    operator delete(this->_Myfirst);
  }
  this->_Myend = &v6[_Count];
  this->_Mylast = (std::shared_ptr<PenWorkspace::Discover::AppUsageData> *)((char *)v6 + (v9 & 0xFFFFFFFFFFFFFFF0uLL));
  this->_Myfirst = v6;
}
