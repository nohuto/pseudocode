/*
 * XREFs of ?_Inside@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z @ 0x1800464D4
 * Callers:
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KQEBG0@Z @ 0x180046960 (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KQEBG0@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall std::wstring::_Inside(_QWORD *a1, unsigned __int64 a2)
{
  _QWORD *v2; // r8

  if ( a1[3] < 8uLL )
    v2 = a1;
  else
    v2 = (_QWORD *)*a1;
  return (unsigned __int64)v2 <= a2 && a2 < (unsigned __int64)v2 + 2 * a1[2];
}
