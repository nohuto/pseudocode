/*
 * XREFs of sub_1803D1FE8 @ 0x1803D1FE8
 * Callers:
 *     sub_180165F00 @ 0x180165F00 (sub_180165F00.c)
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 *     sub_1803D24B0 @ 0x1803D24B0 (sub_1803D24B0.c)
 */

__int64 __fastcall sub_1803D1FE8(__int64 a1, char a2)
{
  __int64 v4; // rcx

  v4 = *(_QWORD *)(a1 + 80);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 80) = 0LL;
    sub_1803D24B0(v4);
  }
  *(_DWORD *)(a1 + 76) = -1073741823;
  sub_1801E589C((_QWORD *)(a1 + 16));
  sub_1800B27BC((volatile signed __int32 **)(a1 + 8));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
