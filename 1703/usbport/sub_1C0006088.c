/*
 * XREFs of sub_1C0006088 @ 0x1C0006088
 * Callers:
 *     sub_1C000A860 @ 0x1C000A860 (sub_1C000A860.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 */

_QWORD *__fastcall sub_1C0006088(__int64 a1, char a2, const void *a3, unsigned int a4)
{
  _DWORD *v4; // rdi
  SIZE_T v6; // rsi
  _QWORD *v8; // rdi
  _QWORD *v9; // rax
  _QWORD *v11; // rbx

  v4 = *(_DWORD **)(a1 + 64);
  v6 = a4;
  if ( *v4 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v4, 0x4F444648uLL, 0LL);
  v8 = v4 + 1310;
  v9 = (_QWORD *)*v8;
  if ( (_QWORD *)*v8 != v8 )
  {
    while ( v9 && v9 != v8 )
    {
      v11 = v9 - 1;
      sub_1C0014520((ULONG_PTR)(v9 - 1));
      if ( (_DWORD)v6 == *((_DWORD *)v11 + 10)
        && a2 == *((_BYTE *)v11 + 24)
        && RtlCompareMemory((char *)v11 + 44, a3, v6) )
      {
        return v11;
      }
      v9 = (_QWORD *)v11[1];
    }
  }
  return 0LL;
}
