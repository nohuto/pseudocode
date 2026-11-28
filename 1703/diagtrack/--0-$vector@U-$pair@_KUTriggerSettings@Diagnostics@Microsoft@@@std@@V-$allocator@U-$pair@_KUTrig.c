/*
 * XREFs of ??0?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180109C68
 * Callers:
 *     ?SerializeTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x18010E628 (-SerializeTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??$_Uninitialized_copy_al_unchecked1@PEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@PEAU12@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x180109800 (--$_Uninitialized_copy_al_unchecked1@PEAU-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>(
        __int64 a1,
        __int64 a2)
{
  unsigned __int64 v4; // rdi
  void *v5; // rax

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  v4 = (__int64)(*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) >> 5;
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( v4 )
  {
    if ( v4 > 0x7FFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v5 = std::_Allocate(v4, 0x20uLL);
    *(_QWORD *)a1 = v5;
    *(_QWORD *)(a1 + 8) = v5;
    *(_QWORD *)(a1 + 16) = *(_QWORD *)a1 + 32 * v4;
    *(_QWORD *)(a1 + 8) = std::_Uninitialized_copy_al_unchecked1<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings> *,std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings> *,std::allocator<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>(
                            *(_OWORD **)a2,
                            *(_OWORD **)(a2 + 8),
                            *(_OWORD **)a1);
  }
  return a1;
}
