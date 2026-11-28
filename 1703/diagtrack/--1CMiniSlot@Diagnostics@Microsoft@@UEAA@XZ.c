/*
 * XREFs of ??1CMiniSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x18014DA3C
 * Callers:
 *     ??_ECMiniSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18014DCB0 (--_ECMiniSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001B46C (--1-$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?UnregisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x180031E50 (-UnregisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?clear@?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x180073600 (-clear@-$list@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UMiniSlo.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::CMiniSlot::~CMiniSlot(Microsoft::Diagnostics::CMiniSlot *this)
{
  _QWORD *v2; // rsi
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  __int64 v6; // rbx
  __int64 v7; // rbp
  char *v8; // rcx

  *(_QWORD *)this = &Microsoft::Diagnostics::CMiniSlot::`vftable'{for `Microsoft::Diagnostics::CTraceSlot'};
  v2 = (_QWORD *)((char *)this + 616);
  *((_QWORD *)this + 77) = &Microsoft::Diagnostics::CMiniSlot::`vftable'{for `Microsoft::Diagnostics::ISettingReceiver'};
  Microsoft::Diagnostics::CSettingsManager::UnregisterSettingsReceiver(
    xmmword_18024C4B0,
    (Microsoft::Diagnostics::CMiniSlot *)((char *)this + 616));
  v6 = *((_QWORD *)this + 115);
  if ( v6 )
  {
    v7 = *((_QWORD *)this + 116);
    while ( v6 != v7 )
    {
      std::wstring::_Tidy_deallocate_only(v6 + 32);
      std::wstring::_Tidy_deallocate_only(v6);
      v6 += 72LL;
    }
    std::_Deallocate(*((char **)this + 115), (*((_QWORD *)this + 117) - *((_QWORD *)this + 115)) / 72LL, 0x48uLL);
    *((_QWORD *)this + 115) = 0LL;
    *((_QWORD *)this + 116) = 0LL;
    *((_QWORD *)this + 117) = 0LL;
  }
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::CMiniSlot *)((char *)this + 696),
    v3,
    v4,
    v5);
  v8 = (char *)*((_QWORD *)this + 81);
  if ( v8 )
  {
    std::_Deallocate(v8, (__int64)(*((_QWORD *)this + 83) - (_QWORD)v8) >> 3, 8uLL);
    *((_QWORD *)this + 81) = 0LL;
    *((_QWORD *)this + 82) = 0LL;
    *((_QWORD *)this + 83) = 0LL;
  }
  std::list<std::pair<std::wstring const,Microsoft::Diagnostics::CMiniSlot::MiniSlotTraceCluster>>::clear((__int64)this + 632);
  std::_Deallocate(*((char **)this + 79), 1uLL, 0x60uLL);
  *v2 = &Microsoft::Diagnostics::ISettingReceiver::`vftable';
  Microsoft::Diagnostics::CTraceSlot::~CTraceSlot(this);
}
