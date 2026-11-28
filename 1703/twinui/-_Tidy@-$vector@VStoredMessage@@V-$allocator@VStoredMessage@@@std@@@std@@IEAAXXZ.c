/*
 * XREFs of ?_Tidy@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@IEAAXXZ @ 0x18044E904
 * Callers:
 *     ??1?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@QEAA@XZ @ 0x18044C248 (--1-$vector@VStoredMessage@@V-$allocator@VStoredMessage@@@std@@@std@@QEAA@XZ.c)
 *     ??1SttExperienceManager@@UEAA@XZ @ 0x18044C29C (--1SttExperienceManager@@UEAA@XZ.c)
 *     ?RegisterMessageReceivedListener@SttExperienceManager@@UEAAJPEAUIInternalMessageReceivedListener@SttInternal@@@Z @ 0x18044DF80 (-RegisterMessageReceivedListener@SttExperienceManager@@UEAAJPEAUIInternalMessageReceivedListener.c)
 * Callees:
 *     ??1StoredMessage@@QEAA@XZ @ 0x18044C250 (--1StoredMessage@@QEAA@XZ.c)
 */

void __fastcall std::vector<StoredMessage>::_Tidy(std::vector<StoredMessage> *this)
{
  StoredMessage *Myfirst; // rdi
  StoredMessage *Mylast; // rsi

  Myfirst = this->_Myfirst;
  if ( this->_Myfirst )
  {
    Mylast = this->_Mylast;
    while ( Myfirst != Mylast )
      StoredMessage::~StoredMessage(Myfirst++);
    operator delete(this->_Myfirst);
    this->_Myfirst = 0LL;
    this->_Mylast = 0LL;
    this->_Myend = 0LL;
  }
}
