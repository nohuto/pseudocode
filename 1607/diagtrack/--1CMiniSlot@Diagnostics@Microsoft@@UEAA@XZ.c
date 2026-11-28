/*
 * XREFs of ??1CMiniSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800F6F68
 * Callers:
 *     ??_ECMiniSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800F7130 (--_ECMiniSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x180031A34 (--1-$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?clear@?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x180047F0C (-clear@-$list@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UMiniSlo.c)
 *     ??1CDeviceTicket@Diagnostics@Microsoft@@QEAA@XZ @ 0x180086658 (--1CDeviceTicket@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UnregisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x1800A7408 (-UnregisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::CMiniSlot::~CMiniSlot(Microsoft::Diagnostics::CMiniSlot *this)
{
  _QWORD *v2; // r14
  void *v3; // rdx
  Microsoft::Diagnostics::CDeviceTicket *v4; // rbx
  Microsoft::Diagnostics::CDeviceTicket *v5; // rsi
  char *v6; // rcx

  *(_QWORD *)this = &Microsoft::Diagnostics::CMiniSlot::`vftable'{for `Microsoft::Diagnostics::CTraceSlot'};
  v2 = (_QWORD *)((char *)this + 392);
  *((_QWORD *)this + 49) = &Microsoft::Diagnostics::CMiniSlot::`vftable'{for `Microsoft::Diagnostics::ISettingReceiver'};
  Microsoft::Diagnostics::CSettingsManager::UnregisterSettingsReceiver(
    xmmword_1801CEF90,
    (Microsoft::Diagnostics::CMiniSlot *)((char *)this + 392));
  v4 = (Microsoft::Diagnostics::CDeviceTicket *)*((_QWORD *)this + 77);
  if ( v4 )
  {
    v5 = (Microsoft::Diagnostics::CDeviceTicket *)*((_QWORD *)this + 78);
    while ( v4 != v5 )
    {
      Microsoft::Diagnostics::CDeviceTicket::~CDeviceTicket(v4);
      v4 = (Microsoft::Diagnostics::CDeviceTicket *)((char *)v4 + 72);
    }
    std::_Deallocate(*((char **)this + 77), (*((_QWORD *)this + 79) - *((_QWORD *)this + 77)) / 72LL, 0x48uLL);
    *((_QWORD *)this + 77) = 0LL;
    *((_QWORD *)this + 78) = 0LL;
    *((_QWORD *)this + 79) = 0LL;
  }
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::CMiniSlot *)((char *)this + 472),
    v3);
  v6 = (char *)*((_QWORD *)this + 53);
  if ( v6 )
  {
    std::_Deallocate(v6, (__int64)(*((_QWORD *)this + 55) - (_QWORD)v6) >> 3, 8uLL);
    *((_QWORD *)this + 53) = 0LL;
    *((_QWORD *)this + 54) = 0LL;
    *((_QWORD *)this + 55) = 0LL;
  }
  std::list<std::pair<std::wstring const,Microsoft::Diagnostics::CMiniSlot::MiniSlotTraceCluster>>::clear((__int64)this + 408);
  std::_Deallocate(*((char **)this + 51), 1uLL, 0x60uLL);
  *v2 = &Microsoft::Diagnostics::ISettingReceiver::`vftable';
  Microsoft::Diagnostics::CTraceSlot::~CTraceSlot(this);
}
