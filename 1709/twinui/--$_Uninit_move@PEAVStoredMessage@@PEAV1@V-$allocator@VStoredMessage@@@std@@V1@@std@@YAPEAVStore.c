/*
 * XREFs of ??$_Uninit_move@PEAVStoredMessage@@PEAV1@V?$allocator@VStoredMessage@@@std@@V1@@std@@YAPEAVStoredMessage@@PEAV1@00AEAU?$_Wrap_alloc@V?$allocator@VStoredMessage@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18040FDCC
 * Callers:
 *     ?_Reallocate@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@IEAAX_K@Z @ 0x180412C40 (-_Reallocate@-$vector@VStoredMessage@@V-$allocator@VStoredMessage@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     <none>
 */

StoredMessage *__fastcall std::_Uninit_move<StoredMessage *,StoredMessage *,std::allocator<StoredMessage>,StoredMessage>(
        StoredMessage *_First,
        StoredMessage *_Last,
        StoredMessage *_Dest,
        std::_Wrap_alloc<std::allocator<StoredMessage> > *a4,
        StoredMessage *_Last_0,
        std::_Nonscalar_ptr_iterator_tag _Dest_0)
{
  Microsoft::WRL::Wrappers::HString *p_m_sender; // rcx
  StoredMessage *i; // rbx
  StoredMessage *v9; // [rsp+50h] [rbp+18h]
  StoredMessage *_Next; // [rsp+58h] [rbp+20h]

  v9 = _Dest;
  _Next = _Dest;
  try
  {
    if ( _First != _Last )
    {
      p_m_sender = &_First->m_sender;
      do
      {
        if ( _Dest )
        {
          _Dest->m_appId = p_m_sender[-2];
          p_m_sender[-2].hstr_ = 0LL;
          _Dest->m_appDisplayName = p_m_sender[-1];
          p_m_sender[-1].hstr_ = 0LL;
          _Dest->m_sender = (Microsoft::WRL::Wrappers::HString)p_m_sender->hstr_;
          p_m_sender->hstr_ = 0LL;
          _Dest->m_message = p_m_sender[1];
          p_m_sender[1].hstr_ = 0LL;
          _Dest->m_origin = (Windows::Gaming::UI::GameChatMessageOrigin)p_m_sender[2].hstr_;
        }
        v9 = ++_Dest;
        p_m_sender += 5;
      }
      while ( &p_m_sender[-2] != (Microsoft::WRL::Wrappers::HString *)_Last );
    }
  }
  catch ( ... )
  {
    for ( i = _Next; i != v9; ++i )
      StoredMessage::~StoredMessage(i);
    throw;
  }
  return _Dest;
}
