/*
 * XREFs of sub_1C000BF6C @ 0x1C000BF6C
 * Callers:
 *     sub_1C000F600 @ 0x1C000F600 (sub_1C000F600.c)
 * Callees:
 *     sub_1C000B39C @ 0x1C000B39C (sub_1C000B39C.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0015B60 @ 0x1C0015B60 (sub_1C0015B60.c)
 */

void __fastcall sub_1C000BF6C(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rbx
  __int64 v5; // rcx
  _QWORD *v6; // rdi
  _QWORD *v7; // rbp

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v2 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v2, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v2 + 40) )
  {
    v5 = *(_QWORD *)(v2 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v2 + 24)) & *(_DWORD *)(v2 + 32));
    *(_DWORD *)v5 = 1097887813;
    *(_QWORD *)(v5 + 8) = 0LL;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
  }
  v6 = *(_QWORD **)(v2 + 4432);
  while ( v6 != (_QWORD *)(v2 + 4432) )
  {
    v7 = v6 - 2;
    sub_1C0014520((ULONG_PTR)(v6 - 2));
    v6 = (_QWORD *)*v6;
    if ( a2 == sub_1C000B39C(v7[55]) && *((_DWORD *)v7 + 28) == 4 )
    {
      sub_1C0015B60(a1, v2 + 3456);
      return;
    }
  }
}
