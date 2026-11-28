/*
 * XREFs of ??1?$unique_ptr@VConsumerDropRateMonitor@Diagnostics@Microsoft@@U?$default_delete@VConsumerDropRateMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180120244
 * Callers:
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$19 @ 0x18011FECA (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$19.c)
 * Callees:
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180005AF4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18002A66C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::unique_ptr<Microsoft::Diagnostics::ConsumerDropRateMonitor>::~unique_ptr<Microsoft::Diagnostics::ConsumerDropRateMonitor>(
        char **a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char *v4; // rbx

  v4 = *a1;
  if ( *a1 )
  {
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
      (struct Microsoft::Diagnostics::ISettingReceiver *)(v4 + 120),
      a2,
      a3,
      a4);
    `eh vector destructor iterator'(
      v4,
      24LL,
      5LL,
      (void (*)(void *))Microsoft::Diagnostics::ConsumerEventRateInfo::~ConsumerEventRateInfo);
    operator delete(v4);
  }
}
