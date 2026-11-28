/*
 * XREFs of sub_1802C10DC @ 0x1802C10DC
 * Callers:
 *     sub_1802C4AA0 @ 0x1802C4AA0 (sub_1802C4AA0.c)
 *     sub_1802C6FE0 @ 0x1802C6FE0 (sub_1802C6FE0.c)
 *     sub_1802C70D0 @ 0x1802C70D0 (sub_1802C70D0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18020E85C @ 0x18020E85C (sub_18020E85C.c)
 *     sub_1802BEDAC @ 0x1802BEDAC (sub_1802BEDAC.c)
 *     sub_1802C1550 @ 0x1802C1550 (sub_1802C1550.c)
 *     sub_1802C1638 @ 0x1802C1638 (sub_1802C1638.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802C10DC(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // edi
  __int64 *v4; // r14
  __int64 *v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rax
  char v10; // [rsp+50h] [rbp+8h] BYREF
  __int64 v11; // [rsp+58h] [rbp+10h] BYREF

  v11 = 0LL;
  v3 = 0;
  v4 = (__int64 *)(a1 + 80);
  if ( !*(_QWORD *)(a1 + 80) )
  {
    v5 = (__int64 *)(a1 + 72);
    v6 = *(_QWORD *)(a1 + 72);
    if ( v6 )
    {
      v3 = sub_1802C1638(v6, a2, a3);
      if ( v3 >= 0 )
      {
        sub_180008184(&v11);
        v3 = sub_1802C1550(*(_QWORD *)(*v5 + 72) + 16LL, &v11);
        if ( v3 >= 0 )
        {
          v7 = v11;
          v3 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v11 + 56LL))(v11, &v10);
          if ( v3 >= 0 )
          {
            if ( v10 )
            {
              v8 = *v4;
              *v4 = v7;
              v11 = v8;
              sub_1802BEDAC(v5, (__int64 *)(*v5 + 80));
            }
            else
            {
              sub_180008184(v4);
              sub_18020E85C(v5);
            }
          }
        }
      }
    }
  }
  sub_180008184(&v11);
  return (unsigned int)v3;
}
