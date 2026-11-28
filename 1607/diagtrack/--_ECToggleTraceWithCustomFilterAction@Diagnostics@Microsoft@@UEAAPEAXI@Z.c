/*
 * XREFs of ??_ECToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18012F920
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ??1IAction@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800E006C (--1IAction@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?_Destroy@?$vector@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@V?$allocator@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@2@@std@@IEAAXPEAU?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@2@0@Z @ 0x180133794 (-_Destroy@-$vector@U-$pair@KV-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@@.c)
 */

Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction *__fastcall Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction::`vector deleting destructor'(
        Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction *this,
        char a2)
{
  __int64 v4; // rdx

  v4 = *((_QWORD *)this + 23);
  if ( v4 )
  {
    std::vector<std::pair<unsigned long,std::vector<ValueTypePair>>>::_Destroy(this, v4, *((_QWORD *)this + 24));
    std::_Deallocate(*((char **)this + 23), (__int64)(*((_QWORD *)this + 25) - *((_QWORD *)this + 23)) >> 5, 0x20uLL);
    *((_QWORD *)this + 23) = 0LL;
    *((_QWORD *)this + 24) = 0LL;
    *((_QWORD *)this + 25) = 0LL;
  }
  std::wstring::_Tidy((_QWORD *)this + 19, 1, 0LL);
  std::wstring::_Tidy((_QWORD *)this + 15, 1, 0LL);
  Microsoft::Diagnostics::IAction::~IAction(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
