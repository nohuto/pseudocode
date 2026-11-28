/*
 * XREFs of sub_18036BA80 @ 0x18036BA80
 * Callers:
 *     sub_180375CF0 @ 0x180375CF0 (sub_180375CF0.c)
 * Callees:
 *     sub_18036B574 @ 0x18036B574 (sub_18036B574.c)
 *     sub_18036EC50 @ 0x18036EC50 (sub_18036EC50.c)
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 *     sub_180370AAC @ 0x180370AAC (sub_180370AAC.c)
 */

__int64 __fastcall sub_18036BA80(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4)
{
  __int64 v4; // r14
  unsigned int v8; // r12d
  int v9; // ebp
  __int64 v10; // rdi
  __int64 v11; // rsi
  unsigned int v12; // ebx
  unsigned int v13; // eax
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF

  *a4 = 0;
  v4 = a1 - 176;
  v8 = a2;
  v9 = sub_180370058(a1 - 176, a2, &v15);
  if ( v9 >= 0 )
  {
    v10 = v15;
    v11 = *(_QWORD *)(a1 - 64);
    v12 = sub_18036EC50(v4, *(unsigned int *)(v15 + 544));
    v13 = sub_180370AAC(v4, v8, a3);
    *a4 = sub_18036B574(v11 + v13 + *(unsigned int *)(v10 + 536), v12);
  }
  return (unsigned int)v9;
}
