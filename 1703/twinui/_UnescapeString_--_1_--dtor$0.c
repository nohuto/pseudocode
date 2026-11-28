/*
 * XREFs of _UnescapeString_::_1_::dtor$0 @ 0x1801FD2AC
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@QEAA@XZ @ 0x180187A94 (--1-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@H@std@@QEAA@XZ.c)
 */

void __fastcall UnescapeString_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 40) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 40) &= ~1u;
    std::pair<std::wstring,int>::~pair<std::wstring,int>(*(std::pair<std::wstring,int> **)(a2 + 64));
  }
}
