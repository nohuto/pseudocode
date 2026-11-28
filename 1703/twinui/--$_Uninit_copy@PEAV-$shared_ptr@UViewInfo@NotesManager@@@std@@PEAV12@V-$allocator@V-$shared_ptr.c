/*
 * XREFs of ??$_Uninit_copy@PEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@PEAV12@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@YAPEAV?$shared_ptr@UViewInfo@NotesManager@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180343494
 * Callers:
 *     ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180344EAC (--4-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@Not.c)
 * Callees:
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x1803007D4 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 */

std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *__fastcall std::_Uninit_copy<std::shared_ptr<NotesManager::ViewInfo> *,std::shared_ptr<NotesManager::ViewInfo> *,std::allocator<std::shared_ptr<NotesManager::ViewInfo>>>(
        const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *_First,
        const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *_Last,
        std::shared_ptr<NotesManager::ViewInfo> *_Dest,
        std::_Wrap_alloc<std::allocator<std::shared_ptr<NotesManager::ViewInfo> > > *a4,
        std::_Nonscalar_ptr_iterator_tag _Last_0)
{
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *v5; // rbx
  const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *v7; // rdi
  std::_Ref_count_base **p_Rep; // rbx
  std::shared_ptr<NotesManager::ViewInfo> *v10; // [rsp+50h] [rbp+18h]

  v10 = _Dest;
  v5 = (std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)_Dest;
  v7 = _First;
  try
  {
    if ( _First != _Last )
    {
      do
      {
        if ( v5 )
          std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
            v5,
            v7);
        v10 = (std::shared_ptr<NotesManager::ViewInfo> *)++v5;
        ++v7;
      }
      while ( v7 != _Last );
    }
  }
  catch ( ... )
  {
    if ( _Dest != v10 )
    {
      p_Rep = &_Dest->_Rep;
      do
      {
        if ( *p_Rep )
          std::_Ref_count_base::_Decref(*p_Rep);
        p_Rep += 2;
      }
      while ( p_Rep - 1 != (std::_Ref_count_base **)v10 );
    }
    throw;
  }
  return v5;
}
