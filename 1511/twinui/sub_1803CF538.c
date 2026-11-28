/*
 * XREFs of sub_1803CF538 @ 0x1803CF538
 * Callers:
 *     sub_1803CE99C @ 0x1803CE99C (sub_1803CE99C.c)
 *     sub_1803CEE68 @ 0x1803CEE68 (sub_1803CEE68.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803CF538(__int64 a1, int a2)
{
  HRESULT v4; // ebx
  int v5; // esi
  LPVOID ppv; // [rsp+50h] [rbp+18h] BYREF

  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v4 = CoCreateInstance(&stru_1806A68F8, 0LL, 1u, &stru_1806C4E78, &ppv);
  if ( v4 >= 0 )
  {
    v5 = a2 != 0 ? 512 : 16;
    v4 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, _QWORD, int, int))(*(_QWORD *)ppv + 40LL))(
           ppv,
           *(_QWORD *)(a1 + 24),
           0LL,
           0LL,
           v5,
           v5);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 120LL))(ppv);
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v4;
}
