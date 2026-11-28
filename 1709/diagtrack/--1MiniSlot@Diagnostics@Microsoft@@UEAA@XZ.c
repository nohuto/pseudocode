/*
 * XREFs of ??1MiniSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x180117F1C
 * Callers:
 *     ??_EMiniSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180118200 (--_EMiniSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18002A66C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x18008F208 (-UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@.c)
 *     ?clear@?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x18011A8AC (-clear@-$list@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UMiniSlo.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::MiniSlot::~MiniSlot(Microsoft::Diagnostics::MiniSlot *this)
{
  _QWORD *v2; // rsi
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  __int64 v6; // rbx
  __int64 v7; // rbp
  char *v8; // rcx

  *(_QWORD *)this = &Microsoft::Diagnostics::MiniSlot::`vftable'{for `Microsoft::Diagnostics::TraceSlot'};
  v2 = (_QWORD *)((char *)this + 560);
  *((_QWORD *)this + 70) = &Microsoft::Diagnostics::MiniSlot::`vftable'{for `Microsoft::Diagnostics::ISettingReceiver'};
  Microsoft::Diagnostics::SettingsManager::UnregisterSettingsReceiver(
    xmmword_18026EA80,
    (Microsoft::Diagnostics::MiniSlot *)((char *)this + 560));
  v6 = *((_QWORD *)this + 108);
  if ( v6 )
  {
    v7 = *((_QWORD *)this + 109);
    while ( v6 != v7 )
    {
      std::wstring::_Tidy_deallocate(v6 + 32);
      std::wstring::_Tidy_deallocate(v6);
      v6 += 72LL;
    }
    std::_Deallocate(*((char **)this + 108), (*((_QWORD *)this + 110) - *((_QWORD *)this + 108)) / 72LL, 0x48uLL);
    *((_QWORD *)this + 108) = 0LL;
    *((_QWORD *)this + 109) = 0LL;
    *((_QWORD *)this + 110) = 0LL;
  }
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::MiniSlot *)((char *)this + 640),
    v3,
    v4,
    v5);
  v8 = (char *)*((_QWORD *)this + 74);
  if ( v8 )
  {
    std::_Deallocate(v8, (__int64)(*((_QWORD *)this + 76) - (_QWORD)v8) >> 3, 8uLL);
    *((_QWORD *)this + 74) = 0LL;
    *((_QWORD *)this + 75) = 0LL;
    *((_QWORD *)this + 76) = 0LL;
  }
  std::list<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>::clear((char *)this + 576);
  std::_Deallocate(*((char **)this + 72), 1uLL, 0x60uLL);
  *v2 = &Microsoft::Diagnostics::ISettingReceiver::`vftable';
  Microsoft::Diagnostics::TraceSlot::~TraceSlot(this);
}
