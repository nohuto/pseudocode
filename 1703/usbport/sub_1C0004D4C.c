/*
 * XREFs of sub_1C0004D4C @ 0x1C0004D4C
 * Callers:
 *     sub_1C0004550 @ 0x1C0004550 (sub_1C0004550.c)
 *     sub_1C00095DC @ 0x1C00095DC (sub_1C00095DC.c)
 *     sub_1C001B9F4 @ 0x1C001B9F4 (sub_1C001B9F4.c)
 *     sub_1C001BEB8 @ 0x1C001BEB8 (sub_1C001BEB8.c)
 *     sub_1C003A3CC @ 0x1C003A3CC (sub_1C003A3CC.c)
 *     sub_1C003BE78 @ 0x1C003BE78 (sub_1C003BE78.c)
 *     sub_1C003CC98 @ 0x1C003CC98 (sub_1C003CC98.c)
 *     sub_1C0040A34 @ 0x1C0040A34 (sub_1C0040A34.c)
 *     sub_1C0040C00 @ 0x1C0040C00 (sub_1C0040C00.c)
 * Callees:
 *     sub_1C0004ED8 @ 0x1C0004ED8 (sub_1C0004ED8.c)
 *     sub_1C0005658 @ 0x1C0005658 (sub_1C0005658.c)
 *     sub_1C0005758 @ 0x1C0005758 (sub_1C0005758.c)
 *     sub_1C000B39C @ 0x1C000B39C (sub_1C000B39C.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0017330 @ 0x1C0017330 (sub_1C0017330.c)
 *     sub_1C0018C88 @ 0x1C0018C88 (sub_1C0018C88.c)
 *     sub_1C0019F50 @ 0x1C0019F50 (sub_1C0019F50.c)
 */

__int64 __fastcall sub_1C0004D4C(ULONG_PTR a1, _QWORD *a2, ULONG_PTR a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 result; // rax
  _QWORD *v9; // rax
  __int64 v10; // rdx
  _QWORD *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  ULONG_PTR v14; // rcx
  ULONG_PTR v15; // rsi
  char v16; // al
  __int64 v17; // rdx

  sub_1C0014520(a1);
  sub_1C0014520(a3);
  v6 = a2[8];
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_QWORD *)(v7 + 24) = 0LL;
    *(_DWORD *)v7 = 1230007395;
    *(_QWORD *)(v7 + 8) = a3;
  }
  result = *(unsigned int *)(a3 + 12);
  if ( (result & 1) == 0 )
  {
    v9 = (_QWORD *)(a3 + 32);
    v10 = *(_QWORD *)(a3 + 32);
    v11 = *(_QWORD **)(a3 + 40);
    if ( *(_QWORD *)(v10 + 8) != a3 + 32 || (_QWORD *)*v11 != v9 )
      __fastfail(3u);
    *v11 = v10;
    *(_QWORD *)(v10 + 8) = v11;
    *v9 = 0LL;
    *(_QWORD *)(a3 + 40) = 0LL;
    _InterlockedOr((volatile signed __int32 *)(a3 + 12), 1u);
    v12 = a2[8];
    if ( *(_QWORD *)(v12 + 40) )
    {
      v13 = *(_QWORD *)(v12 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
      *(_QWORD *)(v13 + 16) = 0LL;
      *(_QWORD *)(v13 + 24) = 0LL;
      *(_DWORD *)v13 = 1466984816;
      *(_QWORD *)(v13 + 8) = a3;
    }
    result = *(unsigned int *)(a3 + 12);
    if ( (result & 2) != 0 || (v14 = *(_QWORD *)(a3 + 24), v14 == 235802126) )
    {
      _InterlockedAnd((volatile signed __int32 *)(a3 + 12), 0xFFFFFFFD);
    }
    else
    {
      v15 = sub_1C000B39C(v14);
      sub_1C0014520(v15);
      v16 = sub_1C0005758(a2, 0LL);
      *(_DWORD *)(v15 + 32) |= 0x400u;
      LOBYTE(v17) = v16;
      sub_1C0017330(a2, v17);
      if ( (unsigned int)sub_1C0005658(a2, v15) )
        sub_1C0019F50(a2);
      sub_1C0018C88(a2, *(_QWORD *)(a3 + 24));
      *(_QWORD *)(a3 + 24) = 0LL;
      return sub_1C0004ED8(a1, a2, v15);
    }
  }
  return result;
}
