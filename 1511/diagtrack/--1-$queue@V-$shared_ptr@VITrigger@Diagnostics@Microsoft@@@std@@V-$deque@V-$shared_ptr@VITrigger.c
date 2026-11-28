/*
 * XREFs of ??1?$queue@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$deque@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@QEAA@XZ @ 0x1800B7464
 * Callers:
 *     _Microsoft::Diagnostics::CTriggerBuffer::CTriggerBuffer_::_1_::dtor$0 @ 0x1800970EC (_Microsoft--Diagnostics--CTriggerBuffer--CTriggerBuffer_--_1_--dtor$0.c)
 * Callees:
 *     ??_G?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAAPEAXI@Z @ 0x18008633C (--_G-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAAPEAXI@Z.c)
 */

void __fastcall std::queue<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::~queue<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,std::deque<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>(
        __int64 a1)
{
  __int64 v2; // rcx
  __int64 v4; // rdi
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx

  while ( 1 )
  {
    v2 = *(_QWORD *)(a1 + 32);
    if ( !v2 )
      break;
    std::shared_ptr<Microsoft::Diagnostics::ITrigger>::`scalar deleting destructor'(*(_QWORD *)(*(_QWORD *)(a1 + 8)
                                                                                              + 8
                                                                                              * ((*(_QWORD *)(a1 + 16)
                                                                                                - 1LL) & (*(_QWORD *)(a1 + 24) + v2 - 1))));
    if ( (*(_QWORD *)(a1 + 32))-- == 1LL )
      *(_QWORD *)(a1 + 24) = 0LL;
  }
  v4 = *(_QWORD *)(a1 + 16);
  while ( v4 )
  {
    --v4;
    v5 = *(void **)(*(_QWORD *)(a1 + 8) + 8 * v4);
    if ( v5 )
      operator delete(v5);
  }
  v6 = *(void **)(a1 + 8);
  if ( v6 )
    operator delete(v6);
  v7 = *(void **)a1;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  operator delete(v7);
  *(_QWORD *)a1 = 0LL;
}
