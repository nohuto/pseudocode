/*
 * XREFs of sub_1801878F6 @ 0x1801878F6
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180173860 (-_Xbad_alloc@std@@YAXXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall sub_1801878F6(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  LPVOID v4; // rax
  DirectUI *v5; // rcx

  v3 = *(_QWORD *)(a2 + 104);
  *(_QWORD *)(a2 + 104) = v3;
  v4 = 0LL;
  v5 = (DirectUI *)(v3 + 1);
  if ( v5 )
  {
    v4 = DirectUI::HAllocAndZero(v5);
    if ( !v4 )
      std::_Xbad_alloc();
  }
  *(_QWORD *)(a2 + 120) = v4;
  return &loc_18017378E;
}
