/*
 * XREFs of ??$_Uninit_move@PEAUServiceItem@AgileProfferServiceImpl@@PEAU12@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@U12@@std@@YAPEAUServiceItem@AgileProfferServiceImpl@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800AEDB0
 * Callers:
 *     ?_Reallocate@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@IEAAX_K@Z @ 0x1800AEC60 (-_Reallocate@-$vector@UServiceItem@AgileProfferServiceImpl@@V-$allocator@UServiceItem@AgileProff.c)
 * Callees:
 *     <none>
 */

AgileProfferServiceImpl::ServiceItem *__fastcall std::_Uninit_move<AgileProfferServiceImpl::ServiceItem *,AgileProfferServiceImpl::ServiceItem *,std::allocator<AgileProfferServiceImpl::ServiceItem>,AgileProfferServiceImpl::ServiceItem>(
        wil::com_ptr_t<IAgileReference,wil::err_exception_policy> *_First,
        wil::com_ptr_t<IAgileReference,wil::err_exception_policy> *_Last,
        AgileProfferServiceImpl::ServiceItem *_Dest,
        std::_Wrap_alloc<std::allocator<AgileProfferServiceImpl::ServiceItem> > *a4,
        AgileProfferServiceImpl::ServiceItem *_Last_0,
        std::_Nonscalar_ptr_iterator_tag _Dest_0)
{
  wil::com_ptr_t<IAgileReference,wil::err_exception_policy> *v6; // rcx
  IAgileReference *m_ptr; // rax
  wil::com_ptr_t<Windows::System::Profile::IEducationSettingsStatics,wil::err_exception_policy> *i; // rbx
  AgileProfferServiceImpl::ServiceItem *v10; // [rsp+50h] [rbp+18h]
  AgileProfferServiceImpl::ServiceItem *_Next; // [rsp+58h] [rbp+20h]

  v10 = _Dest;
  _Next = _Dest;
  try
  {
    if ( _First != _Last )
    {
      v6 = _First + 3;
      do
      {
        if ( _Dest )
        {
          _Dest->id = *(_GUID *)&v6[-3].m_ptr;
          _Dest->cookie = (unsigned int)v6[-1].m_ptr;
          m_ptr = v6->m_ptr;
          v6->m_ptr = 0LL;
          _Dest->service.m_ptr = m_ptr;
        }
        v10 = ++_Dest;
        v6 += 4;
      }
      while ( &v6[-3] != _Last );
    }
  }
  catch ( ... )
  {
    for ( i = (wil::com_ptr_t<Windows::System::Profile::IEducationSettingsStatics,wil::err_exception_policy> *)_Next;
          i != (wil::com_ptr_t<Windows::System::Profile::IEducationSettingsStatics,wil::err_exception_policy> *)v10;
          i += 4 )
    {
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(i + 3);
    }
    throw;
  }
  return _Dest;
}
