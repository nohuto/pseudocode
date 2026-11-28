/*
 * XREFs of sub_1801F2E90 @ 0x1801F2E90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B2868 @ 0x1800B2868 (sub_1800B2868.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801F2E90(__int64 a1, __int64 a2)
{
  __int64 *v2; // rbp
  char v4; // al
  bool v5; // dl
  __int64 *v6; // r14
  __int64 v7; // rdi

  v2 = (__int64 *)(a1 + 8);
  v4 = 1;
  v5 = !*(_QWORD *)(a1 + 8) && a2;
  if ( a2 || !*v2 )
    v4 = 0;
  if ( v5 || v4 )
  {
    if ( v4 )
    {
      v6 = (__int64 *)(a1 + 32);
      v7 = *(_QWORD *)(a1 + 32);
      if ( v7 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 296LL))(*(_QWORD *)(a1 + 32));
        sub_180008184(v6);
      }
    }
    sub_1800B2868(v2, a2);
  }
  return 0LL;
}
