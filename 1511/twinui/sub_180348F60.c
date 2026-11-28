/*
 * XREFs of sub_180348F60 @ 0x180348F60
 * Callers:
 *     sub_180348A7C @ 0x180348A7C (sub_180348A7C.c)
 * Callees:
 *     sub_1802D5634 @ 0x1802D5634 (sub_1802D5634.c)
 */

__int64 __fastcall sub_180348F60(__int64 ***a1, __int64 a2)
{
  __int64 *v3; // rdi
  __int64 v4; // r8
  _DWORD *v5; // rdx

  v3 = **a1;
  v4 = *(_QWORD *)(*(_QWORD *)a2 + 8LL);
  if ( v4 )
  {
    sub_1802D5634(*v3, *(_DWORD *)*v3 & 0xFFFFFFF, v4);
    sub_1802D5634(v3[1], *(_DWORD *)v3[1] & 0xFFFFFFF, *(_QWORD *)(a2 + 8));
    v5 = (_DWORD *)v3[2];
    if ( !*v5 )
      *v5 = 2 - (*(_BYTE *)(a2 + 16) != 0);
  }
  return 1LL;
}
