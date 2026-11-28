/*
 * XREFs of sub_1801E6310 @ 0x1801E6310
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801E6310(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rbp
  unsigned __int64 v5; // r15
  __int64 v6; // r14
  __int64 v7; // rdi
  unsigned __int64 v8; // r8

  v2 = a1[3];
  if ( v2 )
  {
    v5 = v2 - 1;
    v6 = 32 * v2;
    do
    {
      v7 = *(_QWORD *)(v6 + a1[2] - 16);
      if ( v7 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 32LL))(a2, *(unsigned int *)(v6 + a1[2] - 8));
      v8 = a1[3];
      if ( v5 < v8 )
      {
        if ( v5 != v8 - 1 )
          memmove((void *)(v6 + a1[2] - 32LL), (const void *)(v6 + a1[2]), 32 * (v8 - v5) - 32);
        --a1[3];
      }
      v6 -= 32LL;
      --v5;
      --v2;
    }
    while ( v2 );
  }
  return (*(__int64 (__fastcall **)(_QWORD *, __int64))(*a1 + 88LL))(a1, a2);
}
