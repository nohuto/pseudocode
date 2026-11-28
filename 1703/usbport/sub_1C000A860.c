/*
 * XREFs of sub_1C000A860 @ 0x1C000A860
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0006088 @ 0x1C0006088 (sub_1C0006088.c)
 *     sub_1C000A940 @ 0x1C000A940 (sub_1C000A940.c)
 *     memmove @ 0x1C00233C0 (memmove.c)
 *     sub_1C0038BC4 @ 0x1C0038BC4 (sub_1C0038BC4.c)
 */

__int64 __fastcall sub_1C000A860(
        __int64 a1,
        unsigned __int8 a2,
        const void *a3,
        unsigned int a4,
        void *_Dst,
        unsigned int a6)
{
  __int64 v9; // rdx
  __int64 v10; // rbx
  _DWORD *v11; // rcx
  int v12; // r14d
  _QWORD *v14; // rax
  unsigned int v15; // ecx

  if ( *(_DWORD *)(a1 - 7168) != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, a1 - 7168, 0x4F444648uLL, 0LL);
  v9 = *(_QWORD *)(a1 - 6144);
  v10 = *(_QWORD *)(a1 - 7152);
  v11 = *(_DWORD **)(v10 + 64);
  if ( *v11 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(v10 + 64), 0x4F444648uLL, 0LL);
  if ( (v11[332] & 0x2000) != 0 )
  {
    v12 = sub_1C000A940(v11, v9, a2, a3, a4, _Dst, a6);
    if ( v12 >= 0 )
      sub_1C0038BC4(v10, a2, a3, a4, _Dst, a6);
    if ( v12 )
      return 8LL;
  }
  else
  {
    v14 = sub_1C0006088(v10, a2, a3, a4);
    if ( !v14 )
      return 8LL;
    v15 = *((_DWORD *)v14 + 7);
    if ( v15 > a6 )
      return 8LL;
    memmove(_Dst, (const void *)v14[4], v15);
  }
  return 0LL;
}
