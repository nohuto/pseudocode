/*
 * XREFs of ??$_Uninit_move@PEAUShellExperienceListener@@PEAU1@V?$allocator@UShellExperienceListener@@@std@@U1@@std@@YAPEAUShellExperienceListener@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UShellExperienceListener@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18008E7F0
 * Callers:
 *     ?_Reallocate@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@IEAAX_K@Z @ 0x18008D7AC (-_Reallocate@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@st.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

ShellExperienceListener *__fastcall std::_Uninit_move<ShellExperienceListener *,ShellExperienceListener *,std::allocator<ShellExperienceListener>,ShellExperienceListener>(
        CMarshaledInterface *_First,
        CMarshaledInterface *_Last,
        ShellExperienceListener *_Dest,
        std::_Wrap_alloc<std::allocator<ShellExperienceListener> > *a4,
        ShellExperienceListener *_Last_0,
        std::_Nonscalar_ptr_iterator_tag _Dest_0)
{
  ShellExperienceListener *v6; // rbx
  CMarshaledInterface *v8; // rdi
  CMarshaledInterface *v9; // rsi
  CRefCountedObject<ShellExperienceAppidRegistration> *ptr; // rdx
  CMarshaledInterface *v11; // rax
  CRefCountedObject<ShellExperienceAppidRegistration> *v12; // rcx
  CMarshaledInterface::CMarshalStream *v13; // rcx
  CMarshaledInterface::CMarshalStream *v14; // rax
  CMarshaledInterface::CMarshalStream *v15; // rcx
  ShellExperienceListener *i; // rbx
  ShellExperienceListener *v18; // [rsp+60h] [rbp+18h] BYREF
  ShellExperienceListener *_Next; // [rsp+68h] [rbp+20h]

  v18 = _Dest;
  v6 = _Dest;
  _Next = _Dest;
  try
  {
    if ( _First != _Last )
    {
      v8 = _First + 2;
      do
      {
        if ( v6 )
        {
          v6->_experience.hstr_ = 0LL;
          v6->_registration.ptr_ = 0LL;
          v6->_marshaledHandler._spMarshal.ptr_ = 0LL;
          v6->_isDefaultHandlerForAumid = 0;
          v9 = v8 - 2;
          if ( v6 != (ShellExperienceListener *)&v8[-2] )
          {
            WindowsDeleteString(v6->_experience.hstr_);
            v6->_experience.hstr_ = 0LL;
            v6->_experience.hstr_ = (HSTRING__ *)v9->_spMarshal.ptr_;
            v9->_spMarshal.ptr_ = 0LL;
            ptr = 0LL;
            v11 = v8 - 1;
            if ( &v18 != (ShellExperienceListener **)&v8[-1] )
            {
              ptr = (CRefCountedObject<ShellExperienceAppidRegistration> *)v11->_spMarshal.ptr_;
              v11->_spMarshal.ptr_ = 0LL;
            }
            v12 = v6->_registration.ptr_;
            v6->_registration.ptr_ = ptr;
            if ( v12 )
              v12->Release(v12);
            v13 = v6->_marshaledHandler._spMarshal.ptr_;
            if ( v13 )
            {
              v6->_marshaledHandler._spMarshal.ptr_ = 0LL;
              v13->Release(v13);
            }
            v14 = 0LL;
            if ( &v18 != (ShellExperienceListener **)v8 )
            {
              v14 = v8->_spMarshal.ptr_;
              v8->_spMarshal.ptr_ = 0LL;
            }
            v15 = v6->_marshaledHandler._spMarshal.ptr_;
            v6->_marshaledHandler._spMarshal.ptr_ = v14;
            if ( v15 )
              v15->Release(v15);
            v6->_token.value = (__int64)v8[1]._spMarshal.ptr_;
            v6->_isDefaultHandlerForAumid = (bool)v8[2]._spMarshal.ptr_;
          }
        }
        v18 = ++v6;
        v8 += 5;
      }
      while ( &v8[-2] != _Last );
    }
  }
  catch ( ... )
  {
    for ( i = _Next; i != v18; ++i )
      ShellExperienceListener::~ShellExperienceListener(i);
    throw;
  }
  return v6;
}
