/*
 * XREFs of sub_180368930 @ 0x180368930
 * Callers:
 *     <none>
 * Callees:
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 */

__int64 __fastcall sub_180368930(__int64 a1, __int64 a2, _DWORD *a3, _DWORD *a4, __int64 a5, _DWORD *a6)
{
  _QWORD *v7; // rsi
  _DWORD *v9; // r14
  int v10; // r8d
  __int64 v11; // rdx

  *a3 = 0;
  v7 = (_QWORD *)a5;
  *a4 = 0;
  v9 = a6;
  a5 = 0LL;
  *v7 = 0LL;
  *v9 = 0;
  v10 = sub_180370058(a1 - 176, a2, &a5);
  if ( v10 >= 0 )
  {
    v11 = a5;
    if ( (*(_BYTE *)(a5 + 556) & 4) != 0 )
    {
      *a3 = *(_DWORD *)(a5 + 580);
      *a4 = *(_DWORD *)(v11 + 584);
      *v7 = *(_QWORD *)(v11 + 592);
      *v9 = *(_DWORD *)(v11 + 588);
    }
  }
  return (unsigned int)v10;
}
