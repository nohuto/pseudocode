/*
 * XREFs of ?Notify@ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAAXXZ @ 0x180304B38
 * Callers:
 *     ??1ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAA@XZ @ 0x1803011E0 (--1ChainLinkNotifier@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAA@XZ.c)
 *     ?AppendChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@MEAAJPEAUIChainLink@2345@@Z @ 0x1803026A0 (-AppendChainLink@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@MEAAJPEAUICha.c)
 *     ?RemoveFromChainIfPreviousMatches@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AEAAJPEAUIChainLink@2345@@Z @ 0x180305E84 (-RemoveFromChainIfPreviousMatches@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windo.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIChainLinkEventArgs@Chaining@Shell@Internal@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180013C60 (-Release@-$RuntimeClass@U-$InterfaceList@UIChainLinkEventArgs@Chaining@Shell@Internal@Windows@@U.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18018D274 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$ChainLinkEventStart@PEBDPEAUIChainLink@Chaining@Shell@Internal@Windows@@AEAW4ChainLinkEventType@2345@@ChainLinkTraceLogging@Chaining@Shell@Internal@Windows@@SAX$$QEAPEBD$$QEAPEAUIChainLink@1234@AEAW4ChainLinkEventType@1234@@Z @ 0x1802FE810 (--$ChainLinkEventStart@PEBDPEAUIChainLink@Chaining@Shell@Internal@Windows@@AEAW4ChainLinkEventTy.c)
 *     ??$ChainLinkEventStop@PEBDPEAUIChainLink@Chaining@Shell@Internal@Windows@@AEAW4ChainLinkEventType@2345@@ChainLinkTraceLogging@Chaining@Shell@Internal@Windows@@SAX$$QEAPEBD$$QEAPEAUIChainLink@1234@AEAW4ChainLinkEventType@1234@@Z @ 0x1802FE8E4 (--$ChainLinkEventStop@PEBDPEAUIChainLink@Chaining@Shell@Internal@Windows@@AEAW4ChainLinkEventTyp.c)
 *     ??$Make@VChainLinkEventArgs@Chaining@Shell@Internal@Windows@@W4ChainLinkEventType@2345@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VChainLinkEventArgs@Chaining@Shell@Internal@Windows@@@12@$$QEAW4ChainLinkEventType@Chaining@Shell@Internal@Windows@@@Z @ 0x1802FEF8C (--$Make@VChainLinkEventArgs@Chaining@Shell@Internal@Windows@@W4ChainLinkEventType@2345@@Details@.c)
 *     ??4?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180301664 (--4-$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@.c)
 *     ?DeliverChainLinkEventInternal@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AEAAXW4ChainLinkEventTypeInternal@12345@@Z @ 0x180302F68 (-DeliverChainLinkEventInternal@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@.c)
 */

