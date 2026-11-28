/*
 * XREFs of ?UnRegisterCallback@NotesManager@@EEAAJK@Z @ 0x18035CB00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??$Start@AEAK@UnRegisterCallback@NotesManagerTelemetry@@SA?AV01@AEAK@Z @ 0x180342984 (--$Start@AEAK@UnRegisterCallback@NotesManagerTelemetry@@SA-AV01@AEAK@Z.c)
 *     ??1UnRegisterCallback@NotesManagerTelemetry@@QEAA@XZ @ 0x180344C08 (--1UnRegisterCallback@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18034DDE8 (-Stop@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?erase@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x18036767C (-erase@-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$allocator@U-.c)
 */

__int64 __fastcall NotesManager::UnRegisterCallback(NotesManager *this, unsigned int cookie, bool a3)
{
  _RTL_SRWLOCK *p_m_viewInfos; // rbx
  NotesManager::PendingViewInfo *Myend; // rax
  NotesManager::PendingViewInfo *i; // r8
  unsigned int v8; // edi
  HRESULT v9; // edx
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > > > > result; // [rsp+20h] [rbp-168h] BYREF
  NotesManagerTelemetry::UnRegisterCallback activity; // [rsp+30h] [rbp-158h] BYREF

  LODWORD(result._Ptr) = cookie;
  NotesManagerTelemetry::UnRegisterCallback::Start<unsigned long &>(&activity, (unsigned int *)&result, a3);
  p_m_viewInfos = (_RTL_SRWLOCK *)&this->m_viewInfos;
  AcquireSRWLockExclusive((PSRWLOCK)&this->m_viewInfos);
  Myend = this->m_pendingInfos._Myend;
  for ( i = this->m_pendingInfos._Mylast;
        i != Myend && *(_DWORD *)&i->m_pendingSizeAndPosition != cookie;
        i = (NotesManager::PendingViewInfo *)((char *)i + 16) )
  {
    ;
  }
  if ( i == Myend )
  {
    if ( this != (NotesManager *)-320LL )
      ReleaseSRWLockExclusive((PSRWLOCK)&this->m_viewInfos);
    v8 = -2147467259;
  }
  else
  {
    std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::erase(
      (std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> >> *)&this->m_pendingInfos._Mylast,
      &result,
      (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > > > >)i);
    v8 = 0;
    if ( p_m_viewInfos )
      ReleaseSRWLockExclusive(p_m_viewInfos);
    wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v9);
  }
  NotesManagerTelemetry::UnRegisterCallback::~UnRegisterCallback(&activity);
  return v8;
}
