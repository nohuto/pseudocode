/*
 * XREFs of ?_Reallocate@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x180027570
 * Callers:
 *     ?_Reserve@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x180027650 (-_Reserve@-$vector@U-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V-$allocator@U-$pair@.c)
 * Callees:
 *     ??$_Uninit_move@PEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@PEAU12@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@U12@@std@@YAPEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180027700 (--$_Uninit_move@PEAU-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@PEAU12@V-$allocator@U.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180089C0C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::_Reallocate(
        _QWORD *a1,
        unsigned __int64 a2)
{
  char *v4; // rbx
  __int64 v5; // r14
  __int64 result; // rax
  void *v7; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v7 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0xAAAAAAAAAAAAAAALL || (v4 = (char *)operator new(24 * a2), (v7 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings> *,std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings> *,std::allocator<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>(
      *a1,
      a1[1],
      v4);
  }
  catch ( ... )
  {
    operator delete(v7);
    throw;
  }
  v5 = (a1[1] - *a1) / 24LL;
  if ( *a1 )
    operator delete((void *)*a1);
  a1[2] = &v4[24 * a2];
  result = 3 * v5;
  a1[1] = &v4[24 * v5];
  *a1 = v4;
  return result;
}