void __fastcall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::Notify(
        Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier *this)
{
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock> > *p_m_parent; // r14
  Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock> *ptr; // rcx
  _RTL_SRWLOCK *v4; // rbx
  Windows::Internal::Shell::Chaining::ChainLinkEventType *i; // rdi
  Windows::Internal::Shell::Chaining::ChainLinkEventType *v6; // r15
  Windows::Internal::Shell::Chaining::ChainLinkEventArgs *v7; // r12
  Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock> *v8; // rdx
  __int64 (__fastcall ***v9)(_QWORD); // rcx
  Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock> *v10; // rdx
  __int64 (__fastcall ***v11)(_QWORD); // rcx
  std::array<Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::InternalPayload,2> *j; // rbx
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> other[2]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14; // [rsp+30h] [rbp-10h]
  void *retaddr; // [rsp+78h] [rbp+38h]
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::ChainLinkEventArgs> args; // [rsp+80h] [rbp+40h] BYREF
  Windows::Internal::Shell::Chaining::IChainLink *payloadLink; // [rsp+88h] [rbp+48h] BYREF
  char *senderName; // [rsp+90h] [rbp+50h] BYREF

  p_m_parent = &this->m_parent;
  ptr = this->m_parent.ptr_;
  if ( ptr )
  {
    v4 = (_RTL_SRWLOCK *)&ptr->gap8[*(int *)(*(_QWORD *)ptr->gap8 + 4LL)];
    AcquireSRWLockExclusive(v4);
    if ( v4 )
      ReleaseSRWLockExclusive(v4);
    for ( i = &this->m_payloads._Elems[0].type; ; i += 6 )
    {
      v6 = i - 4;
      if ( i - 4 == (Windows::Internal::Shell::Chaining::ChainLinkEventType *)&this->m_internalPayloads )
        break;
      if ( *(_QWORD *)v6 )
      {
        Microsoft::WRL::Details::Make<Windows::Internal::Shell::Chaining::ChainLinkEventArgs,enum Windows::Internal::Shell::Chaining::ChainLinkEventType>(
          &args,
          i);
        v7 = args.ptr_;
        if ( args.ptr_ )
        {
          v8 = p_m_parent->ptr_;
          payloadLink = (Windows::Internal::Shell::Chaining::IChainLink *)*((_QWORD *)i - 1);
          v9 = (__int64 (__fastcall ***)(_QWORD))&v8->gap8[*(int *)(*(_QWORD *)v8->gap8 + 8LL)];
          senderName = (char *)(**v9)(v9);
          Windows::Internal::Shell::Chaining::ChainLinkTraceLogging::ChainLinkEventStart<char const *,Windows::Internal::Shell::Chaining::IChainLink *,enum Windows::Internal::Shell::Chaining::ChainLinkEventType &>(
            (const char **)&senderName,
            &payloadLink,
            i);
          (*(void (__fastcall **)(_QWORD, _QWORD, Windows::Internal::Shell::Chaining::ChainLinkEventArgs *))(**(_QWORD **)v6 + 72LL))(
            *(_QWORD *)v6,
            *((_QWORD *)i - 1),
            v7);
          v10 = p_m_parent->ptr_;
          payloadLink = (Windows::Internal::Shell::Chaining::IChainLink *)*((_QWORD *)i - 1);
          v11 = (__int64 (__fastcall ***)(_QWORD))&v10->gap8[*(int *)(*(_QWORD *)v10->gap8 + 8LL)];
          senderName = (char *)(**v11)(v11);
          Windows::Internal::Shell::Chaining::ChainLinkTraceLogging::ChainLinkEventStop<char const *,Windows::Internal::Shell::Chaining::IChainLink *,enum Windows::Internal::Shell::Chaining::ChainLinkEventType &>(
            (const char **)&senderName,
            &payloadLink,
            i);
        }
        else
        {
          wil::details::in1diag3::Log_Hr(retaddr, 0x2DDu, "internal\\shell\\inc\\chaininghelpers.h", 0x8007000E);
        }
        v14 = 0LL;
        *(_OWORD *)&other[0].ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink>::operator=(
          (Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> *)i - 2,
          (Microsoft::WRL::ComPtr<ITaskService> *)other);
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink>::operator=(
          (Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> *)i - 1,
          (Microsoft::WRL::ComPtr<ITaskService> *)&other[1]);
        *i = v14;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&other[1]);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)other);
        if ( v7 )
        {
          args.ptr_ = 0LL;
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Chaining::IChainLinkEventArgs,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(v7);
        }
      }
    }
    for ( j = &this->m_internalPayloads;
          j != (std::array<Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::InternalPayload,2> *)&this[1];
          j = (std::array<Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::InternalPayload,2> *)((char *)j + 8) )
    {
      if ( j->_Elems[0].initialized )
      {
        Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::DeliverChainLinkEventInternal(
          p_m_parent->ptr_,
          j->_Elems[0].type);
        args.ptr_ = 0LL;
        j->_Elems[0] = 0LL;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p_m_parent);
  }
}
