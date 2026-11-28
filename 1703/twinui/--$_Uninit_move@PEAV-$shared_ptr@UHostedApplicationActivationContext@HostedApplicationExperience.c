/*
 * XREFs of ??$_Uninit_move@PEAV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@PEAV12@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@V12@@std@@YAPEAV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800125B8
 * Callers:
 *     ?_Reallocate@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@IEAAX_K@Z @ 0x18001203C (-_Reallocate@-$vector@V-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperie.c)
 * Callees:
 *     <none>
 */

std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *__fastcall std::_Uninit_move<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *,std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *,std::allocator<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>,std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>(
        std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *_First,
        std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *_Last,
        std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *_Dest,
        std::_Wrap_alloc<std::allocator<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> > > *a4,
        std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *_Last_0,
        std::_Nonscalar_ptr_iterator_tag _Dest_0)
{
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *v6; // r9
  std::_Ref_count_base **p_Rep; // rbx
  HostedApplicationExperienceManager::HostedApplicationActivationContext *Ptr; // rcx
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *v10; // [rsp+50h] [rbp+18h]
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *_Next; // [rsp+58h] [rbp+20h]

  v10 = _Dest;
  v6 = _First;
  _Next = _Dest;
  try
  {
    if ( _First != _Last )
    {
      do
      {
        if ( _Dest )
        {
          _Dest->_Ptr = 0LL;
          _Dest->_Rep = 0LL;
          if ( _Dest != v6 )
          {
            _Dest->_Rep = v6->_Rep;
            v6->_Rep = 0LL;
            Ptr = _Dest->_Ptr;
            _Dest->_Ptr = v6->_Ptr;
            v6->_Ptr = Ptr;
          }
        }
        v10 = ++_Dest;
        ++v6;
      }
      while ( v6 != _Last );
    }
  }
  catch ( ... )
  {
    if ( _Next != v10 )
    {
      p_Rep = &_Next->_Rep;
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
  return _Dest;
}
