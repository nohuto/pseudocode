/*
 * XREFs of sub_1805AA2E0 @ 0x1805AA2E0
 * Callers:
 *     sub_1805AA220 @ 0x1805AA220 (sub_1805AA220.c)
 * Callees:
 *     sub_18004C07C @ 0x18004C07C (sub_18004C07C.c)
 *     sub_1802D2AA0 @ 0x1802D2AA0 (sub_1802D2AA0.c)
 *     sub_180551414 @ 0x180551414 (sub_180551414.c)
 *     sub_1805A1884 @ 0x1805A1884 (sub_1805A1884.c)
 *     sub_1805AAF10 @ 0x1805AAF10 (sub_1805AAF10.c)
 *     sub_1805AB0BC @ 0x1805AB0BC (sub_1805AB0BC.c)
 */

__int64 __fastcall sub_1805AA2E0(
        __int64 a1,
        int a2,
        __int64 (__fastcall ***a3)(_QWORD, const IID *, __int64 *),
        __int64 a4,
        __int64 a5,
        int a6)
{
  __int64 v9; // rcx
  int TickCount64; // eax
  _BYTE v12[40]; // [rsp+40h] [rbp-28h] BYREF

  *(_DWORD *)(a1 + 708) = a6;
  sub_1805AAF10(a1, a2, a5, a1 + 608, a1 + 612, a1 + 616, a1 + 704);
  *(_DWORD *)(a1 + 604) = sub_1805AB0BC(v9, a3);
  sub_1805A1884((__int64)v12, a3);
  if ( *(_DWORD *)(a1 + 592) == 2 )
  {
    TickCount64 = GetTickCount64();
    WinSqmSetDWORD(0LL, 12806LL, (unsigned int)(TickCount64 - *(_DWORD *)(a1 + 584)));
  }
  *(_DWORD *)(a1 + 652) = *(_DWORD *)(a1 + 592) == 1
                       || !(unsigned int)sub_180551414((__int64)v12, (__int64)&unk_18061AB80, 1);
  sub_18004C07C((_WORD *)(a1 + 18), 260LL, a4);
  return sub_1802D2AA0((__int64)v12);
}
