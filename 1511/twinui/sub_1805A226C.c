/*
 * XREFs of sub_1805A226C @ 0x1805A226C
 * Callers:
 *     sub_1805A25B0 @ 0x1805A25B0 (sub_1805A25B0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18054B0F0 @ 0x18054B0F0 (sub_18054B0F0.c)
 *     sub_18056D650 @ 0x18056D650 (sub_18056D650.c)
 *     sub_1805A2448 @ 0x1805A2448 (sub_1805A2448.c)
 */

char __fastcall sub_1805A226C(__int64 a1)
{
  int **v1; // rsi
  bool v2; // zf
  __int64 (__fastcall **v3)(); // rax
  int i; // ebp
  int *v5; // rax
  __int64 v6; // rdi

  *(_DWORD *)(a1 + 24) = 0;
  v1 = (int **)(a1 + 16);
  v2 = *(_QWORD *)(a1 + 16) == 0LL;
  v3 = &off_1806A1418;
  *(_QWORD *)a1 = &off_1806A1418;
  if ( !v2 )
  {
    for ( i = 0; ; ++i )
    {
      v5 = *v1;
      if ( *v1 )
        LODWORD(v5) = *v5;
      if ( i >= (int)v5 )
        break;
      v6 = sub_18056D650(*v1, i);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    LOBYTE(v3) = sub_1805A2448(v1);
    if ( *v1 )
    {
      LOBYTE(v3) = sub_18054B0F0();
      if ( !(_BYTE)v3 )
        LOBYTE(v3) = sub_1805A2448(v1);
    }
  }
  return (char)v3;
}
