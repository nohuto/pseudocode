/*
 * XREFs of _GetApplicationIdOfTile_::_1_::dtor$6 @ 0x180280C84
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$pair@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@I@std@@QEAA@XZ @ 0x18027F5F4 (--1-$pair@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@I@std@.c)
 */

void __fastcall GetApplicationIdOfTile_::_1_::dtor_6(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    std::pair<std::pair<std::wstring,std::wstring>,unsigned int>::~pair<std::pair<std::wstring,std::wstring>,unsigned int>(*(void ***)(a2 + 96));
  }
}
