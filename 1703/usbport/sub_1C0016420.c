/*
 * XREFs of sub_1C0016420 @ 0x1C0016420
 * Callers:
 *     sub_1C0009D30 @ 0x1C0009D30 (sub_1C0009D30.c)
 *     sub_1C000C140 @ 0x1C000C140 (sub_1C000C140.c)
 *     sub_1C000C510 @ 0x1C000C510 (sub_1C000C510.c)
 *     sub_1C000CE40 @ 0x1C000CE40 (sub_1C000CE40.c)
 *     sub_1C000F2E0 @ 0x1C000F2E0 (sub_1C000F2E0.c)
 *     sub_1C00102F0 @ 0x1C00102F0 (sub_1C00102F0.c)
 *     sub_1C00159D4 @ 0x1C00159D4 (sub_1C00159D4.c)
 *     sub_1C0036D94 @ 0x1C0036D94 (sub_1C0036D94.c)
 *     sub_1C003732C @ 0x1C003732C (sub_1C003732C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C0016420(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 v5; // r11
  __int64 v6; // rdx
  _DWORD *v7; // rcx
  int v8; // eax
  __int64 v9; // rcx
  __int64 result; // rax

  v5 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v6 = 812929908;
    *(_QWORD *)(v6 + 8) = a3;
    *(_QWORD *)(v6 + 16) = a4;
    *(_QWORD *)(v6 + 24) = a5;
  }
  v7 = *(_DWORD **)(a1 + 64);
  if ( *v7 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v7, 0x4F444648uLL, 0LL);
  v8 = *(_DWORD *)(a3 + 112);
  if ( v8 == 4 || v8 == 1 )
  {
    if ( a5 != 4 && a5 != 1 )
      --v7[1092];
  }
  else if ( a5 == 1 || a5 == 4 )
  {
    ++v7[1092];
  }
  v9 = ((unsigned __int8)*(_DWORD *)(a3 + 616) + 1) & 0xF;
  *(_DWORD *)(a3 + 616) = v9;
  v9 *= 2LL;
  *(_DWORD *)(a3 + 8 * v9 + 620) = a4;
  result = *(unsigned int *)(a3 + 112);
  *(_DWORD *)(a3 + 8 * v9 + 624) = result;
  *(_DWORD *)(a3 + 8 * v9 + 628) = a5;
  *(_DWORD *)(a3 + 112) = a5;
  return result;
}
