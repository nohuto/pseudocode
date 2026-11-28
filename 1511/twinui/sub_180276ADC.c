/*
 * XREFs of sub_180276ADC @ 0x180276ADC
 * Callers:
 *     sub_180276E80 @ 0x180276E80 (sub_180276E80.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 */

void __fastcall sub_180276ADC(__int64 a1)
{
  unsigned __int64 i; // rdi
  unsigned __int64 j; // rdi

  sub_1800B27BC((volatile signed __int32 **)(a1 + 664));
  sub_180008184((__int64 *)(a1 + 656));
  if ( *(_QWORD *)(a1 + 624) )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 632); ++i )
      sub_180008184((__int64 *)(*(_QWORD *)(a1 + 624) + 8 * i));
    CoTaskMemFree(*(LPVOID *)(a1 + 624));
    *(_QWORD *)(a1 + 624) = 0LL;
  }
  *(_QWORD *)(a1 + 632) = 0LL;
  *(_QWORD *)(a1 + 648) = 0LL;
  if ( *(_QWORD *)(a1 + 592) )
  {
    for ( j = 0LL; j < *(_QWORD *)(a1 + 600); ++j )
      sub_180008184((__int64 *)(*(_QWORD *)(a1 + 592) + 8 * j));
    CoTaskMemFree(*(LPVOID *)(a1 + 592));
    *(_QWORD *)(a1 + 592) = 0LL;
  }
  *(_QWORD *)(a1 + 600) = 0LL;
  *(_QWORD *)(a1 + 616) = 0LL;
  *(_DWORD *)(a1 + 580) = -1073741823;
  sub_180077060((_QWORD *)a1);
}
