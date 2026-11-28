/*
 * XREFs of sub_1C00201F0 @ 0x1C00201F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 */

__int64 __fastcall sub_1C00201F0(__int64 a1, char a2, __int64 a3, unsigned int a4, unsigned int a5)
{
  __int64 v7; // rbx
  int v8; // eax

  if ( *(_DWORD *)(a1 - 7168) != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, a1 - 7168, 0x4F444648uLL, 0LL);
  v7 = *(_QWORD *)(*(_QWORD *)(a1 - 7152) + 64LL);
  if ( *(_DWORD *)v7 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(*(_QWORD *)(a1 - 7152) + 64LL), 0x4F444648uLL, 0LL);
  if ( *(_WORD *)(v7 + 1376) == 64
    && (!a2
      ? (v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, unsigned int))(v7 + 1424))(
                *(_QWORD *)(v7 + 1384),
                0LL,
                a3,
                a4,
                a5))
      : (sub_1C0023700(a3, 0LL, a5),
         v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, unsigned int))(v7 + 1432))(
                *(_QWORD *)(v7 + 1384),
                0LL,
                a3,
                a4,
                a5)),
        v8 == a5) )
  {
    return 0LL;
  }
  else
  {
    return 8LL;
  }
}
