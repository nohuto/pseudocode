/*
 * XREFs of sub_18010AB50 @ 0x18010AB50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18009C1E8 @ 0x18009C1E8 (sub_18009C1E8.c)
 *     sub_18009FB40 @ 0x18009FB40 (sub_18009FB40.c)
 *     sub_1800AD220 @ 0x1800AD220 (sub_1800AD220.c)
 *     sub_18010A330 @ 0x18010A330 (sub_18010A330.c)
 *     sub_18010B440 @ 0x18010B440 (sub_18010B440.c)
 *     sub_18010B980 @ 0x18010B980 (sub_18010B980.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18010AB50(__int64 a1, int a2, __int64 a3)
{
  __int64 v5; // rbx
  __int64 v6; // rcx
  volatile signed __int64 *v7; // rbx
  __int64 (__fastcall *v8)(volatile signed __int64 *); // rdi
  volatile signed __int64 *v10; // [rsp+40h] [rbp+8h] BYREF

  v5 = a1 + 16;
  sub_18009C1E8(&v10, (__int64 *)(a1 + 16));
  if ( !v10 )
  {
    sub_18010C694(&v10);
    return 0LL;
  }
  v6 = *(_QWORD *)(v5 + 8);
  if ( !a2 && a3 == v6 )
    sub_18009FB40(v6, 0);
  v7 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    v8 = *(__int64 (__fastcall **)(volatile signed __int64 *))(*v7 + 16);
    if ( v8 == sub_1800AD220 )
    {
      sub_1800AD220(v7);
    }
    else
    {
      if ( v8 == sub_18010A330 )
        goto LABEL_14;
      if ( (char *)v8 == (char *)sub_18010B980 )
      {
        sub_18010B980(v7);
        return 0LL;
      }
      if ( v8 == sub_18010A330 )
      {
LABEL_14:
        sub_18010A330(v7);
      }
      else if ( (char *)v8 == (char *)sub_18010B440 )
      {
        sub_18010B440(v7);
      }
      else
      {
        v8(v7);
      }
    }
  }
  return 0LL;
}
