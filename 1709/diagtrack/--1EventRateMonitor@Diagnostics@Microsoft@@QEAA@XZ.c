/*
 * XREFs of ??1EventRateMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x180120808
 * Callers:
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@PEBGAEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x18011F80C (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@PEBGAEBU_GUID@@PEAVThrottleMonitor@1.c)
 *     ??1?$unique_ptr@VEventRateMonitor@Diagnostics@Microsoft@@U?$default_delete@VEventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180120294 (--1-$unique_ptr@VEventRateMonitor@Diagnostics@Microsoft@@U-$default_delete@VEventRateMonitor@Dia.c)
 *     ??1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x180120468 (--1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??4?$unique_ptr@VEventRateMonitor@Diagnostics@Microsoft@@U?$default_delete@VEventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180120AC8 (--4-$unique_ptr@VEventRateMonitor@Diagnostics@Microsoft@@U-$default_delete@VEventRateMonitor@Dia.c)
 *     ??0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@PEBGAEBU_GUID@@@Z @ 0x18012C778 (--0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@PEBGAEBU_GUID@@@Z.c)
 *     ??1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x18012CE8C (--1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180005AF4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18002A66C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?_Freenode@?$_List_buy@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXPEAU?$_List_node@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x180127D6C (-_Freenode@-$_List_buy@U-$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@V-.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::EventRateMonitor::~EventRateMonitor(
        Microsoft::Diagnostics::EventRateMonitor *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  char *v8; // rcx
  _QWORD **v9; // rax
  _QWORD *v10; // rdx
  _QWORD *v11; // rbx

  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::EventRateMonitor *)((char *)this + 432),
    a2,
    a3,
    a4);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::EventRateMonitor *)((char *)this + 208),
    v5,
    v6,
    v7);
  v8 = (char *)*((_QWORD *)this + 18);
  if ( v8 )
  {
    std::_Deallocate(v8, (__int64)(*((_QWORD *)this + 20) - (_QWORD)v8) >> 3, 8uLL);
    *((_QWORD *)this + 18) = 0LL;
    *((_QWORD *)this + 19) = 0LL;
    *((_QWORD *)this + 20) = 0LL;
  }
  v9 = (_QWORD **)*((_QWORD *)this + 16);
  v10 = *v9;
  *v9 = v9;
  *(_QWORD *)(*((_QWORD *)this + 16) + 8LL) = *((_QWORD *)this + 16);
  *((_QWORD *)this + 17) = 0LL;
  if ( v10 != *((_QWORD **)this + 16) )
  {
    do
    {
      v11 = (_QWORD *)*v10;
      std::_List_buy<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>::_Freenode(v8);
      v10 = v11;
    }
    while ( v11 != *((_QWORD **)this + 16) );
  }
  std::_Deallocate(*((char **)this + 16), 1uLL, 0x78uLL);
  `eh vector destructor iterator'(
    (char *)this,
    24LL,
    5LL,
    (void (*)(void *))Microsoft::Diagnostics::EventRateInfo::~EventRateInfo);
}
