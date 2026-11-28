/*
 * XREFs of ??_ECToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800F2310
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??1IAction@Diagnostics@Microsoft@@UEAA@XZ @ 0x180086804 (--1IAction@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?_Destroy@?$vector@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@V?$allocator@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@2@@std@@IEAAXPEAU?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@2@0@Z @ 0x1800F58B0 (-_Destroy@-$vector@U-$pair@KV-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@@.c)
 */

Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction *__fastcall Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction::`vector deleting destructor'(
        Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction *this,
        char a2)
{
  __int64 v4; // rdx

  v4 = *((_QWORD *)this + 28);
  if ( v4 )
  {
    std::vector<std::pair<unsigned long,std::vector<ValueTypePair>>>::_Destroy(this, v4, *((_QWORD *)this + 29));
    operator delete(*((void **)this + 28));
    *((_QWORD *)this + 28) = 0LL;
    *((_QWORD *)this + 29) = 0LL;
    *((_QWORD *)this + 30) = 0LL;
  }
  std::wstring::_Tidy((void **)this + 24, 1, 0LL);
  std::wstring::_Tidy((void **)this + 20, 1, 0LL);
  Microsoft::Diagnostics::IAction::~IAction((void **)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
