/*
 * XREFs of sub_1C0009D30 @ 0x1C0009D30
 * Callers:
 *     sub_1C000C140 @ 0x1C000C140 (sub_1C000C140.c)
 *     sub_1C000C510 @ 0x1C000C510 (sub_1C000C510.c)
 *     sub_1C000F2E0 @ 0x1C000F2E0 (sub_1C000F2E0.c)
 *     sub_1C00102F0 @ 0x1C00102F0 (sub_1C00102F0.c)
 *     sub_1C001ED00 @ 0x1C001ED00 (sub_1C001ED00.c)
 *     sub_1C0022DC0 @ 0x1C0022DC0 (sub_1C0022DC0.c)
 *     sub_1C003732C @ 0x1C003732C (sub_1C003732C.c)
 * Callees:
 *     sub_1C0009D0C @ 0x1C0009D0C (sub_1C0009D0C.c)
 *     sub_1C000B39C @ 0x1C000B39C (sub_1C000B39C.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0015B60 @ 0x1C0015B60 (sub_1C0015B60.c)
 *     sub_1C0016420 @ 0x1C0016420 (sub_1C0016420.c)
 *     sub_1C003732C @ 0x1C003732C (sub_1C003732C.c)
 */

__int64 __fastcall sub_1C0009D30(__int64 a1, __int64 a2, ULONG_PTR a3, int a4, int a5, int a6)
{
  ULONG_PTR v6; // r14
  __int64 v9; // rbp
  __int64 v11; // rsi
  int v12; // edx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 result; // rax
  _QWORD *v16; // rbx
  _QWORD *v17; // rcx

  v6 = *(_QWORD *)(a1 + 64);
  v9 = a4;
  sub_1C0014520(v6);
  sub_1C0014520(a3);
  if ( *(_DWORD *)(a3 + 52) == 2 )
    return sub_1C003732C(a1, a2, a3, (unsigned int)v9, a5, a6);
  v11 = sub_1C000B39C(*(_QWORD *)(a3 + 440));
  sub_1C0016420(a1, v12, a3, a5, a6);
  *(_DWORD *)(a3 + 200) = v9;
  v13 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v13 + 40) )
  {
    v14 = *(_QWORD *)(v13 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
    *(_DWORD *)v14 = 812937315;
    *(_QWORD *)(v14 + 8) = v9;
    *(_QWORD *)(v14 + 16) = v11;
    *(_QWORD *)(v14 + 24) = a3;
  }
  sub_1C0015B60(a1, v6 + 3000);
  result = *(unsigned int *)(a3 + 108);
  if ( (result & 1) != 0 && (*(_DWORD *)(v11 + 32) & 0x1000) != 0 )
  {
    v16 = (_QWORD *)(a3 + 312);
    v17 = *(_QWORD **)(v11 + 384);
    if ( *v17 != v11 + 376 )
      __fastfail(3u);
    v16[1] = v17;
    *v16 = v11 + 376;
    *v17 = v16;
    *(_QWORD *)(v11 + 384) = v16;
    return sub_1C0009D0C(a1, v11, 21LL);
  }
  return result;
}
