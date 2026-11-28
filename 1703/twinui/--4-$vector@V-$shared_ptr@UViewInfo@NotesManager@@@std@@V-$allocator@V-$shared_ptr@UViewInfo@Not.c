/*
 * XREFs of ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180344EAC
 * Callers:
 *     wil::ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___ @ 0x180341E28 (wil--ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___.c)
 *     ?IsFocusOnAnyNote@NotesManager@@EEAAJPEAH@Z @ 0x1803479A0 (-IsFocusOnAnyNote@NotesManager@@EEAAJPEAH@Z.c)
 *     wil::details::functor_wrapper_void__lambda_f886ebb2803557f8455e9e91aa14db7a___::Run @ 0x180349D90 (wil--details--functor_wrapper_void__lambda_f886ebb2803557f8455e9e91aa14db7a___--Run.c)
 *     ?_CloseApplication@NotesManager@@AEAAJXZ @ 0x18035D3BC (-_CloseApplication@NotesManager@@AEAAJXZ.c)
 *     ?_FixUpNoteWindowOwners@NotesManager@@AEAAJXZ @ 0x18035E84C (-_FixUpNoteWindowOwners@NotesManager@@AEAAJXZ.c)
 *     ?_GetExistingWindowSizeAndPositions@NotesManager@@AEAAJAEBUViewInfo@1@AEAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z @ 0x18035F1BC (-_GetExistingWindowSizeAndPositions@NotesManager@@AEAAJAEBUViewInfo@1@AEAV-$vector@UtagRECT@@V-$.c)
 *     ?_GetMonitorForAllStickies@NotesManager@@AEAAJPEAPEAUHMONITOR__@@@Z @ 0x18035FA70 (-_GetMonitorForAllStickies@NotesManager@@AEAAJPEAPEAUHMONITOR__@@@Z.c)
 *     ?_GetNoteFrameWindows@NotesManager@@AEAAJAEAV?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@@Z @ 0x18035FBB4 (-_GetNoteFrameWindows@NotesManager@@AEAAJAEAV-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@.c)
 *     ?_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z @ 0x1803620AC (-_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1803017A0 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$_Uninit_copy@PEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@PEAV12@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@YAPEAV?$shared_ptr@UViewInfo@NotesManager@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180343494 (--$_Uninit_copy@PEAV-$shared_ptr@UViewInfo@NotesManager@@@std@@PEAV12@V-$allocator@V-$shared_ptr.c)
 *     ?_Buy@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@IEAA_N_K@Z @ 0x18035D05C (-_Buy@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@.c)
 *     ?clear@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAXXZ @ 0x180367244 (-clear@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo.c)
 */

std::vector<std::shared_ptr<NotesManager::ViewInfo>> *__fastcall std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=(
        std::vector<std::shared_ptr<NotesManager::ViewInfo>> *this,
        const std::vector<std::shared_ptr<NotesManager::ViewInfo>> *_Right,
        __int64 a3,
        std::_Wrap_alloc<std::allocator<std::shared_ptr<NotesManager::ViewInfo> > > *a4)
{
  std::shared_ptr<NotesManager::ViewInfo> *Myfirst; // rsi
  std::shared_ptr<NotesManager::ViewInfo> *Mylast; // r12
  unsigned __int64 v8; // rcx
  std::shared_ptr<NotesManager::ViewInfo> *v9; // r13
  std::shared_ptr<NotesManager::ViewInfo> *v10; // rdi
  unsigned __int64 v11; // r14
  std::shared_ptr<NotesManager::ViewInfo> *v12; // rsi
  std::_Ref_count_base **p_Rep; // rdi
  std::shared_ptr<NotesManager::ViewInfo> *v14; // rax
  const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *v15; // r14
  std::_Ref_count_base *Rep; // rcx
  std::_Wrap_alloc<std::allocator<std::shared_ptr<NotesManager::ViewInfo> > > *v17; // r9
  std::_Nonscalar_ptr_iterator_tag v19; // [rsp+20h] [rbp-48h]

  if ( this != _Right )
  {
    Myfirst = _Right->_Myfirst;
    Mylast = _Right->_Mylast;
    if ( _Right->_Myfirst == Mylast )
    {
      std::vector<std::shared_ptr<NotesManager::ViewInfo>>::clear(this);
      return this;
    }
    v8 = Mylast - Myfirst;
    v9 = this->_Mylast;
    v10 = this->_Myfirst;
    v11 = v9 - this->_Myfirst;
    if ( v8 <= v11 )
    {
      while ( Myfirst != Mylast )
        std::shared_ptr<NotesManager::ViewInfo>::operator=(
          v10++,
          (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)Myfirst++);
      v12 = this->_Mylast;
      if ( v10 != v12 )
      {
        p_Rep = &v10->_Rep;
        do
        {
          if ( *p_Rep )
            std::_Ref_count_base::_Decref(*p_Rep);
          p_Rep += 2;
        }
        while ( p_Rep - 1 != (std::_Ref_count_base **)v12 );
      }
      v14 = (std::shared_ptr<NotesManager::ViewInfo> *)((char *)this->_Myfirst
                                                      + (((char *)_Right->_Mylast - (char *)_Right->_Myfirst) & 0xFFFFFFFFFFFFFFF0uLL));
      goto LABEL_19;
    }
    if ( v8 <= this->_Myend - v10 )
    {
      v15 = (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)&Myfirst[v11];
      while ( Myfirst != (std::shared_ptr<NotesManager::ViewInfo> *)v15 )
        std::shared_ptr<NotesManager::ViewInfo>::operator=(
          v10++,
          (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)Myfirst++);
      v14 = (std::shared_ptr<NotesManager::ViewInfo> *)std::_Uninit_copy<std::shared_ptr<NotesManager::ViewInfo> *,std::shared_ptr<NotesManager::ViewInfo> *,std::allocator<std::shared_ptr<NotesManager::ViewInfo>>>(
                                                         v15,
                                                         (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)_Right->_Mylast,
                                                         this->_Mylast,
                                                         a4,
                                                         v19);
LABEL_19:
      this->_Mylast = v14;
      return this;
    }
    if ( v10 )
    {
      while ( v10 != v9 )
      {
        Rep = v10->_Rep;
        if ( Rep )
          std::_Ref_count_base::_Decref(Rep);
        ++v10;
      }
      operator delete(this->_Myfirst);
    }
    if ( std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Buy(this, _Right->_Mylast - _Right->_Myfirst) )
    {
      try
      {
        this->_Mylast = (std::shared_ptr<NotesManager::ViewInfo> *)std::_Uninit_copy<std::shared_ptr<NotesManager::ViewInfo> *,std::shared_ptr<NotesManager::ViewInfo> *,std::allocator<std::shared_ptr<NotesManager::ViewInfo>>>(
                                                                     (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)_Right->_Myfirst,
                                                                     (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)_Right->_Mylast,
                                                                     this->_Myfirst,
                                                                     v17,
                                                                     v19);
      }
      catch ( ... )
      {
        std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((std::vector<std::shared_ptr<PenWorkspace::Discover::AppUsageData>> *)this);
        throw;
      }
    }
  }
  return this;
}
